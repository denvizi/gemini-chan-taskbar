# Gemini-chan Taskbar Pet

A native **Windhawk** XAML + layered GDI+ animated anime companion for the **Windows 11 taskbar**, featuring Tamagotchi interactions, downloadable character packs (animated sprite sheets, GIFs, PNG sequences, or static PNGs), and optional live integration with **Google Antigravity**.

![Gemini-chan Taskbar Pet Preview](docs/preview.png)

## Highlights

- **Zero Bundled Assets in Mod Source:** The Windhawk mod (`mods/gemini-chan-taskbar.wh.cpp`) is a clean single C++ file with no embedded binaries. Character packs live separately in `packs/` and download directly inside the mod over HTTPS (`WinHTTP`).
- **One-Click Pack Download:**
  - On first launch with no packs installed, click the glowing Gemini star or speech bubble to automatically fetch the animated pack from GitHub into Windhawk's mod storage (`Wh_GetModStoragePath`).
  - Anytime later, open **Windhawk → Gemini-chan Taskbar Pet → Settings → Character Packs (GitHub)**, pick `Gemini-chan (Animated)`, `Gemini-chan (Static)`, or `All packs`, toggle **Download selected pack from GitHub**, and click **Save**.
- **Smooth Taskbar Overflow & Z-Order:** Renders above the top edge of the Windows 11 taskbar using `ZBID_SYSTEM_TOOLS` without blocking native taskbar or Nilesoft Shell context menus, and hides automatically per-monitor during fullscreen games or videos.
- **Tamagotchi Companion:** Hover over Gemini-chan to **♥ Pet** or **★ Feed**, earn XP, level up, and keep mood & hunger high.
- **Middle-Click Drag Across Monitors:** Hold middle mouse button on the pet or bubble to drag freely along the taskbar or across multiple monitors (position is auto-saved).
- **Optional Antigravity Integration:** Install the lightweight companion hook plugin in `plugin/` to display live AI agent state (`Coding…`, `Thinking…`, `Done!`), live quota (`agy usage --json`), auto-switch character packs based on the active model, and collapse into a clickable Gemini star launcher when Antigravity closes.

---

## Installation

### 1. Install the Windhawk Mod
1. Install [Windhawk](https://windhawk.net/).
2. Create a new local mod in Windhawk (or install from the official Windhawk catalog once published) and paste the contents of [`mods/gemini-chan-taskbar.wh.cpp`](mods/gemini-chan-taskbar.wh.cpp), then click **Compile mod**.
3. Click the glowing Gemini star / speech bubble on the left side of your taskbar (or enable **Character Packs (GitHub) → Download selected pack from GitHub** in mod settings) to pull the animated `gemini-neko-anim` pack automatically.

### 2. Optional: Antigravity Live Status & Quota Plugin
If you use **Google Antigravity**, run the helper script to install the hook plugin into `%USERPROFILE%\.gemini\config\plugins\gemini-taskbar-pet`:

```powershell
pwsh -NoProfile -File .\plugin\install-plugin.ps1
```

---

## Repository Structure

```text
mods/
  gemini-chan-taskbar.wh.cpp   # Single-file Windhawk mod (PR-ready for ramensoftware/windhawk-mods)
packs/
  catalog.json                 # Pack catalog fetched by the mod's built-in WinHTTP downloader
  gemini-neko-anim/            # 11 animated sprite-sheet poses (default)
  gemini-neko/                 # 11 lightweight static PNG poses
plugin/
  plugin.json                  # Optional Antigravity companion plugin
  hooks.json                   # Agent lifecycle hooks
  scripts/                     # State & quota sync scripts
  install-plugin.ps1           # One-line plugin installer
docs/
  PACK_FORMAT.md               # How to build custom animated/static character packs
  preview.png                  # Showcase image
```

---

## Custom Character Packs

You can create your own character packs (static PNGs, horizontal sprite sheets, PNG sequences, or animated GIFs) and drop them into the mod's storage `packs/` directory or `%LOCALAPPDATA%\gemini-taskbar-pet\packs\`, or host your own `packs/catalog.json` on GitHub and point **Pack repository base URL** to it.

See [`docs/PACK_FORMAT.md`](docs/PACK_FORMAT.md) for the full manifest and animation format specification.

## License

[MIT](LICENSE)
