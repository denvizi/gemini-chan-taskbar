import fs from "node:fs";
import path from "node:path";
import os from "node:os";
import { execFile } from "node:child_process";

const LOCAL_APP_DATA = process.env.LOCALAPPDATA || path.join(os.homedir(), "AppData", "Local");
const DATA_DIR = path.join(LOCAL_APP_DATA, "gemini-taskbar-pet");
const QUOTA_PATH = path.join(DATA_DIR, "quota.json");

function writeJsonAtomic(filePath, obj) {
  fs.mkdirSync(DATA_DIR, { recursive: true });
  const tmp = `${filePath}.${process.pid}.${Date.now()}.tmp`;
  fs.writeFileSync(tmp, JSON.stringify(obj), "utf8");
  try {
    fs.renameSync(tmp, filePath);
  } catch {
    fs.copyFileSync(tmp, filePath);
    try { fs.unlinkSync(tmp); } catch {}
  }
}

function formatRemaining(isoStr) {
  if (!isoStr) return "";
  const target = Date.parse(isoStr);
  if (!Number.isFinite(target)) return "";
  const diffMin = Math.max(0, Math.round((target - Date.now()) / 60000));
  if (diffMin < 60) return `${diffMin}м`;
  const h = Math.floor(diffMin / 60);
  const m = diffMin % 60;
  if (h >= 24) {
    const d = Math.floor(h / 24);
    const rh = h % 24;
    return rh > 0 ? `${d}д ${rh}ч` : `${d}д`;
  }
  return m > 0 ? `${h}ч ${m}м` : `${h}ч`;
}

function findAgyBin() {
  const candidates = [
    path.join(LOCAL_APP_DATA, "agy", "bin", "agy.exe"),
    "agy.exe",
    "agy"
  ];
  for (const c of candidates) {
    if (c.includes(path.sep) && fs.existsSync(c)) return c;
  }
  return "agy";
}

function run() {
  const agy = findAgyBin();
  execFile(agy, ["usage", "--json"], { timeout: 15000, windowsHide: true }, (err, stdout) => {
    if (err || !stdout) return;
    let parsed;
    try {
      parsed = JSON.parse(stdout.trim());
    } catch {
      return;
    }

    const groups = parsed?.command?.data?.groups || [];
    const gemGroup = groups.find(g => /gemini/i.test(g.name || "")) || groups[0];
    const otherGroup = groups.find(g => g !== gemGroup);

    const gem5h = gemGroup?.buckets?.find(b => b.window === "5h");
    const gemWk = gemGroup?.buckets?.find(b => b.window === "weekly");
    const oth5h = otherGroup?.buckets?.find(b => b.window === "5h");
    const othWk = otherGroup?.buckets?.find(b => b.window === "weekly");

    const pct = b => (typeof b?.remaining_fraction === "number" ? Math.round(b.remaining_fraction * 100) : null);
    const g5 = pct(gem5h);
    const gw = pct(gemWk);
    const o5 = pct(oth5h);
    const ow = pct(othWk);

    const reset5h = formatRemaining(gem5h?.reset_time);

    let line1 = "Квота Gemini";
    if (g5 !== null && gw !== null) {
      line1 = `Gemini ${g5}% · ${gw}% нед`;
    } else if (g5 !== null) {
      line1 = `Gemini ${g5}% (5ч)`;
    } else if (gw !== null) {
      line1 = `Gemini ${gw}% (нед)`;
    }

    const parts2 = [];
    if (reset5h) parts2.push(`Сброс ${reset5h}`);
    if (o5 !== null) parts2.push(`3P ${o5}%`);
    else if (ow !== null) parts2.push(`3P ${ow}%`);
    const line2 = parts2.length > 0 ? parts2.join(" · ") : "Лимит в норме";

    writeJsonAtomic(QUOTA_PATH, {
      line1,
      line2,
      gemini5h: g5,
      geminiWeekly: gw,
      other5h: o5,
      otherWeekly: ow,
      reset5h,
      reset5hIso: gem5h?.reset_time || "",
      updatedAt: Date.now()
    });
  });
}

run();
