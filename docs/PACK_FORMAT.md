# Character Pack Format

Character packs are discovered automatically from:
1. Windhawk mod storage: `<Wh_GetModStoragePath>\packs\<pack-id>\` (where packs downloaded from GitHub are saved)
2. User folder: `%LOCALAPPDATA%\gemini-taskbar-pet\packs\<pack-id>\`

## Directory Layout

```text
packs/
  my-character/
    pack.json
    idle_sit.png                  # or animated variant (see below)
    idle_peek.png
    idle_lie.png
    sleeping.png
    thinking.png
    coding.png
    background.png
    done.png
    error.png
    petting.png
    eating.png
```

## Supported Animation Formats (Priority Order)

For each pose `<pose>`, the engine checks formats in order and picks the first match:

1. **Pose subfolder:** `<pack>\<pose>\01.png`, `02.png`, ... (sorted naturally)
2. **Numbered PNG sequence:** `<pack>\<pose>_0.png`, `<pose>_1.png`, ... (or `01`, `02`)
3. **Horizontal sprite sheet:** `<pack>\<pose>_sheet_<N>f_<FPS>fps.png` (e.g. `coding_sheet_24f_12fps.png`)
4. **Animated GIF:** `<pack>\<pose>.gif` (respects native per-frame GIF delays)
5. **Static PNG:** `<pack>\<pose>.png`

All files are loaded via in-memory `SHCreateMemStream` into standalone ARGB bitmaps so `explorer.exe` never holds file locks on your assets.

## `pack.json` Schema

```json
{
  "id": "gemini-neko-anim",
  "name": "Gemini-chan (Animated)",
  "models": ["gemini", "neon", "carbon", "helium", "hydrogen", "orchestrator"],
  "priority": 15,
  "peekScale": 0.84,
  "defaultFps": 12,
  "idlePoses": ["idle_peek", "idle_lie", "idle_sit"],
  "phrases": {
    "pet1": "Purr~ ♥",
    "pet2": "+12 mood · +8 XP",
    "feed1": "Nom-nom! ★",
    "feed2": "+25 hunger · +10 XP",
    "welcome1": "Welcome back! ★",
    "welcome2": "Launching Antigravity…",
    "back1": "I'm back! ★",
    "back2": "Ready to help",
    "swap1": "Gemini-chan (Anim) ★",
    "swap2": "Animated pack active"
  },
  "starColors": ["#3AC8FF", "#7A68FF", "#DA69FF"]
}
```

- `models`: Case-insensitive substrings matched against the active Antigravity model name when `characterPack` is set to `auto`.
- `priority`: Higher priority wins when multiple packs match the same model.
- `phrases_ru`: Optional Russian localization block with the same keys as `phrases`, automatically selected when Windows/mod UI language is Russian.
- `poseFps`: Optional per-pose FPS override map, e.g. `{ "sleeping": 10, "coding": 12 }`.
- `poseSheets`: Optional explicit sprite-sheet frame counts, e.g. `{ "coding": { "frames": 24, "fps": 12 } }`.
- `poseBubbleTrim`: Optional per-pose right-side overhang trim (`0.0`..`0.45`), e.g. `{ "idle_lie": 0.23, "sleeping": 0.11 }`, allowing non-obstructive tails or floating `Zzz` to overlap cleanly into the speech bubble margin without leaving an empty gap.
- `poseLayout` + `layoutRefHeight`: Optional per-pose optical calibration `{ "scale": 1.05, "dx": -2, "dy": -2, "bubbleDx": -4 }` calibrated at `layoutRefHeight` (default `84px`) and scaled proportionally for any `petHeight`.

## Hosting Your Own Pack Repository

Host `packs/catalog.json` and `packs/<id>/<file>` over HTTPS and set **Pack repository base URL** in Windhawk mod settings to your raw base URL (e.g. `https://raw.githubusercontent.com/<user>/<repo>/main`).
