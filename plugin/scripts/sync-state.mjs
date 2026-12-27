import fs from "node:fs";
import path from "node:path";
import os from "node:os";
import { spawn } from "node:child_process";
import { fileURLToPath } from "node:url";

const __dirname = path.dirname(fileURLToPath(import.meta.url));
const LOCAL_APP_DATA = process.env.LOCALAPPDATA || path.join(os.homedir(), "AppData", "Local");
const DATA_DIR = path.join(LOCAL_APP_DATA, "gemini-taskbar-pet");
const STATE_PATH = path.join(DATA_DIR, "state.json");
const TAMA_PATH = path.join(DATA_DIR, "tamagotchi.json");
const QUOTA_PATH = path.join(DATA_DIR, "quota.json");

function ensureDir() {
  fs.mkdirSync(DATA_DIR, { recursive: true });
}

function writeJsonAtomic(filePath, obj) {
  ensureDir();
  const tmp = `${filePath}.${process.pid}.${Date.now()}.tmp`;
  fs.writeFileSync(tmp, JSON.stringify(obj), "utf8");
  try {
    fs.renameSync(tmp, filePath);
  } catch {
    fs.copyFileSync(tmp, filePath);
    try { fs.unlinkSync(tmp); } catch {}
  }
}

function readJsonSafe(filePath, fallback) {
  try {
    return JSON.parse(fs.readFileSync(filePath, "utf8"));
  } catch {
    return fallback;
  }
}

function truncate(str, maxLen = 28) {
  if (!str) return "";
  const clean = String(str).replace(/[\r\n\t]+/g, " ").replace(/\s+/g, " ").trim();
  if (clean.length <= maxLen) return clean;
  return clean.slice(0, maxLen - 1) + "…";
}

function basenameSafe(p) {
  if (!p) return "";
  const s = String(p).replace(/[\\/]+$/, "");
  const parts = s.split(/[\\/]/);
  return truncate(parts[parts.length - 1] || s, 26);
}

function updateTamagotchi(xpGain, hungerGain = 0, moodGain = 0, taskDone = false) {
  const now = Date.now();
  const tama = readJsonSafe(TAMA_PATH, {
    level: 1,
    xp: 0,
    xpNext: 100,
    hunger: 90,
    mood: 90,
    pets: 0,
    feeds: 0,
    tasks: 0,
    lastUpdate: now
  });

  const elapsedHours = Math.max(0, (now - (tama.lastUpdate || now)) / 3600000);
  tama.hunger = Math.max(15, Math.min(100, Math.round((tama.hunger ?? 90) - elapsedHours * 4 + hungerGain)));
  tama.mood = Math.max(20, Math.min(100, Math.round((tama.mood ?? 90) - elapsedHours * 2 + moodGain)));
  tama.xp = (tama.xp || 0) + xpGain;
  tama.level = tama.level || 1;
  tama.xpNext = 100 + (tama.level - 1) * 50;

  while (tama.xp >= tama.xpNext) {
    tama.xp -= tama.xpNext;
    tama.level += 1;
    tama.xpNext = 100 + (tama.level - 1) * 50;
    tama.mood = 100;
  }

  if (taskDone) tama.tasks = (tama.tasks || 0) + 1;
  tama.lastUpdate = now;
  writeJsonAtomic(TAMA_PATH, tama);
}

function maybeRefreshQuota(force = false) {
  const now = Date.now();
  const q = readJsonSafe(QUOTA_PATH, null);
  if (!force && q && q.updatedAt && now - q.updatedAt < 75000) {
    return;
  }
  const quotaScript = path.join(__dirname, "sync-quota.mjs");
  try {
    const child = spawn(process.execPath, [quotaScript], {
      detached: true,
      stdio: "ignore",
      windowsHide: true
    });
    child.unref();
  } catch {
    // Ignore spawn errors
  }
}

function mapToolState(toolCall) {
  const name = String(toolCall?.name || "").toLowerCase();
  const args = toolCall?.args || {};

  if (name === "ask_question") {
    return { state: "error", line1: "Ждёт ответа!", line2: "Есть вопрос в чате", active: true };
  }

  if (name === "read_file" || name === "view_file" || name === "list_dir" || name === "read_resource") {
    const target = basenameSafe(args.Path || args.AbsolutePath || args.DirectoryPath || args.Uri || "");
    return { state: "thinking", line1: "Читает…", line2: target || "файлы проекта", active: true };
  }

  if (name === "grep_search" || name === "find_by_name" || name === "search_web" || name === "search_marketplace") {
    const q = truncate(args.Query || args.query || args.Pattern || (Array.isArray(args.queries) ? args.queries[0] : "") || "", 26);
    return { state: "thinking", line1: "Ищет…", line2: q || "в коде / сети", active: true };
  }

  if (
    name === "write_file" ||
    name === "edit_file" ||
    name === "replace_file_content" ||
    name === "multi_replace_file_content" ||
    name === "write_to_file"
  ) {
    const target = basenameSafe(args.Path || args.TargetFile || "");
    return { state: "coding", line1: "Кодит…", line2: target || "правит код", active: true };
  }

  if (name === "run_command" || name === "call_mcp_tool") {
    if (name === "call_mcp_tool" && args.ServerName === "fastsh") {
      const cmd = truncate(args.Arguments?.cmd || "fastsh", 26);
      return { state: "coding", line1: "Команда…", line2: cmd, active: true };
    }
    const label = truncate(args.toolSummary || args.ToolName || args.CommandLine || "терминал", 26);
    return { state: "coding", line1: "Команда…", line2: label, active: true };
  }

  if (name === "invoke_subagent" || name === "run_workflow" || name === "schedule") {
    const label = truncate(args.Role || args.Description || args.TypeName || "фоновая задача", 26);
    return { state: "background", line1: "Фон 🌙", line2: label, active: true, background: true };
  }

  return { state: "thinking", line1: "Работает…", line2: truncate(name || "инструмент", 26), active: true };
}

function detectActiveModel(payload) {
  const direct = String(payload?.modelName || "").trim();
  if (direct && direct.toLowerCase() !== "auto") {
    return direct;
  }
  const tp = payload?.transcriptPath;
  if (tp && fs.existsSync(tp)) {
    try {
      const st = fs.statSync(tp);
      const readLen = Math.min(st.size, 16384);
      if (readLen > 0) {
        const fd = fs.openSync(tp, "r");
        const buf = Buffer.alloc(readLen);
        fs.readSync(fd, buf, 0, readLen, st.size - readLen);
        fs.closeSync(fd);
        const tail = buf.toString("utf8");
        const matches = [...tail.matchAll(/"model"\s*:\s*"([^"]+)"/g)];
        if (matches.length > 0) {
          return matches[matches.length - 1][1];
        }
      }
    } catch {
      // Ignore read errors
    }
  }
  const prev = readJsonSafe(STATE_PATH, null);
  return String(prev?.model || direct || "");
}

async function main() {
  let raw = "";
  for await (const chunk of process.stdin) {
    raw += chunk;
  }

  let payload = {};
  try {
    payload = raw.trim() ? JSON.parse(raw) : {};
  } catch {
    payload = {};
  }

  const event = payload.hookEventName || "";
  const model = detectActiveModel(payload);
  const now = Date.now();

  if (event === "SessionStart") {
    writeJsonAtomic(STATE_PATH, {
      state: "idle",
      line1: "Готова к работе!",
      line2: "",
      model,
      active: false,
      background: false,
      updatedAt: now
    });
    maybeRefreshQuota(false);
  } else if (event === "PreInvocation") {
    const userPrompt = truncate(payload.lastUserInput || "", 26);
    writeJsonAtomic(STATE_PATH, {
      state: "thinking",
      line1: "Думает…",
      line2: userPrompt || "анализирует запрос",
      model,
      active: true,
      background: false,
      updatedAt: now
    });
  } else if (event === "PreToolUse") {
    const mapped = mapToolState(payload.toolCall);
    writeJsonAtomic(STATE_PATH, {
      state: mapped.state,
      line1: mapped.line1,
      line2: mapped.line2,
      tool: payload.toolCall?.name || "",
      model,
      active: true,
      background: Boolean(mapped.background),
      updatedAt: now
    });
  } else if (event === "PostToolUse") {
    if (payload.error) {
      writeJsonAtomic(STATE_PATH, {
        state: "error",
        line1: "Ошибка!",
        line2: truncate(payload.error, 26),
        tool: payload.toolCall?.name || "",
        model,
        active: true,
        background: false,
        updatedAt: now
      });
    } else {
      updateTamagotchi(5, 1, 1, false);
    }
  } else if (event === "PostInvocation") {
    // Keep current state alive and refresh model if changed mid-turn
    const prev = readJsonSafe(STATE_PATH, null);
    if (prev && prev.active) {
      if (model) prev.model = model;
      prev.updatedAt = now;
      writeJsonAtomic(STATE_PATH, prev);
    }
  } else if (event === "Stop") {
    const reason = String(payload.terminationReason || "");
    if (reason === "ERROR" || payload.error) {
      writeJsonAtomic(STATE_PATH, {
        state: "error",
        line1: "Ой, ошибка!",
        line2: truncate(payload.error || "проверь чат", 26),
        model,
        active: false,
        background: false,
        updatedAt: now
      });
    } else if (payload.fullyIdle === false) {
      writeJsonAtomic(STATE_PATH, {
        state: "background",
        line1: "Фон 🌙",
        line2: "идут фоновые задачи",
        model,
        active: true,
        background: true,
        updatedAt: now
      });
    } else {
      writeJsonAtomic(STATE_PATH, {
        state: "done",
        line1: "Готово! ✓",
        line2: "задача выполнена",
        model,
        active: false,
        background: false,
        updatedAt: now
      });
      updateTamagotchi(20, 5, 5, true);
    }
    maybeRefreshQuota(false);
  }

  // Always emit valid empty JSON for Antigravity hook contract
  process.stdout.write("{}\n");
}

main().catch(() => {
  process.stdout.write("{}\n");
});
