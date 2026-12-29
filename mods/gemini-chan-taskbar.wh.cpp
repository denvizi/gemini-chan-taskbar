// ==WindhawkMod==
// @id              gemini-chan-taskbar
// @name            Gemini-chan Taskbar Pet
// @description     Animated anime neko companion on the Windows 11 taskbar with Tamagotchi interactions, downloadable character packs, and optional Antigravity AI status & quota.
// @version         1.7.7
// @author          denvizi
// @github          https://github.com/denvizi
// @homepage        https://github.com/denvizi/gemini-chan-taskbar
// @include         explorer.exe
// @architecture    x86-64
// @compilerOptions -lole32 -loleaut32 -lruntimeobject -lgdi32 -lgdiplus -lshell32 -ldwmapi -lshlwapi -lwinhttp -DWIN32_LEAN_AND_MEAN
// ==/WindhawkMod==

// ==WindhawkModReadme==
/*
# Gemini-chan Taskbar Pet

A native XAML + layered GDI+ animated companion sitting on the empty left side of the Windows 11 taskbar.

![Preview](https://raw.githubusercontent.com/denvizi/gemini-chan-taskbar/main/docs/preview.png)

## Features
- **Animated Character Packs:** Supports horizontal sprite sheets (`*_sheet_<N>f_<FPS>fps.png`), PNG sequences, animated GIFs, and static PNGs with zero file locks.
- **One-Click Pack Download:** No sprites bundled in the mod source — click the pet bubble on first launch (or use the **Character Packs** settings section) to download official animated or static packs directly from GitHub into Windhawk's mod storage.
- **Taskbar Overflow & Fullscreen Awareness:** Draws smoothly above the top edge of the taskbar (`ZBID_SYSTEM_TOOLS`) without blocking taskbar context menus, and hides automatically per-monitor during fullscreen games or videos.
- **Tamagotchi Interactions:** Hover over the character to pet (`♥ Pet`) or feed (`★ Feed`), earn XP, and level up. Middle-click and drag to reposition along the taskbar or across monitors.
- **Optional Antigravity Integration:** When paired with the companion plugin from the [GitHub repository](https://github.com/denvizi/gemini-chan-taskbar), displays live AI agent activity (`Coding…`, `Thinking…`, `Done!`), model quota, auto-switches packs by active model, and collapses into a clickable Gemini star launcher when Antigravity is closed.

## Controls
- **Left-click character:** Pet immediately (or download the default pack if none are installed).
- **Right-click character:** Collapse into a glowing Gemini star icon (left-click the star to expand / launch Antigravity).
- **Middle-click & drag:** Move freely along the taskbar or onto another monitor.
- **Left-click speech bubble:** Cycle idle pose (and refresh quota if Antigravity plugin is installed).
*/
// ==/WindhawkModReadme==

// ==WindhawkModSettings==
/*
- leftOffset: 8
  $name: Left offset (px)
  $name:ru: Отступ слева (px)
  $description: Horizontal offset from the left edge of the taskbar. Increase if another widget sits on the left.
  $description:ru: Отступ от левого края панели задач. Увеличь, если слева стоит другой виджет.
- monitor: 1
  $name: Monitor number
  $name:ru: Номер монитора
  $description: 1 = primary monitor, 2 = secondary monitor, etc.
  $description:ru: 1 — основной монитор, 2 — второй и т.д.
- bubbleWidth: 340
  $name: Max speech bubble width (px)
  $name:ru: Макс. ширина облачка (px)
  $description: Maximum width of the dynamic speech bubble (actual width animates smoothly to fit text).
  $description:ru: Максимальная ширина динамического облачка (фактическая ширина плавно подстраивается под текст).
- petHeight: 84
  $name: Character height (px)
  $name:ru: Высота персонажа (px)
  $description: Recommended 76-96 when taskbar overflow is enabled; 0 matches taskbar height when overflow is off.
  $description:ru: При включённом выходе за панель рекомендуется 76–96; при выключенном 0 = высота панели задач.
- overflowTaskbar: true
  $name: Overflow above taskbar
  $name:ru: Выход за верхний край панели задач
  $description: Renders the character cleanly above the taskbar top edge and hides automatically on fullscreen monitors.
  $description:ru: Рисует персонажа поверх верхнего края панели задач и автоматически прячет в полноэкранных играх.
- idleSwitchSeconds: 90
  $name: Idle pose interval (sec)
  $name:ru: Смена idle-позы (сек)
  $description: How often the character cycles idle poses (peeking, lying, sitting).
  $description:ru: Как часто персонаж меняет позу в простое (выглядывает / лежит / сидит).
- sleepMinutes: 10
  $name: Sleep after idle (min)
  $name:ru: Сон после простоя (мин)
  $description: Minutes of inactivity before falling asleep.
  $description:ru: Через сколько минут без активности персонаж засыпает.
- darkBubble: false
  $name: Dark speech bubble
  $name:ru: Тёмное облачко
  $description: Use a dark navy speech bubble instead of the default white comic bubble.
  $description:ru: Использовать тёмное облачко вместо стандартного белого.
- collapseWhenClosed: true
  $name: Collapse to Gemini star when Antigravity closes
  $name:ru: Сворачивать в значок Gemini при закрытии Antigravity
  $description: Only applies when Antigravity is installed. Collapses the pet into a clickable Gemini star launcher.
  $description:ru: Работает, если установлен Antigravity. Сворачивает питомца в значок Gemini для запуска по клику.
- hideOnTaskbarOverlap: true
  $name: Hide when taskbar fills up
  $name:ru: Скрывать при заполнении панели задач
  $description: Automatically hides the character and speech bubble whenever taskbar buttons overlap its area.
  $description:ru: Автоматически полностью скрывает питомца и облачко, когда кнопки на панели задач доходят до него.
- aliveReactions: true
  $name: Alive reactions & easter eggs
  $name:ru: Живые реакции и пасхалки
  $description: Head-rub hearts, startled reaction on cursor shake, flying Gemini star (+3 XP), time-of-day greetings, and subtle cursor lean.
  $description:ru: Сердечки при поглаживании макушки, испуг от тряски мышкой, пролетающая звёздочка (+3 XP), фразы по времени суток и лёгкий наклон к курсору.
- shortcutsTrigger: ctrl_hover
  $name: Quick shortcuts trigger
  $name:ru: Открытие панели ярлыков
  $description: How to open the quick shortcuts bar in the speech bubble. Choosing Right-click disables cycling idle poses on right-click.
  $description:ru: Способ открытия панели ярлыков в облачке. Выбор ПКМ отключит смену idle-состояния по правому нажатию на облачко.
  $options:
  - ctrl_hover: Ctrl + hover
  - right_click: Right-click on bubble
- uiLanguage: auto
  $name: Interface language
  $name:ru: Язык интерфейса
  $description: Speech bubble and Tamagotchi UI language.
  $description:ru: Язык подписей в облачке и кнопок Тамагочи.
  $options:
  - auto: Auto (Windows language)
  - en: English
  - ru: Русский
- characterPack: auto
  $name: Active character pack
  $name:ru: Активный пак персонажа
  $description: Choose an installed character pack, or use auto to select by model / priority.
  $description:ru: Выбери установленный пак персонажа или auto (автовыбор по модели и приоритету).
  $options:
  - auto: Auto (by model / priority)
  - gemini-neko-veo: Gemini-chan (Veo Live2D GIF)
  - gemini-neko-anim: Gemini-chan (Animated)
  - gemini-pixel: Gemini-chan (16-bit Pixel)
  - gemini-neko: Gemini-chan (Static)
  - custom: Custom pack ID (enter below)
- customCharacterPack: ""
  $name: Custom pack folder ID
  $name:ru: Имя папки кастомного пака
  $description: Used only when "Active character pack" is set to Custom.
  $description:ru: Используется только если в списке выше выбрано Custom.
- packs:
  - repoBaseUrl: https://raw.githubusercontent.com/denvizi/gemini-chan-taskbar/main
    $name: Pack repository base URL
    $name:ru: Базовый URL репозитория паков
    $description: HTTPS base URL hosting packs/catalog.json and pack folders.
    $description:ru: HTTPS-адрес репозитория с файлом packs/catalog.json и папками паков.
  - downloadPack: gemini-neko-anim
    $name: Pack to download
    $name:ru: Пак для скачивания
    $description: Choose which pack to fetch from GitHub when "Download packs now" is enabled.
    $description:ru: Выбери, какой пак скачать с GitHub при включении переключателя ниже.
    $options:
    - gemini-neko-veo: Gemini-chan (Veo Live2D GIF)
    - gemini-neko-anim: Gemini-chan (Animated)
    - gemini-pixel: Gemini-chan (16-bit Pixel)
    - gemini-neko: Gemini-chan (Static)
    - all: All packs from catalog
  - downloadNow: false
    $name: Download selected pack from GitHub
    $name:ru: Скачать выбранный пак с GitHub
    $description: Turn ON and click Save to download/update the selected pack from GitHub. Toggle off and on again to re-download later.
    $description:ru: Включи и нажми «Сохранить», чтобы скачать/обновить выбранный пак с GitHub (прогресс появится в облачке).
  $name: Character Packs (GitHub)
  $name:ru: Паки персонажей (GitHub)
  $description: Download or update character sprite packs directly from GitHub.
  $description:ru: Скачивание и обновление паков спрайтов и анимаций напрямую с GitHub.
- dev:
  - forcePose: auto
    $name: Force pose
    $name:ru: Принудительное состояние
    $description: Lock a specific pose to preview sprites and animations (auto = normal behavior).
    $description:ru: Зафиксировать конкретную позу для проверки анимаций и спрайтов (auto — обычный режим).
    $options:
    - auto: Auto (normal)
    - idle_sit: idle_sit
    - idle_peek: idle_peek
    - idle_lie: idle_lie
    - sleeping: sleeping
    - thinking: thinking
    - coding: coding
    - background: background
    - done: done
    - error: error
    - petting: petting
    - eating: eating
    - startled: startled
  - showDebugBubble: false
    $name: Debug info in speech bubble
    $name:ru: Отладочное инфо в облачке
    $description: Shows active pack ID, current pose, frame count, and FPS in the bubble.
    $description:ru: Показывает в облачке активный пак, текущую позу, число кадров и FPS.
  $name: Developer
  $name:ru: Для разработчиков
  $description: Tools for inspecting poses, sprite sheets, and custom packs.
  $description:ru: Инструменты отладки поз, спрайтов и анимаций паков.
*/
// ==/WindhawkModSettings==

#include <windhawk_api.h>
#include <windhawk_utils.h>

#include <windows.h>
#include <dwmapi.h>
#include <shlobj.h>
#include <shlwapi.h>
#include <shellapi.h>
#include <tlhelp32.h>
#include <objidl.h>
#include <gdiplus.h>
#include <winhttp.h>
#include <cwctype>
#include <limits>
#include <memory>

#include <algorithm>
#include <atomic>
#include <chrono>
#include <cmath>
#include <cstdint>
#include <cstring>
#include <fstream>
#include <mutex>
#include <optional>
#include <sstream>
#include <string>
#include <thread>
#include <unordered_map>
#include <unordered_set>
#include <vector>

#undef GetCurrentTime

#include <winrt/Windows.Foundation.h>
#include <winrt/Windows.Foundation.Collections.h>
#include <winrt/Windows.UI.Text.h>
#include <winrt/Windows.UI.Input.h>
#include <winrt/Windows.UI.Xaml.Controls.h>
#include <winrt/Windows.UI.Xaml.Input.h>
#include <winrt/Windows.UI.Xaml.Media.h>
#include <winrt/Windows.UI.Xaml.Media.Imaging.h>
#include <winrt/Windows.UI.Xaml.Shapes.h>
#include <winrt/Windows.UI.Xaml.h>
#include <winrt/Windows.Storage.Streams.h>

struct IBufferByteAccess : ::IUnknown {
    virtual HRESULT __stdcall Buffer(uint8_t** value) = 0;
};
constexpr GUID kIidBufferByteAccess = {
    0x905a0fef, 0xbc53, 0x11df, {0x8c, 0x49, 0x00, 0x1e, 0x4f, 0xc6, 0x86, 0xda}};

using namespace winrt;
using namespace winrt::Windows::Foundation;
using namespace winrt::Windows::UI;
using namespace winrt::Windows::UI::Text;
using namespace winrt::Windows::UI::Xaml;
using namespace winrt::Windows::UI::Xaml::Controls;
using namespace winrt::Windows::UI::Xaml::Input;
using namespace winrt::Windows::UI::Xaml::Media;
using namespace winrt::Windows::UI::Xaml::Media::Imaging;
using XamlPath = winrt::Windows::UI::Xaml::Shapes::Path;

namespace {

constexpr wchar_t kWidgetName[] = L"WindhawkGeminiChanPet";

struct ModSettings {
    int leftOffset = 8;
    int monitor = 1;
    int bubbleWidth = 340;
    int petHeight = 84;
    bool overflowTaskbar = true;
    int idleSwitchSeconds = 90;
    int sleepMinutes = 10;
    bool darkBubble = false;
    bool collapseWhenClosed = true;
    bool hideOnTaskbarOverlap = true;
    bool aliveReactions = true;
    std::wstring shortcutsTrigger = L"ctrl_hover";
    std::wstring uiLanguage = L"auto";
    std::wstring characterPack = L"auto";
    std::wstring packsRepoBaseUrl = L"https://raw.githubusercontent.com/denvizi/gemini-chan-taskbar/main";
    std::wstring packsDownloadPack = L"gemini-neko-anim";
    bool packsDownloadNow = false;
    std::wstring devForcePose = L"auto";
    bool devShowDebugBubble = false;
};

enum class AppMode {
    Expanded,
    Collapsing,
    Collapsed,
    Expanding
};

struct PoseAnim {
    std::vector<std::unique_ptr<Gdiplus::Bitmap>> frames;
    std::vector<uint32_t> delaysMs;
    int width = 0;
    int height = 0;
};

struct PoseLayout {
    double scale = 1.0;
    double dx = 0.0;
    double dy = 0.0;
    double bubbleDx = 0.0;
    bool hasBubbleDx = false;
};

struct PackMeta {
    std::wstring id = L"gemini-neko";
    std::wstring dirPath;
    std::wstring name = L"Gemini-chan";
    std::vector<std::wstring> models;
    std::vector<std::wstring> idlePoses = {L"idle_peek", L"idle_lie", L"idle_sit"};
    int priority = 0;
    double peekScale = 0.84;
    int defaultFps = 10;
    std::wstring pet1 = L"Purr~ ♥";
    std::wstring pet2 = L"+12 mood · +8 XP";
    std::wstring feed1 = L"Nom-nom! ★";
    std::wstring feed2 = L"+25 hunger · +10 XP";
    std::wstring welcome1 = L"Welcome back! ★";
    std::wstring welcome2 = L"Launching Antigravity…";
    std::wstring back1 = L"I'm back! ★";
    std::wstring back2 = L"Ready to help";
    std::wstring swap1;
    std::wstring swap2;
    std::wstring ruPet1 = L"Мурр~ ♥";
    std::wstring ruPet2 = L"+12 настроя · +8 XP";
    std::wstring ruFeed1 = L"Ням-ням! ★";
    std::wstring ruFeed2 = L"+25 сытости · +10 XP";
    std::wstring ruWelcome1 = L"С возвращением! ★";
    std::wstring ruWelcome2 = L"Запускаю Antigravity…";
    std::wstring ruBack1 = L"Я снова тут! ★";
    std::wstring ruBack2 = L"Готова помогать";
    std::wstring ruSwap1;
    std::wstring ruSwap2;
    Gdiplus::Color starColors[3] = {
        Gdiplus::Color(255, 58, 200, 255),
        Gdiplus::Color(255, 122, 104, 255),
        Gdiplus::Color(255, 218, 105, 255)
    };
    std::unordered_map<std::wstring, int> poseFps;
    std::unordered_map<std::wstring, std::pair<int, int>> poseSheets;
    std::unordered_map<std::wstring, double> poseBubbleTrim;
    std::unordered_map<std::wstring, PoseLayout> poseLayout;
    double layoutRefHeight = 84.0;
};

struct AgentStateData {
    std::wstring state = L"idle";
    std::wstring line1;
    std::wstring line2;
    std::wstring model;
    bool active = false;
    bool background = false;
    int64_t updatedAtMs = 0;
};

struct QuotaData {
    std::wstring line1;
    std::wstring line2;
    int64_t updatedAtMs = 0;
};

struct TamaData {
    int level = 1;
    int xp = 0;
    int xpNext = 100;
    int hunger = 90;
    int mood = 90;
    int pets = 0;
    int feeds = 0;
    int tasks = 0;
    int64_t lastUpdateMs = 0;
};

// ---------------- Global State ----------------

std::mutex g_settingsMutex;
ModSettings g_settings;

std::atomic<bool> g_unloading{false};
std::atomic<bool> g_attachThreadRunning{false};
std::mutex g_threadsMutex;
[[clang::no_destroy]] std::thread g_dlThread;
[[clang::no_destroy]] std::thread g_attachThread;
std::mutex g_httpMutex;
HINTERNET g_activeHttpSession = nullptr;
HINTERNET g_activeHttpConnect = nullptr;
HINTERNET g_activeHttpRequest = nullptr;
HMODULE g_loadedTaskbarDll = nullptr;
constexpr UINT WM_APP_REATTACH = WM_APP + 101;
constexpr UINT WM_APP_DRAG_REATTACH = WM_APP + 102;

std::wstring g_storageDir;
std::wstring g_storagePacksDir;
std::wstring g_shortcutsDir;
std::wstring g_dataDir;
std::wstring g_assetsDir;
std::wstring g_packsDir;
std::wstring g_quotaScriptPath;
std::wstring g_antigravityExePath;

// Background GitHub pack downloader state
std::atomic<bool> g_dlRunning{false};
std::atomic<bool> g_dlDoneReloadPending{false};
std::mutex g_dlStatusMutex;
bool g_dlActive = false;
std::wstring g_dlLine1;
std::wstring g_dlLine2;
uint64_t g_dlToastUntil = 0;
std::wstring g_dlToast1;
std::wstring g_dlToast2;
bool g_prevDownloadNowSetting = false;

// UI thread owned objects
std::atomic<HWND> g_taskbarWindow{nullptr};
[[clang::no_destroy]] Grid g_rootGrid{nullptr};
[[clang::no_destroy]] Grid g_host{nullptr};
[[clang::no_destroy]] Border g_petBox{nullptr};
[[clang::no_destroy]] Image g_petImage{nullptr};
[[clang::no_destroy]] TranslateTransform g_petBounce{nullptr};
[[clang::no_destroy]] Grid g_bubbleWrap{nullptr};
[[clang::no_destroy]] Border g_bubble{nullptr};
[[clang::no_destroy]] XamlPath g_bubblePath{nullptr};
[[clang::no_destroy]] StackPanel g_normalBox{nullptr};
[[clang::no_destroy]] TextBlock g_line1{nullptr};
[[clang::no_destroy]] TextBlock g_line2{nullptr};
[[clang::no_destroy]] StackPanel g_actionsBox{nullptr};
[[clang::no_destroy]] StackPanel g_shortcutsBox{nullptr};
[[clang::no_destroy]] Border g_btnPet{nullptr};
[[clang::no_destroy]] Border g_btnFeed{nullptr};
[[clang::no_destroy]] TextBlock g_btnPetText{nullptr};
[[clang::no_destroy]] TextBlock g_btnFeedText{nullptr};
[[clang::no_destroy]] TextBlock g_tamaStats{nullptr};
[[clang::no_destroy]] DispatcherTimer g_timer{nullptr};
[[clang::no_destroy]] DispatcherTimer g_animTimer{nullptr};
[[clang::no_destroy]] std::unordered_map<std::wstring, BitmapImage> g_poseBitmaps;

// Native GDI+ layered overlay for overflowing above taskbar
ULONG_PTR g_gdiplusToken = 0;
HWND g_overlayWnd = nullptr;
bool g_overlayClassReg = false;
bool g_overlayMouseTracked = false;
constexpr wchar_t kOverlayClass[] = L"WindhawkGeminiChanOverlay_" WH_MOD_VERSION;
// ZBID_SYSTEM_TOOLS (16): kernel Z-order band strictly above Shell_TrayWnd / taskbar / Start menu,
// with hwndOwner = nullptr so Shell_TrayWnd / Nilesoft Shell right-click menu is never blocked!
constexpr DWORD kZbidSystemTools = 16;
using CreateWindowInBand_t = HWND(WINAPI*)(DWORD, LPCWSTR, LPCWSTR, DWORD, int, int, int, int,
                                           HWND, HMENU, HINSTANCE, LPVOID, DWORD);
[[clang::no_destroy]] std::unordered_map<std::wstring, PoseAnim> g_poseAnims;
[[clang::no_destroy]] std::vector<PackMeta> g_availablePacks;
[[clang::no_destroy]] PackMeta g_activePack;
uint64_t g_lastPackScanTick = 0;
size_t g_curFrameIdx = 0;
uint64_t g_nextFrameTick = 0;
size_t g_lastOverlayFrameIdx = static_cast<size_t>(-1);
uint64_t g_swapAnimStartTick = 0;
bool g_swapAnimActive = false;
std::wstring g_lastOverlayPose;
double g_lastOverlayBounce = -999.0;
int g_lastOverlayX = -99999;
int g_lastOverlayY = -99999;
int g_lastOverlayW = 0;
int g_lastOverlayH = 0;
uint64_t g_lastTopmostTick = 0;

// Alive reactions & easter eggs state (UI thread only)
enum class AliveParticleKind { Heart, Sparkle, Exclaim };
struct AliveParticle {
    AliveParticleKind kind = AliveParticleKind::Sparkle;
    float x = 0.0f;
    float y = 0.0f;
    float vx = 0.0f;
    float vy = 0.0f;
    float size = 8.0f;
    float age = 0.0f;
    float maxAge = 0.9f;
    float rot = 0.0f;
    Gdiplus::Color color{255, 255, 110, 165};
};
struct FlyingStarState {
    bool active = false;
    uint64_t startTick = 0;
    uint64_t nextSpawnTick = 0;
    float durationMs = 4200.0f;
    bool leftToRight = true;
    float curX = 0.0f;
    float curY = 0.0f;
};
[[clang::no_destroy]] std::vector<AliveParticle> g_particles;
FlyingStarState g_flyStar;
int g_overlayPadLeft = 0;
int g_overlayPadTop = 0;
int g_lastPetPhysW = 0;
int g_lastPetPhysH = 0;
double g_curLeanDeg = 0.0;
double g_targetLeanDeg = 0.0;
double g_lastRenderedLeanDeg = 0.0;
uint64_t g_hopStartTick = 0;
uint64_t g_lastFxStepTick = 0;
struct CursorSample {
    int x = 0;
    int y = 0;
    uint64_t tick = 0;
    bool onHead = false;
};
[[clang::no_destroy]] std::vector<CursorSample> g_cursorSamples;
int g_lastMoveX = -9999;
int g_lastMoveY = -9999;
uint64_t g_lastMoveTick = 0;
uint64_t g_lastShakeTick = 0;
uint64_t g_lastRubHeartTick = 0;
uint64_t g_lastRubXpTick = 0;
double g_rubDist = 0.0;
uint32_t g_shakePhraseIdx = 0;
uint64_t g_lastTodGreetTick = 0;

// Event tokens
event_token g_timerToken{};
event_token g_animTimerToken{};
event_token g_rootSizeToken{};
event_token g_petEnterToken{};
event_token g_petExitToken{};
event_token g_petPressToken{};
event_token g_bubbleEnterToken{};
event_token g_bubbleExitToken{};
event_token g_bubblePressToken{};
event_token g_btnPetEnterToken{};
event_token g_btnPetExitToken{};
event_token g_btnPetPressToken{};
event_token g_btnFeedEnterToken{};
event_token g_btnFeedExitToken{};
event_token g_btnFeedPressToken{};
event_token g_rootUnloadedToken{};
event_token g_hostReleaseToken{};
event_token g_hostTapToken{};
event_token g_hostRightTapToken{};
event_token g_hostContextToken{};

// Interactive UI state (UI thread only)
bool g_overlayHovered = false;
bool g_petBoxHovered = false;
bool g_bubbleHovered = false;
bool g_actionsMode = false;
uint64_t g_actionsLeaveTick = 0;
bool g_shortcutsMode = false;
uint64_t g_shortcutsLeaveTick = 0;
std::wstring g_shortcutsSignature;
uint64_t g_wakeUntilTick = 0;
bool g_hiddenByTaskbarOverlap = false;

bool IsPetHovered() {
    return g_overlayHovered || g_petBoxHovered;
}

std::wstring g_overridePose;
uint64_t g_overridePoseUntil = 0;
std::wstring g_overrideMsg1;
std::wstring g_overrideMsg2;
uint64_t g_overrideMsgUntil = 0;

int g_idlePoseIndex = 0;
uint64_t g_lastIdleSwitchTick = 0;
uint64_t g_lastQuotaTriggerTick = 0;
uint32_t g_animTickCount = 0;
std::wstring g_currentPoseKey;
double g_currentBubbleWidth = 170.0;
double g_targetBubbleWidth = 170.0;
double g_currentPetBoxWidth = 96.0;
double g_targetPetBoxWidth = 96.0;
double g_taskbarHeight = 48.0;

// Collapse/Expand & Gemini Star state
AppMode g_appMode = AppMode::Expanded;
uint64_t g_transStartTick = 0;
std::wstring g_transPose = L"idle_sit";
bool g_lastAgyRunning = true;
bool g_manualCollapsed = false;
uint64_t g_launchGraceUntil = 0;
uint32_t g_procCheckCounter = 0;
double g_starHoverAnim = 0.0;
double g_starBreathPhase = 0.0;

// Middle-mouse drag & cross-monitor placement state
bool g_isDragging = false;
int g_dragGrabOffsetPhysX = 0;
int g_dragOrigLeftOffset = 8;
int g_dragOrigMonitor = 1;
int g_dragCurLeftOffset = 8;
int g_dragCurMonitor = 1;
HWND g_dragCurTaskbar = nullptr;
HWND g_dragOrigTaskbar = nullptr;
HWND g_pendingDragReattachTb = nullptr;
bool g_pendingMonitorReattach = false;
int g_lastWhLeftSetting = -1;
int g_lastWhMonSetting = -1;

// Cached file timestamps & data
FILETIME g_stateMtime{};
FILETIME g_quotaMtime{};
FILETIME g_tamaMtime{};
AgentStateData g_agentState;
QuotaData g_quotaData;
TamaData g_tamaData;

// ---------------- Utilities ----------------

int64_t NowEpochMs() {
    FILETIME ft{};
    GetSystemTimeAsFileTime(&ft);
    ULARGE_INTEGER uli{};
    uli.LowPart = ft.dwLowDateTime;
    uli.HighPart = ft.dwHighDateTime;
    return static_cast<int64_t>((uli.QuadPart - 116444736000000000ULL) / 10000ULL);
}

std::wstring Utf8ToWide(const std::string& s) {
    if (s.empty()) return {};
    int n = MultiByteToWideChar(CP_UTF8, 0, s.data(), static_cast<int>(s.size()), nullptr, 0);
    if (n <= 0) return {};
    std::wstring out(n, L'\0');
    MultiByteToWideChar(CP_UTF8, 0, s.data(), static_cast<int>(s.size()), out.data(), n);
    return out;
}

std::string WideToUtf8(const std::wstring& w) {
    if (w.empty()) return {};
    int n = WideCharToMultiByte(CP_UTF8, 0, w.data(), static_cast<int>(w.size()), nullptr, 0, nullptr, nullptr);
    if (n <= 0) return {};
    std::string out(n, '\0');
    WideCharToMultiByte(CP_UTF8, 0, w.data(), static_cast<int>(w.size()), out.data(), n, nullptr, nullptr);
    return out;
}

bool UseRussianUi() {
    ModSettings cfg;
    {
        std::lock_guard lock(g_settingsMutex);
        cfg = g_settings;
    }
    if (cfg.uiLanguage == L"ru") return true;
    if (cfg.uiLanguage == L"en") return false;
    return PRIMARYLANGID(GetUserDefaultUILanguage()) == LANG_RUSSIAN;
}

std::wstring Tr(const wchar_t* en, const wchar_t* ru) {
    return UseRussianUi() ? std::wstring(ru) : std::wstring(en);
}

std::wstring PackPhrase(const std::wstring& en, const std::wstring& ru) {
    return (UseRussianUi() && !ru.empty()) ? ru : en;
}

bool EnsureDirectoryRecursive(const std::wstring& dir) {
    if (dir.empty()) return false;
    DWORD attr = GetFileAttributesW(dir.c_str());
    if (attr != INVALID_FILE_ATTRIBUTES && (attr & FILE_ATTRIBUTE_DIRECTORY)) return true;
    size_t pos = dir.find_last_of(L"\\/");
    if (pos != std::wstring::npos && pos > 2) {
        EnsureDirectoryRecursive(dir.substr(0, pos));
    }
    return CreateDirectoryW(dir.c_str(), nullptr) || GetLastError() == ERROR_ALREADY_EXISTS;
}

std::wstring GetKnownFolderCsidl(int csidl) {
    wchar_t buf[MAX_PATH]{};
    if (SUCCEEDED(SHGetFolderPathW(nullptr, csidl, nullptr, SHGFP_TYPE_CURRENT, buf)) && buf[0] != L'\0') {
        return buf;
    }
    return {};
}

bool IsAntigravityInstalled() {
    if (g_antigravityExePath.empty()) return false;
    return GetFileAttributesW(g_antigravityExePath.c_str()) != INVALID_FILE_ATTRIBUTES;
}

void InitPaths() {
    wchar_t localApp[MAX_PATH]{};
    std::wstring localAppStr;
    if (GetEnvironmentVariableW(L"LOCALAPPDATA", localApp, MAX_PATH) > 0) {
        localAppStr = localApp;
    } else {
        localAppStr = GetKnownFolderCsidl(CSIDL_LOCAL_APPDATA);
    }
    if (!localAppStr.empty()) {
        g_dataDir = localAppStr + L"\\gemini-taskbar-pet";
        g_antigravityExePath = localAppStr + L"\\Programs\\antigravity\\Antigravity.exe";
    }
    g_assetsDir = g_dataDir.empty() ? L"" : (g_dataDir + L"\\assets");
    g_packsDir = g_dataDir.empty() ? L"" : (g_dataDir + L"\\packs");

    wchar_t storageBuf[MAX_PATH]{};
    if (Wh_GetModStoragePath(storageBuf, ARRAYSIZE(storageBuf)) > 0 && storageBuf[0] != L'\0') {
        g_storageDir = storageBuf;
    } else {
        g_storageDir = g_dataDir;
    }
    g_storagePacksDir = g_storageDir.empty() ? L"" : (g_storageDir + L"\\packs");
    g_shortcutsDir = g_storageDir.empty() ? L"" : (g_storageDir + L"\\shortcuts");
    if (!g_shortcutsDir.empty()) {
        EnsureDirectoryRecursive(g_shortcutsDir);
    }

    wchar_t userProf[MAX_PATH]{};
    std::wstring profStr;
    if (GetEnvironmentVariableW(L"USERPROFILE", userProf, MAX_PATH) > 0) {
        profStr = userProf;
    } else {
        profStr = GetKnownFolderCsidl(CSIDL_PROFILE);
    }
    if (!profStr.empty()) {
        g_quotaScriptPath = profStr +
            L"\\.gemini\\config\\plugins\\gemini-taskbar-pet\\scripts\\sync-quota.mjs";
    }
}

std::string ReadFileText(const std::wstring& path);
bool WriteFileAtomic(const std::wstring& path, const std::string& content);
int64_t ExtractJsonInt64(const std::string& json, const char* key, int64_t defVal);

std::wstring GetPlacementPath() {
    return (g_storageDir.empty() ? g_dataDir : g_storageDir) + L"\\placement.json";
}

std::wstring GetTamagotchiPath() {
    // Share tamagotchi.json with Antigravity companion plugin when installed; otherwise keep cleanly in Windhawk mod storage
    if (!g_dataDir.empty() && GetFileAttributesW((g_dataDir + L"\\tamagotchi.json").c_str()) != INVALID_FILE_ATTRIBUTES) {
        return g_dataDir + L"\\tamagotchi.json";
    }
    if (!g_quotaScriptPath.empty() && GetFileAttributesW(g_quotaScriptPath.c_str()) != INVALID_FILE_ATTRIBUTES) {
        return g_dataDir + L"\\tamagotchi.json";
    }
    return (g_storageDir.empty() ? g_dataDir : g_storageDir) + L"\\tamagotchi.json";
}

void SavePlacementJson(int leftOffset, int monitor, int whLeft, int whMon) {
    std::ostringstream oss;
    oss << "{"
        << "\"leftOffset\":" << leftOffset << ","
        << "\"monitor\":" << monitor << ","
        << "\"whLeft\":" << whLeft << ","
        << "\"whMon\":" << whMon
        << "}";
    WriteFileAtomic(GetPlacementPath(), oss.str());
}

void LoadSettings() {
    ModSettings s;
    int whLeft = std::clamp(Wh_GetIntSetting(L"leftOffset"), 0, 3840);
    int whMon = std::clamp(Wh_GetIntSetting(L"monitor"), 1, 8);
    s.leftOffset = whLeft;
    s.monitor = whMon;

    // Respect mouse-dragged placement saved in placement.json unless user explicitly changed Windhawk UI settings
    std::string ptxt = ReadFileText(GetPlacementPath());
    if (ptxt.empty() && !g_dataDir.empty() && g_storageDir != g_dataDir) {
        // One-time migration from legacy %LOCALAPPDATA%\gemini-taskbar-pet\placement.json
        ptxt = ReadFileText(g_dataDir + L"\\placement.json");
        if (!ptxt.empty()) {
            WriteFileAtomic(GetPlacementPath(), ptxt);
        }
    }
    if (!ptxt.empty()) {
        int savedWhLeft = static_cast<int>(ExtractJsonInt64(ptxt, "whLeft", -1));
        int savedWhMon = static_cast<int>(ExtractJsonInt64(ptxt, "whMon", -1));
        if (savedWhLeft == whLeft && savedWhMon == whMon) {
            s.leftOffset = std::clamp(static_cast<int>(ExtractJsonInt64(ptxt, "leftOffset", whLeft)), 0, 3840);
            s.monitor = std::clamp(static_cast<int>(ExtractJsonInt64(ptxt, "monitor", whMon)), 1, 8);
        } else {
            // User explicitly edited leftOffset or monitor in Windhawk UI -> update saved baseline
            SavePlacementJson(whLeft, whMon, whLeft, whMon);
        }
    }
    {
        std::lock_guard lock(g_settingsMutex);
        g_lastWhLeftSetting = whLeft;
        g_lastWhMonSetting = whMon;
    }

    int bw = Wh_GetIntSetting(L"bubbleWidth");
    s.bubbleWidth = std::clamp(bw > 0 ? bw : 340, 160, 560);
    int ph = Wh_GetIntSetting(L"petHeight");
    s.overflowTaskbar = Wh_GetIntSetting(L"overflowTaskbar") != 0;
    if (s.overflowTaskbar) {
        s.petHeight = std::clamp(ph > 0 ? ph : 84, 48, 150);
    } else {
        s.petHeight = (ph <= 0) ? 0 : std::clamp(ph, 32, 80);
    }
    s.idleSwitchSeconds = std::clamp(Wh_GetIntSetting(L"idleSwitchSeconds"), 15, 3600);
    s.sleepMinutes = std::clamp(Wh_GetIntSetting(L"sleepMinutes"), 2, 120);
    s.darkBubble = Wh_GetIntSetting(L"darkBubble") != 0;
    s.collapseWhenClosed = Wh_GetIntSetting(L"collapseWhenClosed") != 0;
    s.hideOnTaskbarOverlap = Wh_GetIntSetting(L"hideOnTaskbarOverlap") != 0;
    s.aliveReactions = Wh_GetIntSetting(L"aliveReactions") != 0;
    if (PCWSTR st = Wh_GetStringSetting(L"shortcutsTrigger")) {
        s.shortcutsTrigger = st;
        Wh_FreeStringSetting(st);
    }
    if (s.shortcutsTrigger.empty()) s.shortcutsTrigger = L"ctrl_hover";
    if (PCWSTR lang = Wh_GetStringSetting(L"uiLanguage")) {
        s.uiLanguage = lang;
        Wh_FreeStringSetting(lang);
    }
    if (s.uiLanguage.empty()) s.uiLanguage = L"auto";
    if (PCWSTR packSetting = Wh_GetStringSetting(L"characterPack")) {
        s.characterPack = packSetting;
        Wh_FreeStringSetting(packSetting);
    }
    if (_wcsicmp(s.characterPack.c_str(), L"custom") == 0) {
        std::wstring customId;
        if (PCWSTR cp = Wh_GetStringSetting(L"customCharacterPack")) {
            customId = cp;
            Wh_FreeStringSetting(cp);
        }
        s.characterPack = customId.empty() ? L"auto" : customId;
    }
    if (s.characterPack.empty()) s.characterPack = L"auto";
    if (PCWSTR repoUrl = Wh_GetStringSetting(L"packs.repoBaseUrl")) {
        s.packsRepoBaseUrl = repoUrl;
        Wh_FreeStringSetting(repoUrl);
    }
    if (s.packsRepoBaseUrl.empty()) {
        s.packsRepoBaseUrl = L"https://raw.githubusercontent.com/denvizi/gemini-chan-taskbar/main";
    }
    while (!s.packsRepoBaseUrl.empty() && s.packsRepoBaseUrl.back() == L'/') {
        s.packsRepoBaseUrl.pop_back();
    }
    if (PCWSTR dlPack = Wh_GetStringSetting(L"packs.downloadPack")) {
        s.packsDownloadPack = dlPack;
        Wh_FreeStringSetting(dlPack);
    }
    if (s.packsDownloadPack.empty()) s.packsDownloadPack = L"gemini-neko-anim";
    s.packsDownloadNow = Wh_GetIntSetting(L"packs.downloadNow") != 0;
    if (PCWSTR fp = Wh_GetStringSetting(L"dev.forcePose")) {
        s.devForcePose = fp;
        Wh_FreeStringSetting(fp);
    }
    if (s.devForcePose.empty()) s.devForcePose = L"auto";
    s.devShowDebugBubble = Wh_GetIntSetting(L"dev.showDebugBubble") != 0;
    std::lock_guard lock(g_settingsMutex);
    g_settings = s;
}

ModSettings GetSettingsCopy() {
    std::lock_guard lock(g_settingsMutex);
    return g_settings;
}

bool FileChanged(const std::wstring& path, FILETIME& cached) {
    WIN32_FILE_ATTRIBUTE_DATA info{};
    if (!GetFileAttributesExW(path.c_str(), GetFileExInfoStandard, &info)) {
        return false;
    }
    if (info.ftLastWriteTime.dwLowDateTime == cached.dwLowDateTime &&
        info.ftLastWriteTime.dwHighDateTime == cached.dwHighDateTime) {
        return false;
    }
    cached = info.ftLastWriteTime;
    return true;
}

std::string ReadFileText(const std::wstring& path) {
    HANDLE h = CreateFileW(path.c_str(), GENERIC_READ,
                           FILE_SHARE_READ | FILE_SHARE_WRITE | FILE_SHARE_DELETE,
                           nullptr, OPEN_EXISTING, FILE_ATTRIBUTE_NORMAL, nullptr);
    if (h == INVALID_HANDLE_VALUE) return {};
    LARGE_INTEGER sz{};
    if (!GetFileSizeEx(h, &sz) || sz.QuadPart <= 0 || sz.QuadPart > 262144) {
        CloseHandle(h);
        return {};
    }
    std::string buf(static_cast<size_t>(sz.QuadPart), '\0');
    DWORD read = 0;
    ReadFile(h, buf.data(), static_cast<DWORD>(buf.size()), &read, nullptr);
    CloseHandle(h);
    buf.resize(read);
    return buf;
}

bool WriteFileAtomic(const std::wstring& path, const std::string& content) {
    size_t slash = path.find_last_of(L"\\/");
    if (slash != std::wstring::npos && slash > 2) {
        EnsureDirectoryRecursive(path.substr(0, slash));
    }
    std::wstring tmp = path + L"." + std::to_wstring(GetCurrentThreadId()) + L"." +
                       std::to_wstring(GetTickCount64()) + L".wh.tmp";
    HANDLE h = CreateFileW(tmp.c_str(), GENERIC_WRITE, 0, nullptr,
                           CREATE_ALWAYS, FILE_ATTRIBUTE_NORMAL, nullptr);
    if (h == INVALID_HANDLE_VALUE) return false;
    DWORD written = 0;
    BOOL ok = WriteFile(h, content.data(), static_cast<DWORD>(content.size()), &written, nullptr);
    CloseHandle(h);
    if (!ok || written != static_cast<DWORD>(content.size())) {
        DeleteFileW(tmp.c_str());
        return false;
    }
    if (!MoveFileExW(tmp.c_str(), path.c_str(), MOVEFILE_REPLACE_EXISTING)) {
        BOOL copied = CopyFileW(tmp.c_str(), path.c_str(), FALSE);
        DeleteFileW(tmp.c_str());
        return copied != FALSE;
    }
    return true;
}

// Lightweight UTF-8 JSON field extractors
std::wstring ExtractJsonString(const std::string& json, const char* key) {
    std::string needle = std::string("\"") + key + "\"";
    size_t pos = json.find(needle);
    if (pos == std::string::npos) return {};
    pos = json.find(':', pos + needle.size());
    if (pos == std::string::npos) return {};
    pos++;
    while (pos < json.size() && (json[pos] == ' ' || json[pos] == '\t' || json[pos] == '\r' || json[pos] == '\n')) pos++;
    if (pos >= json.size() || json[pos] != '"') return {};
    pos++;
    std::string raw;
    while (pos < json.size()) {
        char c = json[pos++];
        if (c == '"') break;
        if (c == '\\' && pos < json.size()) {
            char e = json[pos++];
            if (e == '"' || e == '\\' || e == '/') raw.push_back(e);
            else if (e == 'n') raw.push_back(' ');
            else if (e == 't') raw.push_back(' ');
            else if (e == 'u' && pos + 4 <= json.size()) {
                unsigned code = 0;
                for (int k = 0; k < 4; k++) {
                    char hc = json[pos++];
                    code <<= 4;
                    if (hc >= '0' && hc <= '9') code |= (hc - '0');
                    else if (hc >= 'a' && hc <= 'f') code |= (hc - 'a' + 10);
                    else if (hc >= 'A' && hc <= 'F') code |= (hc - 'A' + 10);
                }
                if (code < 0x80) {
                    raw.push_back(static_cast<char>(code));
                } else if (code < 0x800) {
                    raw.push_back(static_cast<char>(0xC0 | (code >> 6)));
                    raw.push_back(static_cast<char>(0x80 | (code & 0x3F)));
                } else {
                    raw.push_back(static_cast<char>(0xE0 | (code >> 12)));
                    raw.push_back(static_cast<char>(0x80 | ((code >> 6) & 0x3F)));
                    raw.push_back(static_cast<char>(0x80 | (code & 0x3F)));
                }
            }
        } else {
            raw.push_back(c);
        }
    }
    return Utf8ToWide(raw);
}

int64_t ExtractJsonInt64(const std::string& json, const char* key, int64_t defVal) {
    std::string needle = std::string("\"") + key + "\"";
    size_t pos = json.find(needle);
    if (pos == std::string::npos) return defVal;
    pos = json.find(':', pos + needle.size());
    if (pos == std::string::npos) return defVal;
    pos++;
    while (pos < json.size() && (json[pos] == ' ' || json[pos] == '\t')) pos++;
    if (pos >= json.size()) return defVal;
    char* endPtr = nullptr;
    long long v = strtoll(json.c_str() + pos, &endPtr, 10);
    if (endPtr == json.c_str() + pos) return defVal;
    return static_cast<int64_t>(v);
}

double ExtractJsonDouble(const std::string& json, const char* key, double defVal) {
    std::string needle = std::string("\"") + key + "\"";
    size_t pos = json.find(needle);
    if (pos == std::string::npos) return defVal;
    pos = json.find(':', pos + needle.size());
    if (pos == std::string::npos) return defVal;
    pos++;
    while (pos < json.size() && (json[pos] == ' ' || json[pos] == '\t')) pos++;
    if (pos >= json.size()) return defVal;
    char* endPtr = nullptr;
    double v = strtod(json.c_str() + pos, &endPtr);
    if (endPtr == json.c_str() + pos) return defVal;
    return v;
}

std::string ExtractJsonBlock(const std::string& json, const char* key, char openCh, char closeCh) {
    std::string needle = std::string("\"") + key + "\"";
    size_t pos = json.find(needle);
    if (pos == std::string::npos) return {};
    pos = json.find(':', pos + needle.size());
    if (pos == std::string::npos) return {};
    pos = json.find(openCh, pos + 1);
    if (pos == std::string::npos) return {};
    int depth = 0;
    bool inStr = false;
    size_t start = pos;
    for (size_t i = pos; i < json.size(); i++) {
        char c = json[i];
        if (c == '\\' && inStr) {
            i++;
            continue;
        }
        if (c == '"') {
            inStr = !inStr;
        } else if (!inStr) {
            if (c == openCh) depth++;
            else if (c == closeCh) {
                depth--;
                if (depth == 0) return json.substr(start, i - start + 1);
            }
        }
    }
    return {};
}

std::vector<std::wstring> ExtractJsonStringArray(const std::string& json, const char* key) {
    std::vector<std::wstring> res;
    std::string arr = ExtractJsonBlock(json, key, '[', ']');
    if (arr.empty()) return res;
    size_t pos = 1;
    while (pos < arr.size()) {
        size_t q1 = arr.find('"', pos);
        if (q1 == std::string::npos) break;
        size_t p = q1 + 1;
        std::string raw;
        while (p < arr.size()) {
            char c = arr[p++];
            if (c == '"') break;
            if (c == '\\' && p < arr.size()) raw.push_back(arr[p++]);
            else raw.push_back(c);
        }
        if (!raw.empty()) res.push_back(Utf8ToWide(raw));
        pos = p;
    }
    return res;
}

std::wstring ToLowerW(std::wstring s) {
    for (wchar_t& c : s) c = static_cast<wchar_t>(towlower(c));
    return s;
}

Gdiplus::Color ParseHexColor(const std::wstring& hex, Gdiplus::Color fallback) {
    std::wstring s = hex;
    if (!s.empty() && s[0] == L'#') s.erase(0, 1);
    if (s.size() != 6) return fallback;
    unsigned v = static_cast<unsigned>(wcstoul(s.c_str(), nullptr, 16));
    return Gdiplus::Color(255, static_cast<BYTE>((v >> 16) & 0xFF),
                          static_cast<BYTE>((v >> 8) & 0xFF),
                          static_cast<BYTE>(v & 0xFF));
}

bool ExtractJsonBool(const std::string& json, const char* key, bool defVal) {
    std::string needle = std::string("\"") + key + "\"";
    size_t pos = json.find(needle);
    if (pos == std::string::npos) return defVal;
    pos = json.find(':', pos + needle.size());
    if (pos == std::string::npos) return defVal;
    pos++;
    while (pos < json.size() && (json[pos] == ' ' || json[pos] == '\t')) pos++;
    if (json.compare(pos, 4, "true") == 0) return true;
    if (json.compare(pos, 5, "false") == 0) return false;
    return defVal;
}

void TriggerQuotaRefresh(bool force) {
    uint64_t nowTick = GetTickCount64();
    if (!force && g_lastQuotaTriggerTick != 0 && (nowTick - g_lastQuotaTriggerTick) < 90000ULL) {
        return;
    }
    if (GetFileAttributesW(g_quotaScriptPath.c_str()) == INVALID_FILE_ATTRIBUTES) {
        return;
    }
    g_lastQuotaTriggerTick = nowTick;

    std::wstring cmd = L"node.exe \"" + g_quotaScriptPath + L"\"";
    STARTUPINFOW si{};
    si.cb = sizeof(si);
    si.dwFlags = STARTF_USESHOWWINDOW;
    si.wShowWindow = SW_HIDE;
    PROCESS_INFORMATION pi{};
    std::vector<wchar_t> cmdBuf(cmd.begin(), cmd.end());
    cmdBuf.push_back(L'\0');
    if (CreateProcessW(nullptr, cmdBuf.data(), nullptr, nullptr, FALSE,
                       CREATE_NO_WINDOW | DETACHED_PROCESS, nullptr, nullptr, &si, &pi)) {
        CloseHandle(pi.hThread);
        CloseHandle(pi.hProcess);
    }
}

void PollDataFiles() {
    std::wstring statePath = g_dataDir + L"\\state.json";
    if (FileChanged(statePath, g_stateMtime)) {
        std::string txt = ReadFileText(statePath);
        if (!txt.empty()) {
            AgentStateData d;
            d.state = ExtractJsonString(txt, "state");
            if (d.state.empty()) d.state = L"idle";
            d.line1 = ExtractJsonString(txt, "line1");
            d.line2 = ExtractJsonString(txt, "line2");
            d.model = ExtractJsonString(txt, "model");
            d.active = ExtractJsonBool(txt, "active", false);
            d.background = ExtractJsonBool(txt, "background", false);
            d.updatedAtMs = ExtractJsonInt64(txt, "updatedAt", NowEpochMs());
            g_agentState = std::move(d);
        }
    }

    std::wstring quotaPath = g_dataDir + L"\\quota.json";
    if (FileChanged(quotaPath, g_quotaMtime)) {
        std::string txt = ReadFileText(quotaPath);
        if (!txt.empty()) {
            QuotaData q;
            q.line1 = ExtractJsonString(txt, "line1");
            q.line2 = ExtractJsonString(txt, "line2");
            q.updatedAtMs = ExtractJsonInt64(txt, "updatedAt", NowEpochMs());
            if (!q.line1.empty()) {
                g_quotaData = std::move(q);
            }
        }
    }

    std::wstring tamaPath = GetTamagotchiPath();
    if (FileChanged(tamaPath, g_tamaMtime)) {
        std::string txt = ReadFileText(tamaPath);
        if (!txt.empty()) {
            TamaData t;
            t.level = std::clamp(static_cast<int>(ExtractJsonInt64(txt, "level", 1)), 1, 9999);
            t.xp = std::max(0, static_cast<int>(ExtractJsonInt64(txt, "xp", 0)));
            t.xpNext = std::max(50, static_cast<int>(ExtractJsonInt64(txt, "xpNext", 100)));
            t.hunger = std::clamp(static_cast<int>(ExtractJsonInt64(txt, "hunger", 90)), 0, 100);
            t.mood = std::clamp(static_cast<int>(ExtractJsonInt64(txt, "mood", 90)), 0, 100);
            t.pets = std::max(0, static_cast<int>(ExtractJsonInt64(txt, "pets", 0)));
            t.feeds = std::max(0, static_cast<int>(ExtractJsonInt64(txt, "feeds", 0)));
            t.tasks = std::max(0, static_cast<int>(ExtractJsonInt64(txt, "tasks", 0)));
            t.lastUpdateMs = ExtractJsonInt64(txt, "lastUpdate", NowEpochMs());
            g_tamaData = t;
        }
    }
}

void SaveTamagotchi() {
    std::ostringstream oss;
    oss << "{"
        << "\"level\":" << g_tamaData.level << ","
        << "\"xp\":" << g_tamaData.xp << ","
        << "\"xpNext\":" << g_tamaData.xpNext << ","
        << "\"hunger\":" << g_tamaData.hunger << ","
        << "\"mood\":" << g_tamaData.mood << ","
        << "\"pets\":" << g_tamaData.pets << ","
        << "\"feeds\":" << g_tamaData.feeds << ","
        << "\"tasks\":" << g_tamaData.tasks << ","
        << "\"lastUpdate\":" << g_tamaData.lastUpdateMs
        << "}";
    std::wstring tamaPath = GetTamagotchiPath();
    WriteFileAtomic(tamaPath, oss.str());
    FileChanged(tamaPath, g_tamaMtime);
}

void ApplyTamagotchiAction(bool isFeed) {
    int64_t now = NowEpochMs();
    if (g_tamaData.lastUpdateMs > 0) {
        double hrs = std::max(0.0, static_cast<double>(now - g_tamaData.lastUpdateMs) / 3600000.0);
        g_tamaData.hunger = std::clamp(static_cast<int>(std::round(g_tamaData.hunger - hrs * 4.0)), 15, 100);
        g_tamaData.mood = std::clamp(static_cast<int>(std::round(g_tamaData.mood - hrs * 2.0)), 20, 100);
    }

    if (isFeed) {
        g_tamaData.hunger = std::clamp(g_tamaData.hunger + 25, 0, 100);
        g_tamaData.mood = std::clamp(g_tamaData.mood + 6, 0, 100);
        g_tamaData.xp += 10;
        g_tamaData.feeds += 1;
        g_overridePose = L"eating";
        g_overrideMsg1 = PackPhrase(g_activePack.feed1, g_activePack.ruFeed1);
        g_overrideMsg2 = PackPhrase(g_activePack.feed2, g_activePack.ruFeed2);
    } else {
        g_tamaData.mood = std::clamp(g_tamaData.mood + 12, 0, 100);
        g_tamaData.xp += 8;
        g_tamaData.pets += 1;
        g_overridePose = L"petting";
        g_overrideMsg1 = PackPhrase(g_activePack.pet1, g_activePack.ruPet1);
        g_overrideMsg2 = PackPhrase(g_activePack.pet2, g_activePack.ruPet2);
    }

    g_tamaData.level = std::clamp(g_tamaData.level, 1, 9999);
    g_tamaData.xp = std::max(0, g_tamaData.xp);
    g_tamaData.xpNext = std::max(50, 100 + (g_tamaData.level - 1) * 50);
    bool leveledUp = false;
    while (g_tamaData.xp >= g_tamaData.xpNext && g_tamaData.level < 9999) {
        g_tamaData.xp -= g_tamaData.xpNext;
        g_tamaData.level += 1;
        g_tamaData.xpNext = std::max(50, 100 + (g_tamaData.level - 1) * 50);
        g_tamaData.mood = 100;
        leveledUp = true;
    }
    if (leveledUp) {
        g_overridePose = L"done";
        g_overrideMsg1 = Tr(L"Level Up! Lv.", L"Новый уровень! Lv.") + std::to_wstring(g_tamaData.level);
        g_overrideMsg2 = Tr(L"Gemini-chan shines ★", L"Gemini-chan сияет ★");
    }

    g_tamaData.lastUpdateMs = now;
    SaveTamagotchi();

    uint64_t tick = GetTickCount64();
    g_overridePoseUntil = tick + 4200ULL;
    g_overrideMsgUntil = tick + 2600ULL;
    g_wakeUntilTick = tick + 15000ULL;
}

// ---------------- Taskbar XAML Discovery (Win11) ----------------

using CTaskBand_GetTaskbarHost_t = void*(WINAPI*)(void* pThis, void* taskbarHostSharedPtr);
CTaskBand_GetTaskbarHost_t CTaskBand_GetTaskbarHost_Original = nullptr;

using CSecondaryTaskBand_GetTaskbarHost_t = void*(WINAPI*)(void* pThis, void* taskbarHostSharedPtr);
CSecondaryTaskBand_GetTaskbarHost_t CSecondaryTaskBand_GetTaskbarHost_Original = nullptr;

using TaskbarHost_FrameHeight_t = int(WINAPI*)(void* pThis);
TaskbarHost_FrameHeight_t TaskbarHost_FrameHeight_Original = nullptr;

using RefCountBase_Decref_t = void(WINAPI*)(void* pThis);
RefCountBase_Decref_t RefCountBase_Decref_Original = nullptr;

void* CTaskBand_ITaskListWndSite_vftable = nullptr;
void* CSecondaryTaskBand_ITaskListWndSite_vftable = nullptr;

// Forward declaration for background startup/rebuild attach helper
void StartStartupAttachThread();

using RunFromWindowThreadProc = void (*)(void*);

struct WindowThreadCallbackContext {
    RunFromWindowThreadProc callback;
    void* context;
};

std::mutex g_callbackMutex;
[[clang::no_destroy]] std::unordered_map<ULONG_PTR, WindowThreadCallbackContext*> g_callbacks;
std::atomic<ULONG_PTR> g_nextCallbackToken{1};

bool RunFromWindowThread(HWND window, RunFromWindowThreadProc callback, void* context) {
    static const UINT msg = RegisterWindowMessageW(L"Windhawk_GeminiPet_Dispatch_" WH_MOD_ID);
    DWORD tid = GetWindowThreadProcessId(window, nullptr);
    if (!tid) return false;
    if (tid == GetCurrentThreadId()) {
        try {
            callback(context);
        } catch (...) {}
        return true;
    }

    WindowThreadCallbackContext ctx{callback, context};
    ULONG_PTR token = g_nextCallbackToken.fetch_add(1, std::memory_order_relaxed);
    if (!token) token = g_nextCallbackToken.fetch_add(1, std::memory_order_relaxed);
    {
        std::lock_guard lock(g_callbackMutex);
        g_callbacks[token] = &ctx;
    }

    HHOOK hook = SetWindowsHookExW(
        WH_CALLWNDPROC,
        [](int code, WPARAM wParam, LPARAM lParam) -> LRESULT {
            if (code == HC_ACTION) {
                const auto* cwp = reinterpret_cast<const CWPSTRUCT*>(lParam);
                if (cwp->message == msg) {
                    WindowThreadCallbackContext* found = nullptr;
                    {
                        std::lock_guard lock(g_callbackMutex);
                        auto it = g_callbacks.find(static_cast<ULONG_PTR>(cwp->lParam));
                        if (it != g_callbacks.end()) {
                            found = it->second;
                            g_callbacks.erase(it);
                        }
                    }
                    if (found) {
                        try {
                            found->callback(found->context);
                        } catch (...) {}
                    }
                }
            }
            return CallNextHookEx(nullptr, code, wParam, lParam);
        },
        nullptr, tid);

    if (!hook) {
        std::lock_guard lock(g_callbackMutex);
        g_callbacks.erase(token);
        return false;
    }

    DWORD_PTR sendRes = 0;
    LRESULT sent = SendMessageTimeoutW(window, msg, 0, static_cast<LPARAM>(token),
                                       SMTO_ABORTIFHUNG | SMTO_BLOCK, 3000, &sendRes);
    UnhookWindowsHookEx(hook);
    {
        std::lock_guard lock(g_callbackMutex);
        g_callbacks.erase(token);
    }
    return sent != 0;
}

bool IsCurrentProcessWindow(HWND hwnd) {
    DWORD pid = 0;
    return hwnd && GetWindowThreadProcessId(hwnd, &pid) && pid == GetCurrentProcessId();
}

std::vector<HWND> GetAllTaskbarWindows() {
    std::vector<HWND> windows;
    HWND primary = FindWindowW(L"Shell_TrayWnd", nullptr);
    if (IsCurrentProcessWindow(primary)) {
        windows.push_back(primary);
    }
    HWND sec = nullptr;
    while ((sec = FindWindowExW(nullptr, sec, L"Shell_SecondaryTrayWnd", nullptr)) != nullptr) {
        if (IsCurrentProcessWindow(sec)) {
            windows.push_back(sec);
        }
    }
    return windows;
}

HWND FindTargetTaskbarWindow(int monitorIndex) {
    auto windows = GetAllTaskbarWindows();
    if (windows.empty()) return nullptr;
    int idx = std::clamp(monitorIndex - 1, 0, static_cast<int>(windows.size()) - 1);
    return windows[idx];
}

bool IsReadableMemory(const void* ptr, size_t len) {
    if (!ptr || len == 0) return false;
    uintptr_t addr = reinterpret_cast<uintptr_t>(ptr);
    if (addr < 0x10000 || addr + len < addr) return false;
    MEMORY_BASIC_INFORMATION mbi{};
    if (!VirtualQuery(ptr, &mbi, sizeof(mbi))) return false;
    if (mbi.State != MEM_COMMIT) return false;
    if (mbi.Protect & (PAGE_GUARD | PAGE_NOACCESS)) return false;
    constexpr DWORD kReadMask = PAGE_READONLY | PAGE_READWRITE | PAGE_WRITECOPY |
                                PAGE_EXECUTE_READ | PAGE_EXECUTE_READWRITE | PAGE_EXECUTE_WRITECOPY;
    if ((mbi.Protect & kReadMask) == 0) return false;
    uintptr_t base = reinterpret_cast<uintptr_t>(mbi.BaseAddress);
    return (addr >= base) && ((addr - base + len) <= mbi.RegionSize);
}

XamlRoot GetTaskbarXamlRoot(HWND taskbarWindow) {
    if (!IsCurrentProcessWindow(taskbarWindow) ||
        !TaskbarHost_FrameHeight_Original || !RefCountBase_Decref_Original) {
        return nullptr;
    }

    wchar_t cls[64]{};
    GetClassNameW(taskbarWindow, cls, 64);
    bool isSecondary = wcscmp(cls, L"Shell_SecondaryTrayWnd") == 0;

    auto getHost = isSecondary ? CSecondaryTaskBand_GetTaskbarHost_Original : CTaskBand_GetTaskbarHost_Original;
    void* expectedVft = isSecondary ? CSecondaryTaskBand_ITaskListWndSite_vftable : CTaskBand_ITaskListWndSite_vftable;
    if (!getHost || !expectedVft) return nullptr;

    HWND taskBandWnd = isSecondary
        ? FindWindowExW(taskbarWindow, nullptr, L"WorkerW", nullptr)
        : reinterpret_cast<HWND>(GetPropW(taskbarWindow, L"TaskbandHWND"));
    if (!taskBandWnd) return nullptr;

    void* taskBand = reinterpret_cast<void*>(GetWindowLongPtrW(taskBandWnd, 0));
    if (!taskBand) return nullptr;

    void* sitePtr = taskBand;
    for (int i = 0;; i++) {
        if (!IsReadableMemory(sitePtr, sizeof(void*))) return nullptr;
        if (*reinterpret_cast<void**>(sitePtr) == expectedVft) break;
        if (i == 20) return nullptr;
        sitePtr = reinterpret_cast<void**>(sitePtr) + 1;
    }

    void* hostShared[2]{};
    getHost(sitePtr, hostShared);
    struct RefGuard {
        void* ref;
        ~RefGuard() { if (ref) RefCountBase_Decref_Original(ref); }
    } guard{hostShared[1]};
    if (!hostShared[0] || !hostShared[1]) return nullptr;

    const BYTE* code = reinterpret_cast<const BYTE*>(TaskbarHost_FrameHeight_Original);
    if (!IsReadableMemory(code, 8)) return nullptr;
    size_t elemOffset = 0;
    if (code[0] == 0x48 && code[1] == 0x83 && code[2] == 0xEC &&
        code[4] == 0x48 && code[5] == 0x83 && code[6] == 0xC1 && code[7] <= 0x7F) {
        elemOffset = code[7];
    } else {
        return nullptr;
    }

    const BYTE* unkSlot = static_cast<const BYTE*>(hostShared[0]) + elemOffset;
    if (!IsReadableMemory(unkSlot, sizeof(void*))) return nullptr;
    auto* unk = *reinterpret_cast<::IUnknown* const*>(unkSlot);
    if (!IsReadableMemory(unk, sizeof(void*))) return nullptr;
    FrameworkElement fe{nullptr};
    HRESULT hr = unk->QueryInterface(winrt::guid_of<FrameworkElement>(), winrt::put_abi(fe));
    if (FAILED(hr) || !fe) return nullptr;
    return fe.XamlRoot();
}

FrameworkElement FindDirectChildByName(DependencyObject parent, std::wstring_view name) {
    if (!parent) return nullptr;
    int count = VisualTreeHelper::GetChildrenCount(parent);
    for (int i = 0; i < count; i++) {
        auto fe = VisualTreeHelper::GetChild(parent, i).try_as<FrameworkElement>();
        if (fe && fe.Name() == name) return fe;
    }
    return nullptr;
}

FrameworkElement FindTaskbarFrameIn(FrameworkElement el) {
    if (!el) return nullptr;
    if (winrt::get_class_name(el) == L"Taskbar.TaskbarFrame") return el;
    int count = VisualTreeHelper::GetChildrenCount(el);
    for (int i = 0; i < count; i++) {
        auto child = VisualTreeHelper::GetChild(el, i).try_as<FrameworkElement>();
        if (auto found = FindTaskbarFrameIn(child)) return found;
    }
    return nullptr;
}

// ---------------- Image Loading & Visual Updates ----------------

std::wstring PathToFileUri(const std::wstring& winPath) {
    wchar_t buf[2048]{};
    DWORD len = static_cast<DWORD>(std::size(buf));
    if (SUCCEEDED(UrlCreateFromPathW(winPath.c_str(), buf, &len, 0))) {
        return std::wstring(buf, len);
    }
    std::wstring out = L"file:///";
    for (wchar_t c : winPath) {
        if (c == L'\\') out.push_back(L'/');
        else if (c == L' ') out += L"%20";
        else if (c == L'#') out += L"%23";
        else if (c == L'?') out += L"%3F";
        else if (c == L'%') out += L"%25";
        else out.push_back(c);
    }
    return out;
}

// ---------------- Pack & Animation Engine (Memory-Stream, Zero File Locks) ----------------

std::unique_ptr<Gdiplus::Bitmap> CloneBitmapRegion(Gdiplus::Bitmap* src, int sx, int sy, int sw, int sh) {
    if (!src || sw <= 0 || sh <= 0) return nullptr;
    auto dst = std::make_unique<Gdiplus::Bitmap>(sw, sh, PixelFormat32bppARGB);
    if (!dst || dst->GetLastStatus() != Gdiplus::Ok) return nullptr;
    Gdiplus::Graphics g(dst.get());
    g.SetCompositingMode(Gdiplus::CompositingModeSourceCopy);
    g.SetInterpolationMode(Gdiplus::InterpolationModeNearestNeighbor);
    g.DrawImage(src, Gdiplus::Rect(0, 0, sw, sh), sx, sy, sw, sh, Gdiplus::UnitPixel);
    return dst;
}

// Loads any single-frame PNG/JPG/WebP into an independent in-memory ARGB Bitmap (never locks disk file!)
std::unique_ptr<Gdiplus::Bitmap> LoadStandaloneBitmapFromMemory(const std::wstring& filePath) {
    if (!g_gdiplusToken) return nullptr;
    std::string bytes = ReadFileText(filePath);
    if (bytes.empty()) {
        // Files > 256KB (e.g. sprite sheets) -> read full size up to 16MB
        HANDLE h = CreateFileW(filePath.c_str(), GENERIC_READ,
                               FILE_SHARE_READ | FILE_SHARE_WRITE | FILE_SHARE_DELETE,
                               nullptr, OPEN_EXISTING, FILE_ATTRIBUTE_NORMAL, nullptr);
        if (h == INVALID_HANDLE_VALUE) return nullptr;
        LARGE_INTEGER sz{};
        if (!GetFileSizeEx(h, &sz) || sz.QuadPart <= 0 || sz.QuadPart > 16 * 1024 * 1024) {
            CloseHandle(h);
            return nullptr;
        }
        bytes.resize(static_cast<size_t>(sz.QuadPart));
        DWORD rd = 0;
        ReadFile(h, bytes.data(), static_cast<DWORD>(bytes.size()), &rd, nullptr);
        CloseHandle(h);
        bytes.resize(rd);
    }
    if (bytes.empty()) return nullptr;

    IStream* stream = SHCreateMemStream(reinterpret_cast<const BYTE*>(bytes.data()),
                                        static_cast<UINT>(bytes.size()));
    if (!stream) return nullptr;
    struct StreamGuard { IStream* s; ~StreamGuard() { if (s) s->Release(); } } sGuard{stream};
    std::unique_ptr<Gdiplus::Bitmap> decoded(Gdiplus::Bitmap::FromStream(stream, FALSE));
    std::unique_ptr<Gdiplus::Bitmap> owned;
    if (decoded && decoded->GetLastStatus() == Gdiplus::Ok &&
        decoded->GetWidth() > 0 && decoded->GetHeight() > 0 &&
        decoded->GetWidth() <= 4096 && decoded->GetHeight() <= 4096) {
        owned = CloneBitmapRegion(decoded.get(), 0, 0,
                                  static_cast<int>(decoded->GetWidth()),
                                  static_cast<int>(decoded->GetHeight()));
    }
    return owned;
}

// Upgrades 1-bit binary GIF transparency to smooth 8-bit antialiased edges with RGB color bleeding
// (eliminates both 1-bit staircases and dark bicubic halos at load time with zero per-frame cost).
void AntiAliasGifFrameEdges(Gdiplus::Bitmap* bmp) {
    if (!bmp) return;
    int w = static_cast<int>(bmp->GetWidth());
    int h = static_cast<int>(bmp->GetHeight());
    if (w < 3 || h < 3 || w > 4096 || h > 4096) return;

    Gdiplus::Rect rc(0, 0, w, h);
    Gdiplus::BitmapData bd{};
    if (bmp->LockBits(&rc, Gdiplus::ImageLockModeRead | Gdiplus::ImageLockModeWrite,
                      PixelFormat32bppARGB, &bd) != Gdiplus::Ok) {
        return;
    }
    struct UnlockGuard {
        Gdiplus::Bitmap* b;
        Gdiplus::BitmapData* d;
        ~UnlockGuard() { if (b && d) b->UnlockBits(d); }
    } uGuard{bmp, &bd};

    auto* scan0 = static_cast<BYTE*>(bd.Scan0);
    int stride = bd.Stride;

    // 1) Bleed opaque edge RGB 2px outward into transparent pixels so bicubic downscaling never pulls black
    std::vector<uint8_t> hasColor(static_cast<size_t>(w) * h, 0);
    for (int y = 0; y < h; y++) {
        BYTE* row = scan0 + y * stride;
        for (int x = 0; x < w; x++) {
            if (row[x * 4 + 3] > 0) hasColor[static_cast<size_t>(y) * w + x] = 1;
        }
    }
    for (int pass = 0; pass < 2; pass++) {
        std::vector<uint8_t> nextHas = hasColor;
        std::vector<BYTE> rgbOut(static_cast<size_t>(w) * h * 3, 0);
        for (int y = 0; y < h; y++) {
            for (int x = 0; x < w; x++) {
                size_t idx = static_cast<size_t>(y) * w + x;
                if (hasColor[idx]) continue;
                int sb = 0, sg = 0, sr = 0, cnt = 0;
                for (int dy = -1; dy <= 1; dy++) {
                    int ny = y + dy;
                    if (ny < 0 || ny >= h) continue;
                    BYTE* nrow = scan0 + ny * stride;
                    for (int dx = -1; dx <= 1; dx++) {
                        int nx = x + dx;
                        if (nx < 0 || nx >= w) continue;
                        if (hasColor[static_cast<size_t>(ny) * w + nx]) {
                            sb += nrow[nx * 4 + 0];
                            sg += nrow[nx * 4 + 1];
                            sr += nrow[nx * 4 + 2];
                            cnt++;
                        }
                    }
                }
                if (cnt > 0) {
                    rgbOut[idx * 3 + 0] = static_cast<BYTE>(sb / cnt);
                    rgbOut[idx * 3 + 1] = static_cast<BYTE>(sg / cnt);
                    rgbOut[idx * 3 + 2] = static_cast<BYTE>(sr / cnt);
                    nextHas[idx] = 1;
                }
            }
        }
        for (int y = 0; y < h; y++) {
            BYTE* row = scan0 + y * stride;
            for (int x = 0; x < w; x++) {
                size_t idx = static_cast<size_t>(y) * w + x;
                if (!hasColor[idx] && nextHas[idx]) {
                    row[x * 4 + 0] = rgbOut[idx * 3 + 0];
                    row[x * 4 + 1] = rgbOut[idx * 3 + 1];
                    row[x * 4 + 2] = rgbOut[idx * 3 + 2];
                }
            }
        }
        hasColor.swap(nextHas);
    }

    // 2) Two passes of 3x3 Gaussian alpha smoothing strictly on silhouette boundary pixels
    std::vector<uint8_t> a0(static_cast<size_t>(w) * h, 0);
    std::vector<uint8_t> a1(static_cast<size_t>(w) * h, 0);
    for (int y = 0; y < h; y++) {
        BYTE* row = scan0 + y * stride;
        for (int x = 0; x < w; x++) {
            a0[static_cast<size_t>(y) * w + x] = row[x * 4 + 3];
        }
    }
    static constexpr int kKern[3][3] = {{1, 2, 1}, {2, 4, 2}, {1, 2, 1}};
    for (int pass = 0; pass < 2; pass++) {
        for (int y = 0; y < h; y++) {
            for (int x = 0; x < w; x++) {
                uint8_t minA = 255, maxA = 0;
                int sum = 0, wsum = 0;
                for (int dy = -1; dy <= 1; dy++) {
                    int ny = std::clamp(y + dy, 0, h - 1);
                    for (int dx = -1; dx <= 1; dx++) {
                        int nx = std::clamp(x + dx, 0, w - 1);
                        uint8_t av = a0[static_cast<size_t>(ny) * w + nx];
                        if (av < minA) minA = av;
                        if (av > maxA) maxA = av;
                        int kw = kKern[dy + 1][dx + 1];
                        sum += av * kw;
                        wsum += kw;
                    }
                }
                size_t idx = static_cast<size_t>(y) * w + x;
                if (minA == 255) {
                    a1[idx] = 255;
                } else if (maxA == 0) {
                    a1[idx] = 0;
                } else {
                    a1[idx] = static_cast<uint8_t>((sum + wsum / 2) / wsum);
                }
            }
        }
        a0.swap(a1);
    }

    for (int y = 0; y < h; y++) {
        BYTE* row = scan0 + y * stride;
        for (int x = 0; x < w; x++) {
            row[x * 4 + 3] = a0[static_cast<size_t>(y) * w + x];
        }
    }
}

// Gentle premultiplied-ARGB silhouette-only edge AA on final rendered overlay buffer
// (skipped for pixel-art packs so crisp pixel edges stay untouched).
void SoftenPargbSilhouetteEdges(BYTE* bits, int w, int h) {
    if (!bits || w < 3 || h < 3) return;
    size_t nBytes = static_cast<size_t>(w) * static_cast<size_t>(h) * 4;
    std::vector<BYTE> src(bits, bits + nBytes);
    static constexpr int kKern[3][3] = {{1, 2, 1}, {2, 4, 2}, {1, 2, 1}};
    for (int y = 1; y < h - 1; y++) {
        for (int x = 1; x < w - 1; x++) {
            uint8_t minA = 255, maxA = 0;
            for (int dy = -1; dy <= 1; dy++) {
                const BYTE* r = src.data() + static_cast<size_t>(y + dy) * w * 4;
                for (int dx = -1; dx <= 1; dx++) {
                    uint8_t a = r[(x + dx) * 4 + 3];
                    if (a < minA) minA = a;
                    if (a > maxA) maxA = a;
                }
            }
            if (minA == 255 || maxA == 0) continue;

            int sb = 0, sg = 0, sr = 0, sa = 0;
            for (int dy = -1; dy <= 1; dy++) {
                const BYTE* r = src.data() + static_cast<size_t>(y + dy) * w * 4;
                for (int dx = -1; dx <= 1; dx++) {
                    int kw = kKern[dy + 1][dx + 1];
                    const BYTE* p = r + (x + dx) * 4;
                    sb += p[0] * kw;
                    sg += p[1] * kw;
                    sr += p[2] * kw;
                    sa += p[3] * kw;
                }
            }
            BYTE* dst = bits + (static_cast<size_t>(y) * w + x) * 4;
            const BYTE* orig = src.data() + (static_cast<size_t>(y) * w + x) * 4;
            // 35% Gaussian silhouette blend in exact premultiplied ARGB space
            int ab = (sb + 8) >> 4;
            int ag = (sg + 8) >> 4;
            int ar = (sr + 8) >> 4;
            int aa = (sa + 8) >> 4;
            dst[0] = static_cast<BYTE>((orig[0] * 13 + ab * 7 + 10) / 20);
            dst[1] = static_cast<BYTE>((orig[1] * 13 + ag * 7 + 10) / 20);
            dst[2] = static_cast<BYTE>((orig[2] * 13 + ar * 7 + 10) / 20);
            dst[3] = static_cast<BYTE>((orig[3] * 13 + aa * 7 + 10) / 20);
        }
    }
}

// Loads multi-frame animated GIF into independent ARGB frames with native per-frame delays
bool LoadGifPoseAnim(const std::wstring& gifPath, PoseAnim& outAnim, int fallbackFps) {
    if (!g_gdiplusToken) return false;
    HANDLE h = CreateFileW(gifPath.c_str(), GENERIC_READ,
                           FILE_SHARE_READ | FILE_SHARE_WRITE | FILE_SHARE_DELETE,
                           nullptr, OPEN_EXISTING, FILE_ATTRIBUTE_NORMAL, nullptr);
    if (h == INVALID_HANDLE_VALUE) return false;
    LARGE_INTEGER sz{};
    if (!GetFileSizeEx(h, &sz) || sz.QuadPart <= 0 || sz.QuadPart > 16 * 1024 * 1024) {
        CloseHandle(h);
        return false;
    }
    std::vector<BYTE> bytes(static_cast<size_t>(sz.QuadPart));
    DWORD rd = 0;
    ReadFile(h, bytes.data(), static_cast<DWORD>(bytes.size()), &rd, nullptr);
    CloseHandle(h);
    bytes.resize(rd);
    if (bytes.empty()) return false;

    IStream* stream = SHCreateMemStream(bytes.data(), static_cast<UINT>(bytes.size()));
    if (!stream) return false;
    struct StreamGuard { IStream* s; ~StreamGuard() { if (s) s->Release(); } } sGuard{stream};
    std::unique_ptr<Gdiplus::Bitmap> gif(Gdiplus::Bitmap::FromStream(stream, FALSE));
    if (!gif || gif->GetLastStatus() != Gdiplus::Ok ||
        gif->GetWidth() == 0 || gif->GetHeight() == 0 ||
        gif->GetWidth() > 4096 || gif->GetHeight() > 4096) {
        return false;
    }

    GUID timeGuid = Gdiplus::FrameDimensionTime;
    UINT frameCount = gif->GetFrameCount(&timeGuid);
    if (frameCount == 0) frameCount = 1;

    // Extract per-frame GIF delays (PropertyTagFrameDelay = 0x5100, in 1/100s units)
    std::vector<uint32_t> delays(frameCount, static_cast<uint32_t>(std::max(20, 1000 / std::max(1, fallbackFps))));
    UINT propSz = gif->GetPropertyItemSize(0x5100);
    if (propSz > 0) {
        std::vector<BYTE> propBuf(propSz);
        auto* item = reinterpret_cast<Gdiplus::PropertyItem*>(propBuf.data());
        if (gif->GetPropertyItem(0x5100, propSz, item) == Gdiplus::Ok && item->value) {
            const uint32_t* rawDelays = reinterpret_cast<const uint32_t*>(item->value);
            UINT n = std::min<UINT>(frameCount, static_cast<UINT>(item->length / sizeof(uint32_t)));
            for (UINT i = 0; i < n; i++) {
                uint32_t ms = rawDelays[i] * 10U;
                delays[i] = std::clamp(ms < 20U ? 80U : ms, 20U, 5000U);
            }
        }
    }

    int imgW = static_cast<int>(gif->GetWidth());
    int imgH = static_cast<int>(gif->GetHeight());
    for (UINT i = 0; i < frameCount; i++) {
        gif->SelectActiveFrame(&timeGuid, i);
        auto frame = CloneBitmapRegion(gif.get(), 0, 0, imgW, imgH);
        if (frame) {
            AntiAliasGifFrameEdges(frame.get());
            outAnim.frames.push_back(std::move(frame));
            outAnim.delaysMs.push_back(delays[i]);
        }
    }
    gif.reset();

    if (outAnim.frames.empty()) return false;
    outAnim.width = imgW;
    outAnim.height = imgH;
    return true;
}

// Loads a single pose in 5 formats: 1) <pose>/*.png folder  2) <pose>_01.png sequence
// 3) <pose>_sheet[_Nf][_Mfps].png horizontal strip  4) <pose>.gif  5) <pose>.png static
bool LoadPoseAnimFromDir(const std::wstring& dir, const std::wstring& pose, const PackMeta& meta,
                         PoseAnim& outAnim, std::wstring& outFirstFilePath) {
    outAnim = {};
    int fps = meta.defaultFps;
    auto fpsIt = meta.poseFps.find(pose);
    if (fpsIt != meta.poseFps.end() && fpsIt->second > 0) fps = fpsIt->second;
    uint32_t defaultDelayMs = static_cast<uint32_t>(std::clamp(1000 / std::max(1, fps), 20, 2000));

    // 1) Subfolder <dir>\<pose>\*.png
    std::wstring subDir = dir + L"\\" + pose;
    DWORD subAttr = GetFileAttributesW(subDir.c_str());
    if (subAttr != INVALID_FILE_ATTRIBUTES && (subAttr & FILE_ATTRIBUTE_DIRECTORY)) {
        std::vector<std::wstring> files;
        WIN32_FIND_DATAW fd{};
        HANDLE hf = FindFirstFileW((subDir + L"\\*.png").c_str(), &fd);
        if (hf != INVALID_HANDLE_VALUE) {
            do {
                if (!(fd.dwFileAttributes & FILE_ATTRIBUTE_DIRECTORY)) {
                    files.push_back(subDir + L"\\" + fd.cFileName);
                }
            } while (FindNextFileW(hf, &fd));
            FindClose(hf);
        }
        std::sort(files.begin(), files.end());
        for (const auto& f : files) {
            if (auto bmp = LoadStandaloneBitmapFromMemory(f)) {
                if (outAnim.frames.empty()) {
                    outAnim.width = static_cast<int>(bmp->GetWidth());
                    outAnim.height = static_cast<int>(bmp->GetHeight());
                    outFirstFilePath = f;
                }
                outAnim.frames.push_back(std::move(bmp));
                outAnim.delaysMs.push_back(defaultDelayMs);
            }
        }
        if (!outAnim.frames.empty()) return true;
    }

    // 2) Numbered sequence <dir>\<pose>_01.png, <pose>_02.png, ...
    {
        std::vector<std::pair<int, std::wstring>> seq;
        WIN32_FIND_DATAW fd{};
        HANDLE hf = FindFirstFileW((dir + L"\\" + pose + L"_*.png").c_str(), &fd);
        if (hf != INVALID_HANDLE_VALUE) {
            std::wstring prefix = pose + L"_";
            do {
                if (fd.dwFileAttributes & FILE_ATTRIBUTE_DIRECTORY) continue;
                std::wstring fn = fd.cFileName;
                if (fn.size() <= prefix.size() + 4) continue;
                std::wstring mid = fn.substr(prefix.size(), fn.size() - prefix.size() - 4);
                bool allDigits = !mid.empty();
                for (wchar_t c : mid) if (c < L'0' || c > L'9') { allDigits = false; break; }
                if (allDigits) {
                    seq.emplace_back(_wtoi(mid.c_str()), dir + L"\\" + fn);
                }
            } while (FindNextFileW(hf, &fd));
            FindClose(hf);
        }
        std::sort(seq.begin(), seq.end(), [](const auto& a, const auto& b) { return a.first < b.first; });
        for (const auto& item : seq) {
            if (auto bmp = LoadStandaloneBitmapFromMemory(item.second)) {
                if (outAnim.frames.empty()) {
                    outAnim.width = static_cast<int>(bmp->GetWidth());
                    outAnim.height = static_cast<int>(bmp->GetHeight());
                    outFirstFilePath = item.second;
                }
                outAnim.frames.push_back(std::move(bmp));
                outAnim.delaysMs.push_back(defaultDelayMs);
            }
        }
        if (!outAnim.frames.empty()) return true;
    }

    // 3) Horizontal sprite sheet <dir>\<pose>_sheet*.png
    {
        WIN32_FIND_DATAW fd{};
        HANDLE hf = FindFirstFileW((dir + L"\\" + pose + L"_sheet*.png").c_str(), &fd);
        if (hf != INVALID_HANDLE_VALUE) {
            std::wstring fn = fd.cFileName;
            std::wstring full = dir + L"\\" + fn;
            FindClose(hf);

            int framesN = 0;
            int sheetFps = fps;
            auto shIt = meta.poseSheets.find(pose);
            if (shIt != meta.poseSheets.end()) {
                framesN = shIt->second.first;
                if (shIt->second.second > 0) sheetFps = shIt->second.second;
            }
            // Also parse optional _<N>f and _<FPS>fps right from filename!
            std::wstring lowerFn = ToLowerW(fn);
            for (size_t i = 0; i < lowerFn.size(); i++) {
                if (lowerFn[i] == L'_' && i + 1 < lowerFn.size() && iswdigit(lowerFn[i + 1])) {
                    wchar_t* endP = nullptr;
                    int val = static_cast<int>(wcstol(lowerFn.c_str() + i + 1, &endP, 10));
                    if (endP) {
                        if (wcsncmp(endP, L"fps", 3) == 0 && val > 0) sheetFps = val;
                        else if (*endP == L'f' && val > 1) framesN = val;
                    }
                }
            }

            if (auto sheet = LoadStandaloneBitmapFromMemory(full)) {
                int tw = static_cast<int>(sheet->GetWidth());
                int th = static_cast<int>(sheet->GetHeight());
                if (framesN <= 1 && th > 0 && tw > th) {
                    framesN = std::max(2, tw / th);
                }
                if (framesN > 1 && tw >= framesN) {
                    int fw = tw / framesN;
                    uint32_t dMs = static_cast<uint32_t>(std::clamp(1000 / std::max(1, sheetFps), 20, 2000));
                    for (int k = 0; k < framesN; k++) {
                        if (auto f = CloneBitmapRegion(sheet.get(), k * fw, 0, fw, th)) {
                            outAnim.frames.push_back(std::move(f));
                            outAnim.delaysMs.push_back(dMs);
                        }
                    }
                    if (!outAnim.frames.empty()) {
                        outAnim.width = fw;
                        outAnim.height = th;
                        outFirstFilePath = full;
                        return true;
                    }
                }
            }
        }
    }

    // 4) Animated GIF <dir>\<pose>.gif
    std::wstring gifPath = dir + L"\\" + pose + L".gif";
    if (GetFileAttributesW(gifPath.c_str()) != INVALID_FILE_ATTRIBUTES) {
        if (LoadGifPoseAnim(gifPath, outAnim, fps)) {
            outFirstFilePath = gifPath;
            return true;
        }
    }

    // 5) Static PNG <dir>\<pose>.png
    std::wstring pngPath = dir + L"\\" + pose + L".png";
    if (GetFileAttributesW(pngPath.c_str()) != INVALID_FILE_ATTRIBUTES) {
        if (auto bmp = LoadStandaloneBitmapFromMemory(pngPath)) {
            outAnim.width = static_cast<int>(bmp->GetWidth());
            outAnim.height = static_cast<int>(bmp->GetHeight());
            outAnim.frames.push_back(std::move(bmp));
            outAnim.delaysMs.push_back(1000);
            outFirstFilePath = pngPath;
            return true;
        }
    }
    return false;
}

PackMeta ParsePackManifest(const std::wstring& id, const std::wstring& dirPath) {
    PackMeta m;
    m.id = id;
    m.dirPath = dirPath;
    m.name = id;

    std::string txt = ReadFileText(dirPath + L"\\pack.json");
    if (txt.empty()) return m;

    auto name = ExtractJsonString(txt, "name");
    if (!name.empty()) m.name = name;
    m.priority = static_cast<int>(ExtractJsonInt64(txt, "priority", 0));
    m.peekScale = std::clamp(ExtractJsonDouble(txt, "peekScale", 0.84), 0.50, 1.00);
    m.defaultFps = std::clamp(static_cast<int>(ExtractJsonInt64(txt, "defaultFps", 10)), 1, 60);

    auto models = ExtractJsonStringArray(txt, "models");
    for (auto& mod : models) m.models.push_back(ToLowerW(mod));

    auto idles = ExtractJsonStringArray(txt, "idlePoses");
    if (!idles.empty()) m.idlePoses = std::move(idles);

    auto starHex = ExtractJsonStringArray(txt, "starColors");
    for (size_t i = 0; i < std::min<size_t>(3, starHex.size()); i++) {
        m.starColors[i] = ParseHexColor(starHex[i], m.starColors[i]);
    }

    std::string phr = ExtractJsonBlock(txt, "phrases", '{', '}');
    if (!phr.empty()) {
        auto getP = [&](const char* k, std::wstring& dst) {
            auto v = ExtractJsonString(phr, k);
            if (!v.empty()) dst = v;
        };
        getP("pet1", m.pet1);
        getP("pet2", m.pet2);
        getP("feed1", m.feed1);
        getP("feed2", m.feed2);
        getP("welcome1", m.welcome1);
        getP("welcome2", m.welcome2);
        getP("back1", m.back1);
        getP("back2", m.back2);
        getP("swap1", m.swap1);
        getP("swap2", m.swap2);
    }

    std::string phrRu = ExtractJsonBlock(txt, "phrases_ru", '{', '}');
    if (!phrRu.empty()) {
        auto getRu = [&](const char* k, std::wstring& dst) {
            auto v = ExtractJsonString(phrRu, k);
            if (!v.empty()) dst = v;
        };
        getRu("pet1", m.ruPet1);
        getRu("pet2", m.ruPet2);
        getRu("feed1", m.ruFeed1);
        getRu("feed2", m.ruFeed2);
        getRu("welcome1", m.ruWelcome1);
        getRu("welcome2", m.ruWelcome2);
        getRu("back1", m.ruBack1);
        getRu("back2", m.ruBack2);
        getRu("swap1", m.ruSwap1);
        getRu("swap2", m.ruSwap2);
    }

    // Optional poseFps: { "coding": 12, ... }
    std::string pf = ExtractJsonBlock(txt, "poseFps", '{', '}');
    if (!pf.empty()) {
        size_t pos = 1;
        while (pos < pf.size()) {
            size_t q1 = pf.find('"', pos);
            if (q1 == std::string::npos) break;
            size_t q2 = pf.find('"', q1 + 1);
            if (q2 == std::string::npos) break;
            std::string k = pf.substr(q1 + 1, q2 - q1 - 1);
            int val = static_cast<int>(ExtractJsonInt64(pf.substr(q1), k.c_str(), 0));
            if (val > 0) m.poseFps[Utf8ToWide(k)] = std::clamp(val, 1, 60);
            pos = q2 + 1;
        }
    }

    // Optional poseSheets: { "coding": { "frames": 8, "fps": 12 } }
    std::string ps = ExtractJsonBlock(txt, "poseSheets", '{', '}');
    if (!ps.empty()) {
        size_t pos = 1;
        while (pos < ps.size()) {
            size_t q1 = ps.find('"', pos);
            if (q1 == std::string::npos) break;
            size_t q2 = ps.find('"', q1 + 1);
            if (q2 == std::string::npos) break;
            std::string k = ps.substr(q1 + 1, q2 - q1 - 1);
            std::string sub = ExtractJsonBlock(ps.substr(q1), k.c_str(), '{', '}');
            if (!sub.empty()) {
                int frames = static_cast<int>(ExtractJsonInt64(sub, "frames", 0));
                int fps = static_cast<int>(ExtractJsonInt64(sub, "fps", 0));
                if (frames > 1) m.poseSheets[Utf8ToWide(k)] = {frames, fps};
                size_t closePos = ps.find(sub, q2);
                pos = (closePos != std::string::npos) ? (closePos + sub.size()) : (q2 + 1);
            } else {
                pos = q2 + 1;
            }
        }
    }

    // Optional poseBubbleTrim: { "idle_lie": 0.22, "sleeping": 0.10 }
    // Lets non-obstructive overhangs (e.g. cat tail, floating Zzz) overlap into bubble margin cleanly.
    std::string pbt = ExtractJsonBlock(txt, "poseBubbleTrim", '{', '}');
    if (!pbt.empty()) {
        size_t pos = 1;
        while (pos < pbt.size()) {
            size_t q1 = pbt.find('"', pos);
            if (q1 == std::string::npos) break;
            size_t q2 = pbt.find('"', q1 + 1);
            if (q2 == std::string::npos) break;
            std::string k = pbt.substr(q1 + 1, q2 - q1 - 1);
            double val = ExtractJsonDouble(pbt.substr(q1), k.c_str(), -1.0);
            if (val >= 0.0) m.poseBubbleTrim[Utf8ToWide(k)] = std::clamp(val, 0.0, 0.45);
            pos = q2 + 1;
        }
    }

    // Optional poseLayout: { "idle_peek": { "scale": 0.86, "dx": -5, "dy": 0, "bubbleDx": -8 }, ... }
    // Provides exact per-pose optical calibration (scaled proportionally from layoutRefHeight, default 84px).
    m.layoutRefHeight = std::clamp(ExtractJsonDouble(txt, "layoutRefHeight", 84.0), 32.0, 256.0);
    std::string pl = ExtractJsonBlock(txt, "poseLayout", '{', '}');
    if (!pl.empty()) {
        size_t pos = 1;
        while (pos < pl.size()) {
            size_t q1 = pl.find('"', pos);
            if (q1 == std::string::npos) break;
            size_t q2 = pl.find('"', q1 + 1);
            if (q2 == std::string::npos) break;
            std::string k = pl.substr(q1 + 1, q2 - q1 - 1);
            std::string sub = ExtractJsonBlock(pl.substr(q1), k.c_str(), '{', '}');
            if (!sub.empty()) {
                PoseLayout lay;
                lay.scale = std::clamp(ExtractJsonDouble(sub, "scale", 1.0), 0.50, 1.50);
                lay.dx = std::clamp(ExtractJsonDouble(sub, "dx", 0.0), -60.0, 60.0);
                lay.dy = std::clamp(ExtractJsonDouble(sub, "dy", 0.0), -40.0, 40.0);
                if (sub.find("\"bubbleDx\"") != std::string::npos) {
                    lay.bubbleDx = std::clamp(ExtractJsonDouble(sub, "bubbleDx", 0.0), -80.0, 60.0);
                    lay.hasBubbleDx = true;
                }
                m.poseLayout[Utf8ToWide(k)] = lay;
                size_t closePos = pl.find(sub, q2);
                pos = (closePos != std::string::npos) ? (closePos + sub.size()) : (q2 + 1);
            } else {
                pos = q2 + 1;
            }
        }
    }

    return m;
}

// ---------------- WinHTTP GitHub Pack Downloader ----------------

bool IsSafeSingleSegment(const std::wstring& s) {
    if (s.empty() || s.size() > 128 || s == L"." || s == L"..") return false;
    for (wchar_t c : s) {
        bool ok = (c >= L'a' && c <= L'z') || (c >= L'A' && c <= L'Z') ||
                  (c >= L'0' && c <= L'9') || c == L'.' || c == L'-' || c == L'_';
        if (!ok) return false;
    }
    return true;
}

void CancelActiveWinHttp() {
    HINTERNET req = nullptr, conn = nullptr, sess = nullptr;
    {
        std::lock_guard lock(g_httpMutex);
        req = g_activeHttpRequest; g_activeHttpRequest = nullptr;
        conn = g_activeHttpConnect; g_activeHttpConnect = nullptr;
        sess = g_activeHttpSession; g_activeHttpSession = nullptr;
    }
    if (req) WinHttpCloseHandle(req);
    if (conn) WinHttpCloseHandle(conn);
    if (sess) WinHttpCloseHandle(sess);
}

bool HttpGetHttpsBytes(const std::wstring& url, std::string& outBytes, size_t maxBytes, std::wstring& outErr) {
    outBytes.clear();
    outErr.clear();

    URL_COMPONENTSW uc{};
    uc.dwStructSize = sizeof(uc);
    wchar_t hostBuf[256]{};
    wchar_t pathBuf[2048]{};
    uc.lpszHostName = hostBuf;
    uc.dwHostNameLength = ARRAYSIZE(hostBuf);
    uc.lpszUrlPath = pathBuf;
    uc.dwUrlPathLength = ARRAYSIZE(pathBuf);

    if (!WinHttpCrackUrl(url.c_str(), static_cast<DWORD>(url.size()), 0, &uc) ||
        uc.nScheme != INTERNET_SCHEME_HTTPS || uc.dwHostNameLength == 0) {
        outErr = L"Invalid HTTPS URL";
        return false;
    }

    std::wstring host(uc.lpszHostName, uc.dwHostNameLength);
    std::wstring path(uc.lpszUrlPath, uc.dwUrlPathLength);
    if (path.empty()) path = L"/";

    HINTERNET hSession = WinHttpOpen(L"Windhawk-GeminiChanTaskbar/1.6",
                                     WINHTTP_ACCESS_TYPE_AUTOMATIC_PROXY,
                                     WINHTTP_NO_PROXY_NAME, WINHTTP_NO_PROXY_BYPASS, 0);
    if (!hSession) {
        outErr = L"WinHttpOpen failed";
        return false;
    }

    WinHttpSetTimeouts(hSession, 8000, 10000, 10000, 20000);
    {
        std::lock_guard lock(g_httpMutex);
        if (g_unloading) {
            WinHttpCloseHandle(hSession);
            outErr = L"Cancelled";
            return false;
        }
        g_activeHttpSession = hSession;
    }

    HINTERNET hConnect = WinHttpConnect(hSession, host.c_str(), uc.nPort, 0);
    if (!hConnect) {
        CancelActiveWinHttp();
        outErr = L"Connect failed";
        return false;
    }
    {
        std::lock_guard lock(g_httpMutex);
        if (g_unloading) {
            WinHttpCloseHandle(hConnect);
            CancelActiveWinHttp();
            outErr = L"Cancelled";
            return false;
        }
        g_activeHttpConnect = hConnect;
    }

    HINTERNET hRequest = WinHttpOpenRequest(hConnect, L"GET", path.c_str(), nullptr,
                                            WINHTTP_NO_REFERER, WINHTTP_DEFAULT_ACCEPT_TYPES,
                                            WINHTTP_FLAG_SECURE);
    if (!hRequest) {
        CancelActiveWinHttp();
        outErr = L"OpenRequest failed";
        return false;
    }
    {
        std::lock_guard lock(g_httpMutex);
        if (g_unloading) {
            WinHttpCloseHandle(hRequest);
            CancelActiveWinHttp();
            outErr = L"Cancelled";
            return false;
        }
        g_activeHttpRequest = hRequest;
    }

    bool ok = false;
    if (WinHttpSendRequest(hRequest, WINHTTP_NO_ADDITIONAL_HEADERS, 0,
                           WINHTTP_NO_REQUEST_DATA, 0, 0, 0) &&
        WinHttpReceiveResponse(hRequest, nullptr)) {
        DWORD statusCode = 0;
        DWORD statusSize = sizeof(statusCode);
        if (WinHttpQueryHeaders(hRequest, WINHTTP_QUERY_STATUS_CODE | WINHTTP_QUERY_FLAG_NUMBER,
                                WINHTTP_HEADER_NAME_BY_INDEX, &statusCode, &statusSize,
                                WINHTTP_NO_HEADER_INDEX) &&
            statusCode == 200) {
            std::vector<char> chunk(16384);
            ok = true;
            while (!g_unloading) {
                DWORD avail = 0;
                if (!WinHttpQueryDataAvailable(hRequest, &avail)) {
                    ok = false;
                    outErr = L"Read error";
                    break;
                }
                if (avail == 0) break;
                DWORD toRead = std::min<DWORD>(avail, static_cast<DWORD>(chunk.size()));
                DWORD read = 0;
                if (!WinHttpReadData(hRequest, chunk.data(), toRead, &read)) {
                    ok = false;
                    outErr = L"Read error";
                    break;
                }
                if (read == 0) break;
                if (outBytes.size() + read > maxBytes) {
                    ok = false;
                    outErr = L"File too large";
                    break;
                }
                outBytes.append(chunk.data(), read);
            }
            if (g_unloading) {
                ok = false;
                outErr = L"Cancelled";
            }
        } else {
            outErr = L"HTTP " + std::to_wstring(statusCode);
        }
    } else {
        outErr = L"Network error";
    }

    CancelActiveWinHttp();
    return ok;
}

struct CatalogPackEntry {
    std::wstring id;
    std::wstring name;
    std::vector<std::wstring> files;
};

std::vector<CatalogPackEntry> ParseCatalogJson(const std::string& json) {
    std::vector<CatalogPackEntry> out;
    size_t packsKey = json.find("\"packs\"");
    if (packsKey == std::string::npos) return out;
    size_t arrStart = json.find('[', packsKey);
    if (arrStart == std::string::npos) return out;

    size_t pos = arrStart + 1;
    while (pos < json.size()) {
        size_t objStart = json.find('{', pos);
        if (objStart == std::string::npos) break;
        // Find matching closing brace accounting for strings and nested brackets
        int depth = 0;
        bool inStr = false;
        size_t objEnd = std::string::npos;
        for (size_t i = objStart; i < json.size(); i++) {
            char c = json[i];
            if (c == '\\' && inStr) { i++; continue; }
            if (c == '"') inStr = !inStr;
            else if (!inStr) {
                if (c == '{') depth++;
                else if (c == '}') {
                    depth--;
                    if (depth == 0) { objEnd = i; break; }
                }
            }
        }
        if (objEnd == std::string::npos) break;

        std::string obj = json.substr(objStart, objEnd - objStart + 1);
        CatalogPackEntry e;
        e.id = ExtractJsonString(obj, "id");
        e.name = ExtractJsonString(obj, "name");
        e.files = ExtractJsonStringArray(obj, "files");
        if (IsSafeSingleSegment(e.id) && !e.files.empty()) {
            out.push_back(std::move(e));
        }
        pos = objEnd + 1;
        size_t nextComma = json.find_first_of(",]", pos);
        if (nextComma == std::string::npos || json[nextComma] == ']') break;
        pos = nextComma + 1;
    }
    return out;
}

void SetDownloadStatus(bool active, const std::wstring& l1, const std::wstring& l2) {
    std::lock_guard lock(g_dlStatusMutex);
    g_dlActive = active;
    g_dlLine1 = l1;
    g_dlLine2 = l2;
}

void SetDownloadToast(const std::wstring& l1, const std::wstring& l2, uint64_t durationMs) {
    std::lock_guard lock(g_dlStatusMutex);
    g_dlActive = false;
    g_dlToast1 = l1;
    g_dlToast2 = l2;
    g_dlToastUntil = GetTickCount64() + durationMs;
}

void StartPackDownloadAsync(const std::wstring& repoBaseUrl, const std::wstring& targetPackId) {
    if (g_unloading || g_dlRunning.exchange(true)) return;
    std::wstring baseUrl = repoBaseUrl;
    while (!baseUrl.empty() && baseUrl.back() == L'/') baseUrl.pop_back();
    std::wstring want = targetPackId.empty() ? L"gemini-neko-anim" : targetPackId;
    bool ru = UseRussianUi();

    SetDownloadStatus(true,
                      ru ? L"Скачиваю каталог…" : L"Fetching catalog…",
                      L"GitHub");

    std::lock_guard tlock(g_threadsMutex);
    if (g_dlThread.joinable()) g_dlThread.join();
    g_dlThread = std::thread([baseUrl, want, ru]() {
        auto guard = [&]() {
            g_dlRunning = false;
        };

        std::string catJson;
        std::wstring err;
        std::wstring catUrl = baseUrl + L"/packs/catalog.json";
        if (!HttpGetHttpsBytes(catUrl, catJson, 262144, err)) {
            Wh_Log(L"Catalog download failed (%s): %s", catUrl.c_str(), err.c_str());
            SetDownloadToast(ru ? L"Ошибка загрузки пака" : L"Pack download failed", err, 5000ULL);
            guard();
            return;
        }

        auto entries = ParseCatalogJson(catJson);
        std::vector<CatalogPackEntry> selected;
        std::wstring wantLow = ToLowerW(want);
        for (const auto& e : entries) {
            if (wantLow == L"all" || ToLowerW(e.id) == wantLow) {
                selected.push_back(e);
            }
        }
        if (selected.empty() && !entries.empty() && wantLow != L"all") {
            selected.push_back(entries[0]);
        }
        if (selected.empty()) {
            SetDownloadToast(ru ? L"Пак не найден" : L"Pack not found", want, 4500ULL);
            guard();
            return;
        }

        std::wstring dstRoot = g_storagePacksDir.empty() ? g_packsDir : g_storagePacksDir;
        EnsureDirectoryRecursive(dstRoot);

        size_t totalFiles = 0;
        for (const auto& p : selected) totalFiles += p.files.size();
        size_t doneFiles = 0;
        std::wstring lastPackName;

        for (const auto& pack : selected) {
            if (g_unloading) break;
            lastPackName = pack.name.empty() ? pack.id : pack.name;
            std::wstring packDir = dstRoot + L"\\" + pack.id;
            EnsureDirectoryRecursive(packDir);

            for (const auto& file : pack.files) {
                if (g_unloading) break;
                if (!IsSafeSingleSegment(file)) continue;
                doneFiles++;
                SetDownloadStatus(true,
                                  ru ? L"Скачиваю пак…" : L"Downloading pack…",
                                  pack.id + L" (" + std::to_wstring(doneFiles) + L"/" + std::to_wstring(totalFiles) + L")");

                std::string data;
                std::wstring fUrl = baseUrl + L"/packs/" + pack.id + L"/" + file;
                if (!HttpGetHttpsBytes(fUrl, data, 16 * 1024 * 1024, err)) {
                    Wh_Log(L"File download failed (%s): %s", fUrl.c_str(), err.c_str());
                    SetDownloadToast(ru ? L"Ошибка загрузки" : L"Download failed", file + L" · " + err, 5000ULL);
                    guard();
                    return;
                }
                if (!WriteFileAtomic(packDir + L"\\" + file, data)) {
                    SetDownloadToast(ru ? L"Ошибка записи" : L"Write error", file, 5000ULL);
                    guard();
                    return;
                }
            }
        }

        if (!g_unloading) {
            SetDownloadToast(ru ? L"Пак скачан! ★" : L"Pack downloaded! ★", lastPackName, 4000ULL);
            g_dlDoneReloadPending = true;
            Wh_Log(L"Successfully downloaded %zu pack file(s) into %s", doneFiles, dstRoot.c_str());
        } else {
            SetDownloadStatus(false, L"", L"");
        }
        guard();
    });
}

void ScanPacksInDir(const std::wstring& dir, std::unordered_set<std::wstring>& seenIds) {
    if (dir.empty()) return;
    WIN32_FIND_DATAW fd{};
    HANDLE hf = FindFirstFileW((dir + L"\\*").c_str(), &fd);
    if (hf == INVALID_HANDLE_VALUE) return;
    do {
        if (!(fd.dwFileAttributes & FILE_ATTRIBUTE_DIRECTORY)) continue;
        if (wcscmp(fd.cFileName, L".") == 0 || wcscmp(fd.cFileName, L"..") == 0) continue;
        std::wstring id = fd.cFileName;
        std::wstring low = ToLowerW(id);
        if (seenIds.count(low)) continue;
        seenIds.insert(low);
        g_availablePacks.push_back(ParsePackManifest(id, dir + L"\\" + id));
    } while (FindNextFileW(hf, &fd));
    FindClose(hf);
}

void ScanAvailablePacks() {
    g_availablePacks.clear();
    g_lastPackScanTick = GetTickCount64();

    std::unordered_set<std::wstring> seenIds;
    // Prefer Windhawk mod storage packs (downloaded from GitHub), then user %LOCALAPPDATA%\gemini-taskbar-pet\packs
    ScanPacksInDir(g_storagePacksDir, seenIds);
    if (g_packsDir != g_storagePacksDir) {
        ScanPacksInDir(g_packsDir, seenIds);
    }

    // Legacy fallback if packs\ folder doesn't exist yet
    if (g_availablePacks.empty() && !g_assetsDir.empty() &&
        GetFileAttributesW(g_assetsDir.c_str()) != INVALID_FILE_ATTRIBUTES) {
        PackMeta legacy;
        legacy.id = L"gemini-neko";
        legacy.dirPath = g_assetsDir;
        legacy.name = L"Gemini-chan";
        legacy.models = {L"gemini", L"neon", L"carbon", L"helium", L"hydrogen", L"orchestrator"};
        legacy.priority = 10;
        g_availablePacks.push_back(std::move(legacy));
    }
}

void LoadActivePackAssets(const PackMeta& pack) {
    g_activePack = pack;
    g_poseAnims.clear();
    g_poseBitmaps.clear();
    g_currentPoseKey.clear();
    g_lastOverlayPose.clear();
    g_lastOverlayFrameIdx = static_cast<size_t>(-1);
    g_curFrameIdx = 0;
    g_nextFrameTick = 0;

    std::vector<std::wstring> poseNames = {
        L"idle_peek", L"idle_lie", L"idle_sit", L"sleeping",
        L"thinking", L"coding", L"background", L"done",
        L"error", L"petting", L"eating", L"startled"
    };
    for (const auto& ip : pack.idlePoses) {
        if (std::find(poseNames.begin(), poseNames.end(), ip) == poseNames.end()) {
            poseNames.push_back(ip);
        }
    }

    for (const auto& pose : poseNames) {
        PoseAnim anim;
        std::wstring firstFile;
        if (LoadPoseAnimFromDir(pack.dirPath, pose, pack, anim, firstFile)) {
            g_poseAnims.emplace(pose, std::move(anim));
            if (!firstFile.empty()) {
                try {
                    BitmapImage bmp;
                    bmp.DecodePixelHeight(128);
                    bmp.UriSource(Uri(PathToFileUri(firstFile)));
                    g_poseBitmaps.emplace(pose, std::move(bmp));
                } catch (...) {}
            }
        }
    }
    Wh_Log(L"Loaded pack '%s' (%zu poses)", pack.id.c_str(), g_poseAnims.size());
}

const PoseAnim* FindPoseAnim(const std::wstring& poseKey) {
    auto it = g_poseAnims.find(poseKey);
    if (it != g_poseAnims.end() && !it->second.frames.empty()) return &it->second;
    it = g_poseAnims.find(L"idle_sit");
    if (it != g_poseAnims.end() && !it->second.frames.empty()) return &it->second;
    if (!g_poseAnims.empty() && !g_poseAnims.begin()->second.frames.empty()) return &g_poseAnims.begin()->second;
    return nullptr;
}

Gdiplus::Bitmap* GetCurrentFrameBitmap(const std::wstring& poseKey, size_t* outIdx = nullptr) {
    const PoseAnim* anim = FindPoseAnim(poseKey);
    if (!anim || anim->frames.empty()) return nullptr;
    size_t idx = (g_curFrameIdx < anim->frames.size()) ? g_curFrameIdx : 0;
    if (outIdx) *outIdx = idx;
    return anim->frames[idx].get();
}

void ResolveAndActivatePack(const std::wstring& modelStr, const std::wstring& forcedPack, bool allowSwapAnim) {
    if (g_availablePacks.empty()) ScanAvailablePacks();
    if (g_availablePacks.empty()) return;

    const PackMeta* chosen = nullptr;
    std::wstring forcedLow = ToLowerW(forcedPack);
    if (!forcedLow.empty() && forcedLow != L"auto") {
        for (const auto& p : g_availablePacks) {
            if (ToLowerW(p.id) == forcedLow) {
                chosen = &p;
                break;
            }
        }
    }

    if (!chosen && !modelStr.empty()) {
        std::wstring mLow = ToLowerW(modelStr);
        int bestScore = -1;
        for (const auto& p : g_availablePacks) {
            for (const auto& kw : p.models) {
                if (!kw.empty() && mLow.find(kw) != std::wstring::npos) {
                    int score = p.priority * 1000 + static_cast<int>(kw.size());
                    if (score > bestScore) {
                        bestScore = score;
                        chosen = &p;
                    }
                }
            }
        }
    }

    if (!chosen) {
        // Default: gemini-neko if present, else highest priority pack
        for (const auto& p : g_availablePacks) {
            if (ToLowerW(p.id) == L"gemini-neko") { chosen = &p; break; }
        }
        if (!chosen) {
            chosen = &g_availablePacks[0];
            for (const auto& p : g_availablePacks) {
                if (p.priority > chosen->priority) chosen = &p;
            }
        }
    }

    if (!chosen) return;
    bool isDifferent = (!g_activePack.dirPath.empty() && ToLowerW(chosen->id) != ToLowerW(g_activePack.id));
    if (g_poseAnims.empty() || isDifferent) {
        LoadActivePackAssets(*chosen);
        if (isDifferent && allowSwapAnim && g_appMode == AppMode::Expanded) {
            g_swapAnimActive = true;
            g_swapAnimStartTick = GetTickCount64();
            if (!g_agentState.active) {
                std::wstring s1 = PackPhrase(chosen->swap1, chosen->ruSwap1);
                std::wstring s2 = PackPhrase(chosen->swap2, chosen->ruSwap2);
                g_overrideMsg1 = s1.empty() ? chosen->name : s1;
                g_overrideMsg2 = s2.empty() ? modelStr : s2;
                g_overrideMsgUntil = g_swapAnimStartTick + 2400ULL;
            }
            if (g_animTimer && !g_animTimer.IsEnabled()) g_animTimer.Start();
        }
    }
}

void PreloadPoseBitmaps() {
    ScanAvailablePacks();
    g_poseAnims.clear(); // force full disk reload of active pack assets on settings save!
    ModSettings cfg = GetSettingsCopy();
    ResolveAndActivatePack(g_agentState.model, cfg.characterPack, false);
}

bool IsFullscreenAppActive() {
    if (!g_taskbarWindow || !IsWindow(g_taskbarWindow)) return false;
    HMONITOR targetMon = MonitorFromWindow(g_taskbarWindow, MONITOR_DEFAULTTONEAREST);
    if (!targetMon) return false;
    MONITORINFO mi{};
    mi.cbSize = sizeof(mi);
    if (!GetMonitorInfoW(targetMon, &mi)) return false;

    auto isFullscreenOnTarget = [&](HWND hwnd) -> bool {
        if (!hwnd || hwnd == g_taskbarWindow || hwnd == g_overlayWnd) return false;
        if (!IsWindowVisible(hwnd) || IsIconic(hwnd)) return false;

        DWORD cloaked = 0;
        if (SUCCEEDED(DwmGetWindowAttribute(hwnd, DWMWA_CLOAKED, &cloaked, sizeof(cloaked))) && cloaked != 0) {
            return false;
        }

        if (MonitorFromWindow(hwnd, MONITOR_DEFAULTTONULL) != targetMon) return false;

        wchar_t cls[64]{};
        if (GetClassNameW(hwnd, cls, 64) > 0) {
            if (_wcsicmp(cls, L"Progman") == 0 ||
                _wcsicmp(cls, L"WorkerW") == 0 ||
                _wcsicmp(cls, L"Shell_TrayWnd") == 0 ||
                _wcsicmp(cls, L"Shell_SecondaryTrayWnd") == 0 ||
                _wcsicmp(cls, L"Windows.UI.Core.CoreWindow") == 0) {
                return false;
            }
        }

        LONG_PTR ex = GetWindowLongPtrW(hwnd, GWL_EXSTYLE);
        if ((ex & WS_EX_TOOLWINDOW) && !(ex & WS_EX_APPWINDOW)) return false;

        RECT r{};
        if (!GetWindowRect(hwnd, &r)) return false;
        // Fullscreen window covers the entire monitor rect (including taskbar strip), unlike maximized rcWork
        constexpr int kTol = 2;
        return (r.left <= mi.rcMonitor.left + kTol &&
                r.top <= mi.rcMonitor.top + kTol &&
                r.right >= mi.rcMonitor.right - kTol &&
                r.bottom >= mi.rcMonitor.bottom - kTol);
    };

    if (isFullscreenOnTarget(GetForegroundWindow())) return true;

    struct ScanCtx {
        decltype(isFullscreenOnTarget)* pred;
        bool found = false;
    } ctx{&isFullscreenOnTarget, false};

    EnumWindows([](HWND hwnd, LPARAM lp) -> BOOL {
        auto* c = reinterpret_cast<ScanCtx*>(lp);
        if ((*c->pred)(hwnd)) {
            c->found = true;
            return FALSE;
        }
        return TRUE;
    }, reinterpret_cast<LPARAM>(&ctx));

    return ctx.found;
}

bool IsNativeTaskbarObstacle(FrameworkElement const& el) {
    if (!el) return false;
    auto name = el.Name();
    if (name == L"SystemTrayFrame") return true;
    auto type = winrt::get_class_name(el);
    return type == L"SystemTray.SystemTrayFrame" ||
           type == L"Taskbar.StartButton" ||
           type == L"Taskbar.SearchBoxButton" ||
           type == L"Taskbar.SearchBoxLaunchListButton" ||
           type == L"Taskbar.TaskViewButton" ||
           type == L"Taskbar.TaskListButton" ||
           type == L"Taskbar.ExperienceToggleButton" ||
           type == L"Taskbar.OverflowToggleButton" ||
           type == L"Taskbar.AugmentedEntryPointButton" ||
           type == L"SystemTray.CopilotIcon" ||
           type == L"SystemTray.SecondaryClock";
}

void CollectTaskbarObstaclesNode(FrameworkElement const& el,
                                 FrameworkElement const& root,
                                 double rootH,
                                 std::vector<std::pair<double, double>>& out,
                                 int depth) {
    if (!el || depth <= 0) return;
    if (el.Name() == kWidgetName) return;
    if (el.Visibility() != Visibility::Visible || el.Opacity() <= 0.0) return;

    if (IsNativeTaskbarObstacle(el)) {
        double w = el.ActualWidth();
        double h = el.ActualHeight();
        if (std::isfinite(w) && w > 1.0 && std::isfinite(h) && h > 1.0) {
            try {
                auto rect = el.TransformToVisual(root).TransformBounds(
                    Rect{0.0f, 0.0f, static_cast<float>(w), static_cast<float>(h)});
                if (std::isfinite(rect.X) && std::isfinite(rect.Width) &&
                    std::isfinite(rect.Y) && std::isfinite(rect.Height) &&
                    rect.Y < rootH && (rect.Y + rect.Height) > 0.0) {
                    out.emplace_back(static_cast<double>(rect.X), static_cast<double>(rect.X + rect.Width));
                }
            } catch (...) {}
        }
        return;
    }

    int count = VisualTreeHelper::GetChildrenCount(el);
    for (int i = 0; i < count; i++) {
        auto child = VisualTreeHelper::GetChild(el, i).try_as<FrameworkElement>();
        if (child) CollectTaskbarObstaclesNode(child, root, rootH, out, depth - 1);
    }
}

Grid FindRootGridForTaskbar(HWND tb) {
    if (!tb || !IsWindow(tb)) return nullptr;
    try {
        XamlRoot xr = GetTaskbarXamlRoot(tb);
        if (!xr) return nullptr;
        auto frame = FindTaskbarFrameIn(xr.Content().try_as<FrameworkElement>());
        if (!frame) return nullptr;
        return FindDirectChildByName(frame, L"RootGrid").try_as<Grid>();
    } catch (...) {
        return nullptr;
    }
}

void CollectTaskbarObstacleIntervalsOn(Grid const& rootGrid,
                                       std::vector<std::pair<double, double>>& out,
                                       double* outRootW = nullptr) {
    out.clear();
    if (!rootGrid) return;
    double rootW = rootGrid.ActualWidth();
    double rootH = rootGrid.ActualHeight();
    if (!std::isfinite(rootH) || rootH <= 0.0) rootH = g_taskbarHeight;
    if (outRootW) *outRootW = (std::isfinite(rootW) && rootW > 0.0) ? rootW : 1920.0;

    FrameworkElement searchRoot = rootGrid;
    try {
        if (auto xaml = rootGrid.XamlRoot()) {
            if (auto content = xaml.Content().try_as<FrameworkElement>()) {
                searchRoot = content;
            }
        }
    } catch (...) {}

    CollectTaskbarObstaclesNode(searchRoot, rootGrid, rootH, out, 14);
}

void CollectTaskbarObstacleIntervals(std::vector<std::pair<double, double>>& out, double* outRootW = nullptr) {
    CollectTaskbarObstacleIntervalsOn(g_rootGrid, out, outRootW);
}

bool CheckTaskbarOverlap(double myLeft, double myRight) {
    std::vector<std::pair<double, double>> obs;
    CollectTaskbarObstacleIntervals(obs);
    for (const auto& iv : obs) {
        if (iv.first < (myRight + 4.0) && iv.second > (myLeft - 4.0)) {
            return true;
        }
    }
    return false;
}

double GetCurrentWidgetLogicalWidth() {
    if (g_appMode == AppMode::Collapsed) return 56.0;
    return std::max(56.0, g_targetPetBoxWidth) + 10.0 + std::max(108.0, g_targetBubbleWidth);
}

// Clamps/snaps a desired leftOffset to the nearest non-overlapping free gap on the given taskbar
// so middle-click dragging can never drop the widget into an auto-hide zone (works on any monitor).
int FindNearestFreeLeftOffsetOn(Grid const& rootGrid, int desiredLeft, int fallbackLeft) {
    if (!rootGrid) return desiredLeft;
    std::vector<std::pair<double, double>> obs;
    double rootW = 1920.0;
    CollectTaskbarObstacleIntervalsOn(rootGrid, obs, &rootW);

    double widgetW = GetCurrentWidgetLogicalWidth();
    double maxLeft = std::max(0.0, rootW - widgetW);
    double desired = std::clamp(static_cast<double>(desiredLeft), 0.0, maxLeft);
    constexpr double kPad = 5.0; // slightly wider than 4px hide threshold for zero edge flicker

    if (obs.empty()) return static_cast<int>(std::round(desired));

    // Expand each obstacle by kPad on both sides and merge overlapping intervals
    std::vector<std::pair<double, double>> blocked;
    blocked.reserve(obs.size());
    for (const auto& iv : obs) {
        blocked.emplace_back(std::max(0.0, iv.first - kPad), std::min(rootW, iv.second + kPad));
    }
    std::sort(blocked.begin(), blocked.end());
    std::vector<std::pair<double, double>> merged;
    for (const auto& iv : blocked) {
        if (merged.empty() || iv.first > merged.back().second) {
            merged.push_back(iv);
        } else {
            merged.back().second = std::max(merged.back().second, iv.second);
        }
    }

    // Collect free gaps between merged blocked intervals and pick the valid position closest to desired
    bool found = false;
    double bestPos = static_cast<double>(fallbackLeft);
    double bestDist = 1e18;
    auto considerGap = [&](double gStart, double gEnd) {
        if (gEnd - gStart < widgetW) return;
        double cand = std::clamp(desired, gStart, gEnd - widgetW);
        double dist = std::abs(cand - desired);
        if (dist < bestDist) {
            bestDist = dist;
            bestPos = cand;
            found = true;
        }
    };

    double cursor = 0.0;
    for (const auto& iv : merged) {
        if (iv.first > cursor) considerGap(cursor, iv.first);
        cursor = std::max(cursor, iv.second);
    }
    if (cursor < rootW) considerGap(cursor, rootW);

    return found ? std::max(0, static_cast<int>(std::round(bestPos))) : fallbackLeft;
}

// Forward declarations for OverlayWndProc
void UpdateVisuals();
void StartCollapseAnimation(bool manual);
void StartExpandAnimation(bool triggerLaunch);
void ApplyTamagotchiAction(bool isFeed);
bool ApplyOnTaskbarThread(bool reattach);
bool ReattachXamlHostKeepOverlay(HWND targetTb);

void RaiseOverlayTopmost(bool /*force*/ = false) {
    if (!g_overlayWnd || !IsWindow(g_overlayWnd) || !IsWindowVisible(g_overlayWnd)) return;
    SetWindowPos(g_overlayWnd, HWND_TOPMOST, 0, 0, 0, 0,
                 SWP_NOMOVE | SWP_NOSIZE | SWP_NOACTIVATE | SWP_NOSENDCHANGING);
    g_lastTopmostTick = GetTickCount64();
}

void SetOverlayClickThrough(bool clickThrough) {
    if (!g_overlayWnd || !IsWindow(g_overlayWnd)) return;
    LONG_PTR ex = GetWindowLongPtrW(g_overlayWnd, GWL_EXSTYLE);
    bool has = (ex & WS_EX_TRANSPARENT) != 0;
    if (clickThrough && !has) {
        SetWindowLongPtrW(g_overlayWnd, GWL_EXSTYLE, ex | WS_EX_TRANSPARENT);
    } else if (!clickThrough && has) {
        SetWindowLongPtrW(g_overlayWnd, GWL_EXSTYLE, ex & ~WS_EX_TRANSPARENT);
    }
}

void BeginOverlayDrag() {
    if (g_isDragging || !g_overlayWnd || !IsWindow(g_overlayWnd)) return;
    if (g_appMode != AppMode::Expanded && g_appMode != AppMode::Collapsed) return;

    POINT pt{};
    if (!GetCursorPos(&pt)) return;
    RECT ovRect{};
    if (!GetWindowRect(g_overlayWnd, &ovRect)) return;

    ModSettings cfg = GetSettingsCopy();
    g_isDragging = true;
    g_dragOrigLeftOffset = cfg.leftOffset;
    g_dragOrigMonitor = cfg.monitor;
    g_dragCurLeftOffset = cfg.leftOffset;
    g_dragCurMonitor = cfg.monitor;
    g_dragCurTaskbar = g_taskbarWindow;
    g_dragOrigTaskbar = g_taskbarWindow;
    g_pendingDragReattachTb = nullptr;
    g_dragGrabOffsetPhysX = pt.x - (ovRect.left + g_overlayPadLeft);
    g_overlayHovered = false;
    g_petBoxHovered = false;
    g_bubbleHovered = false;
    g_actionsMode = false;

    SetCapture(g_overlayWnd);
    SetCursor(LoadCursorW(nullptr, IDC_SIZEALL));
    if (g_animTimer && !g_animTimer.IsEnabled()) g_animTimer.Start();

    // Tactile lift (-6px) so it visibly feels picked up
    UINT dpi = g_taskbarWindow ? GetDpiForWindow(g_taskbarWindow) : 96;
    if (dpi < 96) dpi = 96;
    int lift = static_cast<int>(std::round(6.0 * dpi / 96.0));
    SetWindowPos(g_overlayWnd, HWND_TOPMOST, ovRect.left, ovRect.top - lift, 0, 0,
                 SWP_NOSIZE | SWP_NOACTIVATE | SWP_SHOWWINDOW);
}

void UpdateOverlayDrag() {
    if (!g_isDragging || !g_overlayWnd || !IsWindow(g_overlayWnd)) return;
    POINT pt{};
    if (!GetCursorPos(&pt)) return;

    // Detect which monitor's taskbar the cursor is currently over
    HMONITOR curMon = MonitorFromPoint(pt, MONITOR_DEFAULTTONEAREST);
    auto tbs = GetAllTaskbarWindows();
    int targetMonIdx = g_dragCurMonitor;
    HWND targetTb = g_dragCurTaskbar;
    for (size_t i = 0; i < tbs.size(); i++) {
        if (MonitorFromWindow(tbs[i], MONITOR_DEFAULTTONEAREST) == curMon) {
            targetMonIdx = static_cast<int>(i) + 1;
            targetTb = tbs[i];
            break;
        }
    }
    if (!targetTb || !IsWindow(targetTb)) return;

    RECT tbRect{};
    if (!GetWindowRect(targetTb, &tbRect)) return;
    UINT dpi = GetDpiForWindow(targetTb);
    if (dpi < 96) dpi = 96;
    double scale = static_cast<double>(dpi) / 96.0;

    RECT ovRect{};
    GetWindowRect(g_overlayWnd, &ovRect);
    int ovW = std::max(1, static_cast<int>(ovRect.right - ovRect.left));
    int ovH = std::max(1, static_cast<int>(ovRect.bottom - ovRect.top));

    int rawPhysLeft = pt.x - g_dragGrabOffsetPhysX;
    int maxPhysLeft = std::max(static_cast<int>(tbRect.left), static_cast<int>(tbRect.right) - ovW);
    int clampedPhysX = std::clamp(rawPhysLeft, static_cast<int>(tbRect.left), maxPhysLeft);
    int newLeftLogical = std::max(0, static_cast<int>(std::round((clampedPhysX - tbRect.left) / scale)));

    // Prevent dragging into crowded taskbar button areas where the widget would auto-hide:
    // snap smoothly to the nearest available free position on ANY monitor's taskbar!
    if (GetSettingsCopy().hideOnTaskbarOverlap) {
        try {
            HWND curTb = g_taskbarWindow.load();
            Grid targetRoot = (targetTb == curTb) ? g_rootGrid : FindRootGridForTaskbar(targetTb);
            if (targetRoot) {
                int fallback = (targetTb == curTb) ? g_dragCurLeftOffset : newLeftLogical;
                int safeLeft = FindNearestFreeLeftOffsetOn(targetRoot, newLeftLogical, fallback);
                if (safeLeft != newLeftLogical) {
                    newLeftLogical = safeLeft;
                    clampedPhysX = tbRect.left + static_cast<int>(std::round(newLeftLogical * scale));
                }
            }
        } catch (...) {}
    }

    int lift = static_cast<int>(std::round(6.0 * scale));
    int physY;
    if (g_appMode == AppMode::Collapsed) {
        int tbPhysH = std::max(36, static_cast<int>(tbRect.bottom - tbRect.top));
        physY = tbRect.bottom - tbPhysH / 2 - ovH / 2 - lift;
    } else {
        physY = tbRect.bottom - ovH - lift;
    }

    g_dragCurMonitor = targetMonIdx;
    g_dragCurTaskbar = targetTb;
    g_dragCurLeftOffset = newLeftLogical;

    SetWindowPos(g_overlayWnd, HWND_TOPMOST, clampedPhysX - g_overlayPadLeft, physY, 0, 0,
                 SWP_NOSIZE | SWP_NOACTIVATE | SWP_SHOWWINDOW);
    g_lastOverlayX = clampedPhysX - g_overlayPadLeft;
    g_lastOverlayY = physY;

    // Slide XAML speech bubble live in lockstep; when crossing to another monitor,
    // seamlessly transfer the XAML host via PostMessageW (never destroying timers inside Tick!)
    if (targetTb == g_taskbarWindow.load()) {
        g_pendingDragReattachTb = nullptr;
        if (g_host) {
            g_host.Margin(Thickness{static_cast<double>(newLeftLogical), 0, 0, 0});
            if (g_bubbleWrap && g_appMode == AppMode::Expanded) {
                g_bubbleWrap.Visibility(Visibility::Visible);
            }
        }
    } else {
        if (g_pendingDragReattachTb != targetTb) {
            g_pendingDragReattachTb = targetTb;
            if (g_overlayWnd) PostMessageW(g_overlayWnd, WM_APP_DRAG_REATTACH, 0, 0);
        }
        if (g_bubbleWrap) g_bubbleWrap.Visibility(Visibility::Collapsed);
    }
}

void EndOverlayDrag(bool commit) {
    if (!g_isDragging) return;
    g_isDragging = false;
    g_pendingDragReattachTb = nullptr;
    if (GetCapture() == g_overlayWnd) {
        ReleaseCapture();
    }

    HWND curTb = g_taskbarWindow.load();
    int finalLeft = commit ? g_dragCurLeftOffset : g_dragOrigLeftOffset;
    int finalMon = commit ? g_dragCurMonitor : g_dragOrigMonitor;
    HWND finalTb = commit ? g_dragCurTaskbar : (g_dragOrigTaskbar ? g_dragOrigTaskbar : curTb);

    if (commit && finalTb && GetSettingsCopy().hideOnTaskbarOverlap) {
        try {
            Grid targetRoot = (finalTb == curTb) ? g_rootGrid : FindRootGridForTaskbar(finalTb);
            if (targetRoot) {
                int fallback = (finalTb == curTb) ? g_dragOrigLeftOffset : finalLeft;
                finalLeft = FindNearestFreeLeftOffsetOn(targetRoot, finalLeft, fallback);
            }
        } catch (...) {}
    }

    int whLeftSnap = -1;
    int whMonSnap = -1;
    {
        std::lock_guard lock(g_settingsMutex);
        g_settings.leftOffset = finalLeft;
        g_settings.monitor = finalMon;
        whLeftSnap = g_lastWhLeftSetting;
        whMonSnap = g_lastWhMonSetting;
    }
    if (commit) {
        SavePlacementJson(finalLeft, finalMon, whLeftSnap, whMonSnap);
    }

    if (finalTb && finalTb != curTb) {
        // Defer cross-monitor XAML re-attach via PostMessageW (100% crash-safe & non-reentrant)
        g_pendingMonitorReattach = true;
        if (g_overlayWnd) PostMessageW(g_overlayWnd, WM_APP_REATTACH, 0, 0);
    } else {
        if (g_host) g_host.Margin(Thickness{static_cast<double>(finalLeft), 0, 0, 0});
        if (g_bubbleWrap && g_appMode == AppMode::Expanded) {
            g_bubbleWrap.Visibility(Visibility::Visible);
        }
        g_lastOverlayX = -99999; // force snap cleanly back down from -6px lift & match target monitor DPI
        g_lastOverlayPose.clear();
        UpdateVisuals();
    }
}

LRESULT OverlayWndProcInner(HWND hwnd, UINT msg, WPARAM wParam, LPARAM lParam) {
    switch (msg) {
        case WM_APP_REATTACH:
            if (g_pendingMonitorReattach && !g_unloading) {
                g_pendingMonitorReattach = false;
                ApplyOnTaskbarThread(true);
            }
            return 0;

        case WM_APP_DRAG_REATTACH:
            if (g_isDragging && !g_unloading && g_pendingDragReattachTb &&
                g_pendingDragReattachTb != g_taskbarWindow.load()) {
                HWND nextTb = g_pendingDragReattachTb;
                g_pendingDragReattachTb = nullptr;
                ReattachXamlHostKeepOverlay(nextTb);
            }
            return 0;

        case WM_MOUSEACTIVATE:
            return MA_NOACTIVATE;

        case WM_SETCURSOR:
            if (LOWORD(lParam) == HTCLIENT) {
                SetCursor(LoadCursorW(nullptr, g_isDragging ? IDC_SIZEALL : IDC_HAND));
                return TRUE;
            }
            break;

        case WM_MBUTTONDOWN:
            BeginOverlayDrag();
            return 0;

        case WM_MBUTTONUP:
            if (g_isDragging) {
                EndOverlayDrag(true);
            }
            return 0;

        case WM_CAPTURECHANGED:
            if (g_isDragging) {
                EndOverlayDrag(true);
            }
            return 0;

        case WM_KEYDOWN:
            if (wParam == VK_ESCAPE && g_isDragging) {
                EndOverlayDrag(false);
                return 0;
            }
            break;

        case WM_MOUSEMOVE:
            if (g_isDragging) {
                UpdateOverlayDrag();
                return 0;
            }
            if (!g_overlayMouseTracked) {
                TRACKMOUSEEVENT tme{};
                tme.cbSize = sizeof(tme);
                tme.dwFlags = TME_LEAVE;
                tme.hwndTrack = hwnd;
                TrackMouseEvent(&tme);
                g_overlayMouseTracked = true;
            }
            if (!g_overlayHovered) {
                g_overlayHovered = true;
                if (g_appMode == AppMode::Collapsed) {
                    if (g_animTimer && !g_animTimer.IsEnabled()) g_animTimer.Start();
                } else if (g_appMode == AppMode::Expanded) {
                    UpdateVisuals();
                }
            }
            if (g_appMode == AppMode::Expanded && GetSettingsCopy().aliveReactions) {
                if (g_animTimer && !g_animTimer.IsEnabled()) g_animTimer.Start();
            }
            return 0;

        case WM_MOUSELEAVE:
            g_overlayMouseTracked = false;
            g_rubDist = 0.0;
            if (!g_isDragging && g_overlayHovered) {
                g_overlayHovered = false;
                if (g_appMode == AppMode::Collapsed) {
                    if (g_animTimer && !g_animTimer.IsEnabled()) g_animTimer.Start();
                } else if (g_appMode == AppMode::Expanded) {
                    UpdateVisuals();
                }
            }
            return 0;

        case WM_LBUTTONDOWN:
            if (g_isDragging) return 0;
            if (g_appMode == AppMode::Expanded && g_flyStar.active && GetSettingsCopy().aliveReactions) {
                int lx = static_cast<int>(static_cast<short>(LOWORD(lParam)));
                int ly = static_cast<int>(static_cast<short>(HIWORD(lParam)));
                float dx = static_cast<float>(lx) - g_flyStar.curX;
                float dy = static_cast<float>(ly) - g_flyStar.curY;
                if ((dx * dx + dy * dy) <= (22.0f * 22.0f)) {
                    uint64_t now = GetTickCount64();
                    g_flyStar.active = false;
                    g_flyStar.nextSpawnTick = now + 120000ULL + (now % 120000ULL);
                    for (int i = 0; i < 10 && g_particles.size() < 24; i++) {
                        AliveParticle sp;
                        sp.kind = AliveParticleKind::Sparkle;
                        float ang = static_cast<float>(i) * 0.628318f;
                        sp.x = g_flyStar.curX;
                        sp.y = g_flyStar.curY;
                        sp.vx = std::cos(ang) * 44.0f;
                        sp.vy = std::sin(ang) * 34.0f - 8.0f;
                        sp.size = 6.0f + static_cast<float>(i % 3) * 1.5f;
                        sp.maxAge = 0.78f;
                        sp.color = g_activePack.starColors[i % 3];
                        g_particles.push_back(sp);
                    }
                    g_tamaData.level = std::clamp(g_tamaData.level, 1, 9999);
                    g_tamaData.xp = std::max(0, g_tamaData.xp) + 3;
                    g_tamaData.mood = std::clamp(g_tamaData.mood + 6, 0, 100);
                    g_tamaData.xpNext = std::max(50, 100 + (g_tamaData.level - 1) * 50);
                    while (g_tamaData.xp >= g_tamaData.xpNext && g_tamaData.level < 9999) {
                        g_tamaData.xp -= g_tamaData.xpNext;
                        g_tamaData.level += 1;
                        g_tamaData.xpNext = std::max(50, 100 + (g_tamaData.level - 1) * 50);
                    }
                    g_tamaData.lastUpdateMs = NowEpochMs();
                    SaveTamagotchi();
                    g_overridePose = L"done";
                    g_overridePoseUntil = now + 3200ULL;
                    g_overrideMsg1 = Tr(L"Caught a shooting star! ★", L"Поймал звёздочку! ★");
                    g_overrideMsg2 = Tr(L"+3 XP · Make a wish", L"+3 XP · Загадай желание");
                    g_overrideMsgUntil = now + 3200ULL;
                    g_wakeUntilTick = now + 15000ULL;
                    if (g_animTimer && !g_animTimer.IsEnabled()) g_animTimer.Start();
                    UpdateVisuals();
                    RaiseOverlayTopmost();
                    return 0;
                }
            }
            if (g_poseAnims.empty()) {
                ModSettings cfg = GetSettingsCopy();
                StartPackDownloadAsync(cfg.packsRepoBaseUrl, cfg.packsDownloadPack);
                UpdateVisuals();
            } else if (g_appMode == AppMode::Collapsed) {
                StartExpandAnimation(true);
            } else if (g_appMode == AppMode::Expanded) {
                ApplyTamagotchiAction(false);
                UpdateVisuals();
            }
            RaiseOverlayTopmost();
            return 0;

        case WM_LBUTTONUP:
            RaiseOverlayTopmost();
            return 0;

        case WM_RBUTTONDOWN:
            if (g_isDragging) {
                EndOverlayDrag(false);
            }
            return 0;

        case WM_RBUTTONUP:
            if (!g_isDragging) {
                if (g_appMode == AppMode::Expanded) {
                    StartCollapseAnimation(true);
                } else if (g_appMode == AppMode::Collapsed) {
                    g_shortcutsMode = !g_shortcutsMode;
                    g_shortcutsLeaveTick = 0;
                    UpdateVisuals();
                }
            }
            return 0;

        case WM_CONTEXTMENU:
            return 0;
    }
    return DefWindowProcW(hwnd, msg, wParam, lParam);
}

LRESULT CALLBACK OverlayWndProc(HWND hwnd, UINT msg, WPARAM wParam, LPARAM lParam) {
    try {
        return OverlayWndProcInner(hwnd, msg, wParam, lParam);
    } catch (...) {
        return DefWindowProcW(hwnd, msg, wParam, lParam);
    }
}

HINSTANCE GetCurrentModInstance() {
    HMODULE hm = nullptr;
    if (GetModuleHandleExW(GET_MODULE_HANDLE_EX_FLAG_FROM_ADDRESS |
                               GET_MODULE_HANDLE_EX_FLAG_UNCHANGED_REFCOUNT,
                           reinterpret_cast<LPCWSTR>(&GetCurrentModInstance), &hm) && hm) {
        return hm;
    }
    return GetModuleHandleW(nullptr);
}

void DestroyOverlayWindow();

void EnsureOverlayWindow() {
    if (g_overlayWnd && IsWindow(g_overlayWnd)) return;
    HINSTANCE hInst = GetCurrentModInstance();
    if (!g_overlayClassReg) {
        WNDCLASSEXW wc{};
        wc.cbSize = sizeof(wc);
        wc.lpfnWndProc = OverlayWndProc;
        wc.hInstance = hInst;
        wc.hCursor = LoadCursorW(nullptr, IDC_HAND);
        wc.lpszClassName = kOverlayClass;
        if (RegisterClassExW(&wc) || GetLastError() == ERROR_CLASS_ALREADY_EXISTS) {
            g_overlayClassReg = true;
        }
    }
    DWORD exStyle = WS_EX_LAYERED | WS_EX_TOPMOST | WS_EX_TOOLWINDOW | WS_EX_NOACTIVATE;
    static auto pCreateWindowInBand = reinterpret_cast<CreateWindowInBand_t>(
        GetProcAddress(GetModuleHandleW(L"user32.dll"), "CreateWindowInBand"));
    if (pCreateWindowInBand) {
        g_overlayWnd = pCreateWindowInBand(
            exStyle, kOverlayClass, L"", WS_POPUP,
            0, 0, 1, 1,
            nullptr, nullptr, hInst, nullptr, kZbidSystemTools);
        if (!g_overlayWnd) {
            Wh_Log(L"CreateWindowInBand(ZBID_SYSTEM_TOOLS) failed: %u", GetLastError());
        }
    }
    if (!g_overlayWnd) {
        g_overlayWnd = CreateWindowExW(
            exStyle, kOverlayClass, L"", WS_POPUP,
            0, 0, 1, 1,
            nullptr, nullptr, hInst, nullptr);
    }
    g_overlayMouseTracked = false;
    g_lastOverlayPose.clear();
    g_lastOverlayW = 0;
    g_lastOverlayH = 0;
}

void DestroyOverlayWindow() {
    if (g_overlayWnd) {
        if (IsWindow(g_overlayWnd)) DestroyWindow(g_overlayWnd);
        g_overlayWnd = nullptr;
    }
    if (g_overlayClassReg) {
        UnregisterClassW(kOverlayClass, GetCurrentModInstance());
        g_overlayClassReg = false;
    }
    g_overlayMouseTracked = false;
    g_lastOverlayPose.clear();
    g_lastOverlayW = 0;
    g_lastOverlayH = 0;
}

bool IsAntigravityRunning() {
    HANDLE snap = CreateToolhelp32Snapshot(TH32CS_SNAPPROCESS, 0);
    if (snap == INVALID_HANDLE_VALUE) return true;
    std::unordered_set<DWORD> agyPids;
    PROCESSENTRY32W pe{};
    pe.dwSize = sizeof(pe);
    if (Process32FirstW(snap, &pe)) {
        do {
            if (_wcsicmp(pe.szExeFile, L"Antigravity.exe") == 0) {
                agyPids.insert(pe.th32ProcessID);
            }
        } while (Process32NextW(snap, &pe));
    }
    CloseHandle(snap);
    if (agyPids.empty()) return false;

    // Electron/Antigravity can leave headless background helper processes alive after closing the window.
    // Check for at least one real visible top-level Antigravity window (minimized windows still have WS_VISIBLE!).
    struct EnumCtx {
        const std::unordered_set<DWORD>* pids;
        bool hasVisibleWindow = false;
    } ctx{&agyPids, false};

    EnumWindows([](HWND hwnd, LPARAM lp) -> BOOL {
        auto* c = reinterpret_cast<EnumCtx*>(lp);
        DWORD pid = 0;
        GetWindowThreadProcessId(hwnd, &pid);
        if (c->pids->find(pid) == c->pids->end()) return TRUE;
        if (!IsWindowVisible(hwnd)) return TRUE;
        if (GetWindow(hwnd, GW_OWNER) != nullptr) return TRUE;
        if ((GetWindowLongPtrW(hwnd, GWL_EXSTYLE) & WS_EX_TOOLWINDOW) != 0) return TRUE;
        if (GetWindowTextLengthW(hwnd) <= 0) return TRUE;
        c->hasVisibleWindow = true;
        return FALSE;
    }, reinterpret_cast<LPARAM>(&ctx));

    return ctx.hasVisibleWindow;
}

void LaunchAntigravityApp() {
    if (GetFileAttributesW(g_antigravityExePath.c_str()) != INVALID_FILE_ATTRIBUTES) {
        ShellExecuteW(nullptr, L"open", g_antigravityExePath.c_str(), nullptr, nullptr, SW_SHOWNORMAL);
    } else {
        ShellExecuteW(nullptr, L"open", L"Antigravity.exe", nullptr, nullptr, SW_SHOWNORMAL);
    }
}

void BuildGeminiStarPath(Gdiplus::GraphicsPath& path, float cx, float cy, float r, float angleDeg) {
    float rad = angleDeg * 3.14159265f / 180.0f;
    float cs = std::cos(rad);
    float sn = std::sin(rad);
    auto rot = [&](float x, float y) -> Gdiplus::PointF {
        return Gdiplus::PointF(cx + x * cs - y * sn, cy + x * sn + y * cs);
    };
    // Iconic smooth 4-point Google Gemini sparkle silhouette
    float k = r * 0.14f;
    Gdiplus::PointF top = rot(0.0f, -r);
    Gdiplus::PointF right = rot(r, 0.0f);
    Gdiplus::PointF bottom = rot(0.0f, r);
    Gdiplus::PointF left = rot(-r, 0.0f);

    path.AddBezier(top, rot(k, -k), rot(k, -k), right);
    path.AddBezier(right, rot(k, k), rot(k, k), bottom);
    path.AddBezier(bottom, rot(-k, k), rot(-k, k), left);
    path.AddBezier(left, rot(-k, -k), rot(-k, -k), top);
    path.CloseFigure();
}

void DrawGeminiStar(Gdiplus::Graphics& g, float cx, float cy, float radius, float angleDeg, float alpha, float glowBoost) {
    if (radius < 1.0f || alpha <= 0.01f) return;
    alpha = std::clamp(alpha, 0.0f, 1.0f);

    // Sleek, tight radial glow with smooth exponential falloff to 0 alpha well before canvas bounds (never clips into a square!)
    {
        float gr = radius * (1.28f + glowBoost * 0.16f);
        Gdiplus::GraphicsPath gp;
        gp.AddEllipse(cx - gr, cy - gr, gr * 2.0f, gr * 2.0f);
        Gdiplus::PathGradientBrush pgb(&gp);
        float maxA = std::clamp((52.0f + glowBoost * 56.0f) * alpha, 0.0f, 150.0f);
        Gdiplus::Color cMid = g_activePack.starColors[1];
        // PathGradientBrush interpolation: position 0.0 = outer edge, 1.0 = center
        Gdiplus::Color glowCols[4] = {
            Gdiplus::Color(0, cMid.GetR(), cMid.GetG(), cMid.GetB()),
            Gdiplus::Color(static_cast<BYTE>(maxA * 0.12f), cMid.GetR(), cMid.GetG(), cMid.GetB()),
            Gdiplus::Color(static_cast<BYTE>(maxA * 0.48f), cMid.GetR(), cMid.GetG(), cMid.GetB()),
            Gdiplus::Color(static_cast<BYTE>(maxA), 145, 165, 255)
        };
        Gdiplus::REAL glowPos[4] = {0.0f, 0.38f, 0.72f, 1.0f};
        pgb.SetInterpolationColors(glowCols, glowPos, 4);
        g.FillPath(&pgb, &gp);
    }

    // Main 4-point star with active pack's 3-stop gradient colors
    Gdiplus::GraphicsPath star;
    BuildGeminiStarPath(star, cx, cy, radius, angleDeg);
    Gdiplus::Color c0 = g_activePack.starColors[0];
    Gdiplus::Color c1 = g_activePack.starColors[1];
    Gdiplus::Color c2 = g_activePack.starColors[2];
    BYTE aByte = static_cast<BYTE>(255 * alpha);
    Gdiplus::LinearGradientBrush brush(
        Gdiplus::PointF(cx - radius, cy - radius),
        Gdiplus::PointF(cx + radius, cy + radius),
        Gdiplus::Color(aByte, c0.GetR(), c0.GetG(), c0.GetB()),
        Gdiplus::Color(aByte, c2.GetR(), c2.GetG(), c2.GetB()));
    Gdiplus::Color colors[3] = {
        Gdiplus::Color(aByte, c0.GetR(), c0.GetG(), c0.GetB()),
        Gdiplus::Color(aByte, c1.GetR(), c1.GetG(), c1.GetB()),
        Gdiplus::Color(aByte, c2.GetR(), c2.GetG(), c2.GetB())
    };
    Gdiplus::REAL positions[3] = {0.0f, 0.52f, 1.0f};
    brush.SetInterpolationColors(colors, positions, 3);
    g.FillPath(&brush, &star);

    // Subtle bright white core sparkle
    Gdiplus::GraphicsPath inner;
    BuildGeminiStarPath(inner, cx, cy, radius * (0.42f + glowBoost * 0.18f), angleDeg);
    BYTE coreA = static_cast<BYTE>(std::clamp((175.0f + glowBoost * 80.0f) * alpha, 0.0f, 255.0f));
    Gdiplus::SolidBrush coreBrush(Gdiplus::Color(coreA, 245, 250, 255));
    g.FillPath(&coreBrush, &inner);
}

void DrawSparkleParticle(Gdiplus::Graphics& g, float x, float y, float r, float angleDeg, Gdiplus::Color col) {
    if (r < 1.2f || col.GetA() < 4) return;
    Gdiplus::GraphicsPath p;
    BuildGeminiStarPath(p, x, y, r, angleDeg);
    Gdiplus::SolidBrush br(col);
    g.FillPath(&br, &p);
}

void CommitOverlayCanvas(int physX, int physY, int physW, int physH,
                         auto&& drawFn) {
    EnsureOverlayWindow();
    if (!g_overlayWnd || physW < 1 || physH < 1) return;

    HDC screenDC = GetDC(nullptr);
    HDC memDC = CreateCompatibleDC(screenDC);
    BITMAPINFO bmi{};
    bmi.bmiHeader.biSize = sizeof(BITMAPINFOHEADER);
    bmi.bmiHeader.biWidth = physW;
    bmi.bmiHeader.biHeight = -physH;
    bmi.bmiHeader.biPlanes = 1;
    bmi.bmiHeader.biBitCount = 32;
    bmi.bmiHeader.biCompression = BI_RGB;

    void* bits = nullptr;
    HBITMAP hBmp = CreateDIBSection(memDC, &bmi, DIB_RGB_COLORS, &bits, nullptr, 0);
    if (hBmp && bits) {
        HGDIOBJ oldObj = SelectObject(memDC, hBmp);
        memset(bits, 0, static_cast<size_t>(physW) * static_cast<size_t>(physH) * 4);
        {
            // Render directly into PixelFormat32bppPARGB backed by the DIBSection so GDI+ produces
            // exact premultiplied alpha for UpdateLayeredWindow (no double-premultiplication darkening!)
            Gdiplus::Bitmap targetBmp(physW, physH, physW * 4, PixelFormat32bppPARGB, static_cast<BYTE*>(bits));
            Gdiplus::Graphics g(&targetBmp);
            g.SetCompositingMode(Gdiplus::CompositingModeSourceOver);
            g.SetInterpolationMode(Gdiplus::InterpolationModeHighQualityBicubic);
            g.SetPixelOffsetMode(Gdiplus::PixelOffsetModeHighQuality);
            g.SetSmoothingMode(Gdiplus::SmoothingModeHighQuality);
            drawFn(g);
        }

        POINT ptDst{physX, physY};
        SIZE sz{physW, physH};
        POINT ptSrc{0, 0};
        BLENDFUNCTION bf{AC_SRC_OVER, 0, 255, AC_SRC_ALPHA};
        UpdateLayeredWindow(g_overlayWnd, screenDC, &ptDst, &sz, memDC, &ptSrc, 0, &bf, ULW_ALPHA);

        SelectObject(memDC, oldObj);
        DeleteObject(hBmp);
        g_lastOverlayX = physX;
        g_lastOverlayY = physY;
        g_lastOverlayW = physW;
        g_lastOverlayH = physH;
    }
    DeleteDC(memDC);
    ReleaseDC(nullptr, screenDC);

    SetWindowPos(g_overlayWnd, HWND_TOPMOST, 0, 0, 0, 0,
                 SWP_NOMOVE | SWP_NOSIZE | SWP_NOACTIVATE | SWP_SHOWWINDOW);
    g_lastTopmostTick = GetTickCount64();
}

void RenderCollapsedGeminiStar() {
    if (!g_taskbarWindow || !IsWindow(g_taskbarWindow) || !IsWindowVisible(g_taskbarWindow) ||
        IsFullscreenAppActive() || g_hiddenByTaskbarOverlap) {
        if (g_overlayWnd && IsWindowVisible(g_overlayWnd)) ShowWindow(g_overlayWnd, SW_HIDE);
        return;
    }
    SetOverlayClickThrough(false);
    ModSettings cfg = GetSettingsCopy();
    UINT dpi = GetDpiForWindow(g_taskbarWindow);
    if (dpi < 96) dpi = 96;
    double scale = static_cast<double>(dpi) / 96.0;

    RECT tbRect{};
    if (!GetWindowRect(g_taskbarWindow, &tbRect)) return;
    int tbPhysH = std::max(36, static_cast<int>(tbRect.bottom - tbRect.top));
    int starSlotPhys = std::max(tbPhysH, static_cast<int>(std::round(56.0 * scale)));
    int pad = static_cast<int>(std::round(18.0 * scale));
    int leftOffsetPhys = static_cast<int>(std::round(cfg.leftOffset * scale));
    int padLeft = std::min(pad, std::max(0, leftOffsetPhys));
    int canvasW = starSlotPhys + padLeft + pad;
    int canvasH = starSlotPhys + pad * 2;
    int physX = tbRect.left + leftOffsetPhys - padLeft;
    int physY = tbRect.bottom - tbPhysH / 2 - canvasH / 2;

    float breath = 1.0f + 0.045f * static_cast<float>(std::sin(g_starBreathPhase));
    float hoverScale = 1.0f + 0.16f * static_cast<float>(g_starHoverAnim);
    float angle = 15.0f * static_cast<float>(g_starHoverAnim);
    float baseR = static_cast<float>(16.5 * scale) * breath * hoverScale;
    float cx = static_cast<float>(padLeft) + starSlotPhys * 0.5f;
    float cy = canvasH * 0.5f;

    CommitOverlayCanvas(physX, physY, canvasW, canvasH, [&](Gdiplus::Graphics& g) {
        DrawGeminiStar(g, cx, cy, baseR, angle, 1.0f, static_cast<float>(g_starHoverAnim) * 0.7f);
    });
    g_lastOverlayPose = L"__star__";
}

float EaseOutBack(float t) {
    float c1 = 1.70158f;
    float c3 = c1 + 1.0f;
    float u = t - 1.0f;
    return 1.0f + c3 * u * u * u + c1 * u * u;
}

float EaseOutElastic(float t) {
    if (t <= 0.0f) return 0.0f;
    if (t >= 1.0f) return 1.0f;
    return std::pow(2.0f, -10.0f * t) * std::sin((t * 10.0f - 0.75f) * (2.0f * 3.14159265f / 3.0f)) + 1.0f;
}

void ApplyBubbleWidthVisual(double bodyW);

// Returns true while transition animation is still playing
bool StepTransitionAnimation() {
    if (g_appMode != AppMode::Collapsing && g_appMode != AppMode::Expanding) return false;
    if (!g_taskbarWindow || !IsWindow(g_taskbarWindow)) return false;

    uint64_t nowTick = GetTickCount64();
    bool isCollapsing = (g_appMode == AppMode::Collapsing);
    float durationMs = isCollapsing ? 740.0f : 920.0f;
    float t = std::clamp(static_cast<float>(nowTick - g_transStartTick) / durationMs, 0.0f, 1.0f);

    ModSettings cfg = GetSettingsCopy();
    UINT dpi = GetDpiForWindow(g_taskbarWindow);
    if (dpi < 96) dpi = 96;
    double scale = static_cast<double>(dpi) / 96.0;
    RECT tbRect{};
    if (!GetWindowRect(g_taskbarWindow, &tbRect)) return false;
    int tbPhysH = std::max(36, static_cast<int>(tbRect.bottom - tbRect.top));

    // Wide tall canvas above left edge of taskbar so supernova shockwave & confetti stars fly freely!
    int canvasW = static_cast<int>(std::round(240.0 * scale));
    int canvasH = static_cast<int>(std::round(185.0 * scale));
    int anchorLeft = tbRect.left + static_cast<int>(std::round(cfg.leftOffset * scale));
    int padLeft = static_cast<int>(std::round(42.0 * scale));
    int physX = std::max(static_cast<int>(tbRect.left), anchorLeft - padLeft);
    int actualPadLeft = anchorLeft - physX;
    int physY = tbRect.bottom - canvasH;

    Gdiplus::Bitmap* bmp = GetCurrentFrameBitmap(g_transPose);
    if (!bmp) bmp = GetCurrentFrameBitmap(L"done");
    if (!bmp) bmp = GetCurrentFrameBitmap(L"idle_sit");

    double petLogicalH = cfg.overflowTaskbar ? static_cast<double>(cfg.petHeight) : std::max(44.0, g_taskbarHeight);
    double aspect = bmp ? (static_cast<double>(bmp->GetWidth()) / std::max(1.0, static_cast<double>(bmp->GetHeight()))) : 1.15;
    float petPhysH = static_cast<float>(petLogicalH * scale);
    float petPhysW = static_cast<float>(petLogicalH * aspect * scale);

    // Exact same center as RenderCollapsedGeminiStar() -> ZERO pixel jump at handoff!
    int starCanvasPhys = std::max(tbPhysH, static_cast<int>(std::round(56.0 * scale)));
    float starCx = static_cast<float>(actualPadLeft) + starCanvasPhys * 0.5f;
    float starCy = static_cast<float>(canvasH) - tbPhysH * 0.5f;
    float petCx = static_cast<float>(actualPadLeft) + petPhysW * 0.5f;
    float petBottomY = static_cast<float>(canvasH);

    // Animate XAML speech bubble collapse/expand smoothly
    if (g_bubbleWrap && g_bubble) {
        if (isCollapsing) {
            float bt = std::clamp(t / 0.38f, 0.0f, 1.0f);
            float inv = 1.0f - bt * bt;
            g_bubbleWrap.Opacity(inv);
            ApplyBubbleWidthVisual(std::max(28.0, g_targetBubbleWidth * inv));
            if (bt >= 1.0f) g_bubbleWrap.Visibility(Visibility::Collapsed);
            if (g_petBox) g_petBox.Width(std::max(48.0, 48.0 + (g_targetPetBoxWidth - 48.0) * inv));
        } else {
            if (t >= 0.45f) {
                g_bubbleWrap.Visibility(Visibility::Visible);
                float bt = std::clamp((t - 0.45f) / 0.50f, 0.0f, 1.0f);
                float eased = std::clamp(EaseOutBack(bt), 0.0f, 1.08f);
                g_bubbleWrap.Opacity(std::clamp(bt * 1.4f, 0.0f, 1.0f));
                ApplyBubbleWidthVisual(std::max(28.0, g_targetBubbleWidth * eased));
            } else {
                g_bubbleWrap.Visibility(Visibility::Collapsed);
            }
            if (g_petBox) {
                float pt = std::clamp((t - 0.25f) / 0.45f, 0.0f, 1.0f);
                g_petBox.Width(48.0 + (g_targetPetBoxWidth - 48.0) * std::min(1.0f, pt * pt * (3.0f - 2.0f * pt)));
            }
        }
    }

    const Gdiplus::Color kSparkColors[4] = {
        g_activePack.starColors[0],
        g_activePack.starColors[1],
        g_activePack.starColors[2],
        Gdiplus::Color(255, 255, 225, 120)
    };

    CommitOverlayCanvas(physX, physY, canvasW, canvasH, [&](Gdiplus::Graphics& g) {
        if (isCollapsing) {
            // Phase 1 & 2 (0.00 -> 0.62): Gemini-chan hops slightly, spins fast & shrinks into the Gemini star
            if (bmp && t < 0.62f) {
                float p = t / 0.62f;
                float hop = -std::sin(p * 3.14159f) * static_cast<float>(22.0 * scale);
                float sc = (p < 0.18f) ? (1.0f + 0.10f * (p / 0.18f)) : std::max(0.0f, 1.10f * (1.0f - (p - 0.18f) / 0.82f));
                float angle = (p > 0.12f) ? ((p - 0.12f) * (p - 0.12f) * 520.0f) : 0.0f;
                float cx = petCx + (starCx - petCx) * (p * p);
                float cy = (petBottomY - petPhysH * 0.5f) + (starCy - (petBottomY - petPhysH * 0.5f)) * (p * p) + hop;

                Gdiplus::GraphicsState st = g.Save();
                g.TranslateTransform(cx, cy);
                g.RotateTransform(angle);
                g.ScaleTransform(sc, sc);
                g.DrawImage(bmp, Gdiplus::RectF(-petPhysW * 0.5f, -petPhysH * 0.5f, petPhysW, petPhysH));
                g.Restore(st);
            }

            // Swirling implosion sparkles (0.12 -> 0.72)
            if (t > 0.12f && t < 0.75f) {
                float sp = (t - 0.12f) / 0.63f;
                for (int i = 0; i < 12; i++) {
                    float baseAng = i * (6.28318f / 12.0f) + sp * 4.5f;
                    float dist = (1.0f - sp) * static_cast<float>((46.0 + (i % 3) * 18.0) * scale);
                    float px = starCx + std::cos(baseAng) * dist;
                    float py = starCy + std::sin(baseAng) * dist - (1.0f - sp) * static_cast<float>(12.0 * scale);
                    float pr = static_cast<float>((5.0 + (i % 3) * 2.5) * scale) * std::sin(sp * 3.14159f);
                    Gdiplus::Color base = kSparkColors[i % 4];
                    BYTE a = static_cast<BYTE>(255 * std::sin(sp * 3.14159f));
                    DrawSparkleParticle(g, px, py, pr, baseAng * 57.3f, Gdiplus::Color(a, base.GetR(), base.GetG(), base.GetB()));
                }
            }

            // Phase 3 (0.50 -> 1.00): Shockwave ring + elastic pop-in of Gemini star!
            if (t >= 0.50f) {
                float st = (t - 0.50f) / 0.50f;
                float ringR = static_cast<float>((10.0 + st * 44.0) * scale);
                BYTE ringA = static_cast<BYTE>(std::max(0.0f, (1.0f - st) * 200.0f));
                Gdiplus::Pen pen(Gdiplus::Color(ringA, 130, 175, 255), static_cast<float>(2.5 * scale));
                g.DrawEllipse(&pen, starCx - ringR, starCy - ringR, ringR * 2.0f, ringR * 2.0f);

                float starSc = EaseOutElastic(st);
                float r = static_cast<float>(16.5 * scale) * starSc;
                DrawGeminiStar(g, starCx, starCy, r, (1.0f - st) * 90.0f, std::min(1.0f, st * 2.5f), (1.0f - st) * 1.1f);
            }
        } else {
            // EXPANDING (FAT JUICY LAUNCH ANIMATION!)
            // Phase 1 (0.00 -> 0.30): Star charges up, squashes, spins rapidly & pulls energy in
            if (t < 0.34f) {
                float ct = std::clamp(t / 0.30f, 0.0f, 1.0f);
                float sc = (ct < 0.72f) ? (1.0f - 0.30f * (ct / 0.72f)) : (0.70f + 0.95f * ((ct - 0.72f) / 0.28f));
                float angle = ct * ct * 560.0f;
                float alpha = (t < 0.28f) ? 1.0f : std::max(0.0f, 1.0f - (t - 0.28f) / 0.06f);
                DrawGeminiStar(g, starCx, starCy, static_cast<float>(16.5 * scale) * sc, angle, alpha, ct * 1.4f);

                // Inward charge particles
                for (int i = 0; i < 10; i++) {
                    float ang = i * (6.28318f / 10.0f) - ct * 3.2f;
                    float dist = (1.0f - ct) * static_cast<float>(55.0 * scale);
                    float px = starCx + std::cos(ang) * dist;
                    float py = starCy + std::sin(ang) * dist;
                    float pr = static_cast<float>(5.5 * scale) * ct;
                    Gdiplus::Color base = kSparkColors[i % 4];
                    DrawSparkleParticle(g, px, py, pr, ang * 57.3f, Gdiplus::Color(static_cast<BYTE>(220 * alpha), base.GetR(), base.GetG(), base.GetB()));
                }
            }

            // Phase 2 (0.26 -> 0.92): SUPERNOVA SHOCKWAVE + 16 CONFETTI STARS flying high above taskbar!
            if (t >= 0.26f) {
                float bt = std::clamp((t - 0.26f) / 0.66f, 0.0f, 1.0f);

                // Double shockwave rings
                for (int rIdx = 0; rIdx < 2; rIdx++) {
                    float rt = std::clamp((bt - rIdx * 0.08f) / 0.55f, 0.0f, 1.0f);
                    if (rt > 0.0f && rt < 1.0f) {
                        float rad = static_cast<float>((12.0 + rt * (88.0 - rIdx * 18.0)) * scale);
                        BYTE ra = static_cast<BYTE>(std::max(0.0f, (1.0f - rt) * (1.0f - rt) * 235.0f));
                        Gdiplus::Color rc = (rIdx == 0) ? Gdiplus::Color(ra, 85, 210, 255) : Gdiplus::Color(ra, 215, 115, 255);
                        Gdiplus::Pen pen(rc, static_cast<float>((3.8f - rt * 2.5f) * scale));
                        g.DrawEllipse(&pen, petCx - rad, starCy - rad - static_cast<float>(14.0 * scale), rad * 2.0f, rad * 2.0f);
                    }
                }

                // Bright central flash
                if (bt < 0.28f) {
                    float ft = bt / 0.28f;
                    float fr = static_cast<float>((28.0 + ft * 42.0) * scale);
                    Gdiplus::GraphicsPath fp;
                    fp.AddEllipse(petCx - fr, starCy - fr - static_cast<float>(14.0 * scale), fr * 2.0f, fr * 2.0f);
                    Gdiplus::PathGradientBrush pgb(&fp);
                    pgb.SetCenterColor(Gdiplus::Color(static_cast<BYTE>((1.0f - ft) * 230), 255, 255, 255));
                    Gdiplus::Color surr(0, 120, 170, 255);
                    int cnt = 1;
                    pgb.SetSurroundColors(&surr, &cnt);
                    g.FillPath(&pgb, &fp);
                }

                // Gemini-chan elastic spring pop-out!
                if (bmp) {
                    float pt = std::clamp((t - 0.27f) / 0.52f, 0.0f, 1.0f);
                    float sc = std::max(0.05f, EaseOutElastic(pt));
                    float jump = -std::sin(std::min(1.0f, pt * 1.4f) * 3.14159f) * static_cast<float>(20.0 * scale);
                    float tilt = (1.0f - pt) * std::sin(pt * 14.0f) * 14.0f;

                    Gdiplus::GraphicsState st = g.Save();
                    g.TranslateTransform(petCx, petBottomY + jump);
                    g.RotateTransform(tilt);
                    g.ScaleTransform(sc, sc);
                    g.DrawImage(bmp, Gdiplus::RectF(-petPhysW * 0.5f, -petPhysH, petPhysW, petPhysH));
                    g.Restore(st);
                }

                // 16 Star Confetti Particles exploding outward & upward with gravity!
                for (int i = 0; i < 16; i++) {
                    float frac = static_cast<float>(i) / 16.0f;
                    // Fan mainly upward and outward (-165° to -15°)
                    float ang = (-2.95f) + frac * 2.75f + ((i % 3) - 1) * 0.08f;
                    float spd = static_cast<float>((78.0 + (i % 4) * 26.0) * scale);
                    float vx = std::cos(ang) * spd;
                    float vy = std::sin(ang) * spd;
                    float grav = static_cast<float>(135.0 * scale);
                    float px = petCx + vx * bt;
                    float py = (starCy - static_cast<float>(10.0 * scale)) + vy * bt + 0.5f * grav * bt * bt;
                    float pr = static_cast<float>((6.5 + (i % 3) * 3.2) * scale) * (1.0f - bt * 0.7f);
                    BYTE pa = static_cast<BYTE>(std::clamp((1.0f - bt * bt) * 255.0f, 0.0f, 255.0f));
                    Gdiplus::Color base = kSparkColors[i % 4];
                    DrawSparkleParticle(g, px, py, pr, bt * 280.0f + i * 25.0f,
                                        Gdiplus::Color(pa, base.GetR(), base.GetG(), base.GetB()));
                }
            }
        }
    });

    g_lastOverlayPose = L"__trans__";

    if (t >= 1.0f) {
        if (isCollapsing) {
            g_appMode = AppMode::Collapsed;
            g_overlayHovered = false;
            g_petBoxHovered = false;
            g_starHoverAnim = 0.0;
            g_starBreathPhase = 0.0;
            g_overlayMouseTracked = false;
            if (g_bubbleWrap) {
                g_bubbleWrap.Visibility(Visibility::Collapsed);
                g_bubbleWrap.Opacity(1.0);
            }
            if (g_petBox) {
                g_petBox.Width(56.0);
                ToolTipService::SetToolTip(g_petBox, box_value(Tr(L"Launch Antigravity ★", L"Запустить Antigravity ★")));
            }
            if (g_petImage) g_petImage.Visibility(Visibility::Collapsed);
            RenderCollapsedGeminiStar();
        } else {
            g_appMode = AppMode::Expanded;
            g_starHoverAnim = 0.0;
            g_animTickCount = 1; // start settled at dy=0 (no snap after landing)
            if (g_bubbleWrap) {
                g_bubbleWrap.Visibility(Visibility::Visible);
                g_bubbleWrap.Opacity(1.0);
            }
            if (g_petBox) {
                ToolTipService::SetToolTip(g_petBox, nullptr);
            }
            g_currentBubbleWidth = g_targetBubbleWidth;
            ApplyBubbleWidthVisual(g_currentBubbleWidth);
            g_currentPetBoxWidth = g_targetPetBoxWidth;
            if (g_petBox && cfg.overflowTaskbar) g_petBox.Width(g_currentPetBoxWidth);
            g_lastOverlayPose.clear();
            g_lastOverlayW = 0;
            g_lastOverlayH = 0;
        }
        return false;
    }
    return true;
}

void StartCollapseAnimation(bool manual) {
    if (g_appMode == AppMode::Collapsed || g_appMode == AppMode::Collapsing) return;
    g_manualCollapsed = manual;
    g_overlayHovered = false;
    g_petBoxHovered = false;
    g_bubbleHovered = false;
    g_actionsMode = false;
    g_shortcutsMode = false;
    g_shortcutsLeaveTick = 0;
    g_starHoverAnim = 0.0;
    g_starBreathPhase = 0.0;
    g_overlayMouseTracked = false;
    SetOverlayClickThrough(true);
    g_transPose = g_currentPoseKey.empty() ? L"idle_sit" : g_currentPoseKey;
    g_appMode = AppMode::Collapsing;
    g_transStartTick = GetTickCount64();
    if (g_petImage) g_petImage.Visibility(Visibility::Collapsed);
    if (g_animTimer && !g_animTimer.IsEnabled()) g_animTimer.Start();
}

void UpdateBubbleTargetWidth();

void StartExpandAnimation(bool triggerLaunch) {
    if (g_appMode == AppMode::Expanded || g_appMode == AppMode::Expanding) return;
    g_manualCollapsed = false;
    g_overlayHovered = false;
    g_petBoxHovered = false;
    g_bubbleHovered = false;
    g_actionsMode = false;
    g_shortcutsMode = false;
    g_shortcutsLeaveTick = 0;
    g_starHoverAnim = 0.0;
    g_overlayMouseTracked = false;
    SetOverlayClickThrough(true);
    uint64_t nowTick = GetTickCount64();
    if (triggerLaunch) {
        g_launchGraceUntil = nowTick + 18000ULL;
        if (!IsAntigravityRunning()) {
            LaunchAntigravityApp();
            g_overrideMsg1 = PackPhrase(g_activePack.welcome1, g_activePack.ruWelcome1);
            g_overrideMsg2 = PackPhrase(g_activePack.welcome2, g_activePack.ruWelcome2);
            g_overrideMsgUntil = nowTick + 5000ULL;
        } else {
            g_overrideMsg1 = PackPhrase(g_activePack.back1, g_activePack.ruBack1);
            g_overrideMsg2 = PackPhrase(g_activePack.back2, g_activePack.ruBack2);
            g_overrideMsgUntil = nowTick + 2600ULL;
        }
    } else {
        std::wstring s1 = PackPhrase(g_activePack.swap1, g_activePack.ruSwap1);
        g_overrideMsg1 = s1.empty() ? Tr(L"Antigravity started! ★", L"Antigravity запущен! ★") : s1;
        g_overrideMsg2 = Tr(L"Welcome back~", L"С возвращением~");
        g_overrideMsgUntil = nowTick + 3200ULL;
    }
    g_overridePose = L"done";
    g_overridePoseUntil = nowTick + 3200ULL;
    g_transPose = L"done";

    // Pre-populate bubble text & target widths BEFORE animation starts so there is zero text swap mid-animation!
    if (g_actionsBox) g_actionsBox.Visibility(Visibility::Collapsed);
    if (g_normalBox) g_normalBox.Visibility(Visibility::Visible);
    if (g_line1) g_line1.Text(g_overrideMsg1);
    if (g_line2) {
        g_line2.Text(g_overrideMsg2);
        g_line2.Visibility(g_overrideMsg2.empty() ? Visibility::Collapsed : Visibility::Visible);
    }
    UpdateBubbleTargetWidth();

    if (const PoseAnim* doneAnim = FindPoseAnim(L"done")) {
        ModSettings cfg = GetSettingsCopy();
        double aspect = static_cast<double>(doneAnim->width) / std::max(1.0, static_cast<double>(doneAnim->height));
        double logicalW = std::round(static_cast<double>(cfg.petHeight) * aspect);
        g_targetPetBoxWidth = std::max(56.0, logicalW + 4.0);
    }

    g_appMode = AppMode::Expanding;
    g_transStartTick = nowTick;
    if (g_petImage) g_petImage.Visibility(Visibility::Collapsed);
    if (g_bubbleWrap) {
        g_bubbleWrap.Visibility(Visibility::Visible);
        g_bubbleWrap.Opacity(0.0);
    }
    TriggerQuotaRefresh(true);
    if (g_animTimer && !g_animTimer.IsEnabled()) g_animTimer.Start();
}

bool StepSwapSparkleAnimation() {
    if (!g_swapAnimActive || !g_taskbarWindow || !IsWindow(g_taskbarWindow)) {
        g_swapAnimActive = false;
        return false;
    }
    ModSettings cfg = GetSettingsCopy();
    if (!cfg.overflowTaskbar || !IsWindowVisible(g_taskbarWindow) || IsFullscreenAppActive() || g_hiddenByTaskbarOverlap) {
        g_swapAnimActive = false;
        return false;
    }

    uint64_t nowTick = GetTickCount64();
    float t = std::clamp(static_cast<float>(nowTick - g_swapAnimStartTick) / 380.0f, 0.0f, 1.0f);

    std::wstring poseKey = g_currentPoseKey.empty() ? L"idle_sit" : g_currentPoseKey;
    Gdiplus::Bitmap* srcBmp = GetCurrentFrameBitmap(poseKey);
    if (!srcBmp) {
        g_swapAnimActive = false;
        return false;
    }

    UINT dpi = GetDpiForWindow(g_taskbarWindow);
    if (dpi < 96) dpi = 96;
    double scale = static_cast<double>(dpi) / 96.0;
    RECT tbRect{};
    if (!GetWindowRect(g_taskbarWindow, &tbRect)) {
        g_swapAnimActive = false;
        return false;
    }

    double aspect = static_cast<double>(srcBmp->GetWidth()) / std::max(1.0, static_cast<double>(srcBmp->GetHeight()));
    double logicalH = static_cast<double>(cfg.petHeight);
    if (poseKey == L"idle_peek") logicalH = std::max(44.0, std::round(logicalH * g_activePack.peekScale));
    double logicalW = std::round(logicalH * aspect);

    int pad = static_cast<int>(std::round(24.0 * scale));
    int petPhysW = std::max(1, static_cast<int>(std::round(logicalW * scale)));
    int petPhysH = std::max(1, static_cast<int>(std::round(logicalH * scale)));
    int canvasW = petPhysW + pad * 2;
    int canvasH = petPhysH + pad;
    int anchorX = tbRect.left + static_cast<int>(std::round(cfg.leftOffset * scale));
    int physX = std::max(static_cast<int>(tbRect.left), anchorX - pad);
    int actualPadL = anchorX - physX;
    int physY = tbRect.bottom - canvasH;

    const Gdiplus::Color cols[3] = {
        g_activePack.starColors[0],
        g_activePack.starColors[1],
        g_activePack.starColors[2]
    };

    CommitOverlayCanvas(physX, physY, canvasW, canvasH, [&](Gdiplus::Graphics& g) {
        float sc = 0.72f + 0.28f * EaseOutBack(t);
        float cx = static_cast<float>(actualPadL) + petPhysW * 0.5f;
        float cy = static_cast<float>(canvasH);

        Gdiplus::GraphicsState st = g.Save();
        g.TranslateTransform(cx, cy);
        g.ScaleTransform(sc, sc);
        g.DrawImage(srcBmp, Gdiplus::RectF(-petPhysW * 0.5f, -static_cast<float>(petPhysH),
                                           static_cast<float>(petPhysW), static_cast<float>(petPhysH)));
        g.Restore(st);

        // 10 crisp sparkle burst particles in the new pack's signature palette
        for (int i = 0; i < 10; i++) {
            float ang = -3.0f + (static_cast<float>(i) / 10.0f) * 3.0f;
            float dist = static_cast<float>((18.0 + t * 44.0) * scale);
            float px = cx + std::cos(ang) * dist;
            float py = (cy - petPhysH * 0.5f) + std::sin(ang) * dist;
            float pr = static_cast<float>((5.5 + (i % 2) * 2.5) * scale) * (1.0f - t * 0.75f);
            BYTE a = static_cast<BYTE>(std::clamp((1.0f - t * t) * 245.0f, 0.0f, 255.0f));
            Gdiplus::Color c = cols[i % 3];
            DrawSparkleParticle(g, px, py, pr, t * 220.0f + i * 30.0f, Gdiplus::Color(a, c.GetR(), c.GetG(), c.GetB()));
        }
    });
    g_lastOverlayPose = L"__swap__";

    if (t >= 1.0f) {
        g_swapAnimActive = false;
        g_lastOverlayPose.clear();
        g_lastOverlayFrameIdx = static_cast<size_t>(-1);
        return false;
    }
    return true;
}

void DrawHeartParticle(Gdiplus::Graphics& g, float cx, float cy, float r, Gdiplus::Color col) {
    Gdiplus::GraphicsPath path;
    path.AddBezier(cx, cy + r * 0.72f,
                   cx - r * 1.15f, cy + r * 0.05f,
                   cx - r * 0.85f, cy - r * 0.95f,
                   cx, cy - r * 0.30f);
    path.AddBezier(cx, cy - r * 0.30f,
                   cx + r * 0.85f, cy - r * 0.95f,
                   cx + r * 1.15f, cy + r * 0.05f,
                   cx, cy + r * 0.72f);
    path.CloseFigure();
    Gdiplus::SolidBrush br(col);
    g.FillPath(&br, &path);
}

void DrawExclaimBadge(Gdiplus::Graphics& g, float cx, float cy, float sz, BYTE alpha) {
    Gdiplus::SolidBrush glow(Gdiplus::Color(static_cast<BYTE>(alpha / 3), 255, 110, 165));
    g.FillEllipse(&glow, cx - sz * 0.65f, cy - sz * 0.65f, sz * 1.3f, sz * 1.3f);
    Gdiplus::SolidBrush fg(Gdiplus::Color(alpha, 255, 95, 145));
    Gdiplus::Pen outline(Gdiplus::Color(alpha, 255, 255, 255), 1.6f);
    // Vertical bar of '!'
    Gdiplus::RectF bar(cx - sz * 0.14f, cy - sz * 0.52f, sz * 0.28f, sz * 0.64f);
    g.FillRectangle(&fg, bar);
    g.DrawRectangle(&outline, bar);
    // Dot of '!'
    Gdiplus::RectF dot(cx - sz * 0.16f, cy + sz * 0.24f, sz * 0.32f, sz * 0.32f);
    g.FillEllipse(&fg, dot);
    g.DrawEllipse(&outline, dot);
}

bool GetTimeOfDayGreeting(std::wstring& outL1, std::wstring& outL2) {
    SYSTEMTIME st{};
    GetLocalTime(&st);
    int h = st.wHour;
    if (h >= 6 && h < 12) {
        outL1 = Tr(L"Good morning! ★", L"Доброе утро! ★");
        outL2 = Tr(L"Ready for a fresh day", L"Заряжаемся на новый день");
        return true;
    }
    if (h >= 18 && h < 23) {
        outL1 = Tr(L"Cozy evening ★", L"Уютный вечер ★");
        outL2 = Tr(L"How's the day going?", L"Как проходит день?");
        return true;
    }
    if (h >= 23 || h < 6) {
        outL1 = Tr(L"Night owl mode *yawns*", L"Ночной кодинг *зевает*");
        outL2 = Tr(L"Isn't it bedtime soon?", L"Может, скоро спать?");
        return true;
    }
    return false;
}

// Polling-rate-independent gesture detector (runs at 60 FPS while cursor is near Gemini-chan):
// - Fast horizontal shake (>= 3 reversals & >= 450 px/s in 550ms window) works even if cursor swings outside sprite!
// - Gentle head-rub (60..340 px/s strictly on upper head) spawns hearts & petting purr without conflicting with shake!
bool PollAliveCursorGestures(double scale) {
    if (!g_overlayWnd || !IsWindowVisible(g_overlayWnd) || g_appMode != AppMode::Expanded || g_isDragging) {
        g_cursorSamples.clear();
        g_rubDist = 0.0;
        return false;
    }
    RECT ovR{};
    POINT pt{};
    if (!GetWindowRect(g_overlayWnd, &ovR) || !GetCursorPos(&pt)) return false;

    int petLeft = ovR.left + g_overlayPadLeft;
    int petTop = ovR.top + g_overlayPadTop;
    int petW = std::max(24, g_lastPetPhysW);
    int petH = std::max(24, g_lastPetPhysH);
    double cx = petLeft + petW * 0.5;
    double cy = petTop + petH * 0.5;

    bool nearPet = (std::abs(pt.x - cx) <= 160.0 * scale) &&
                   (pt.y >= (petTop - 90.0 * scale)) && (pt.y <= (ovR.bottom + 20.0 * scale));
    if (!nearPet) {
        g_cursorSamples.clear();
        g_rubDist = 0.0;
        return false;
    }

    uint64_t now = GetTickCount64();
    bool onHead = (pt.x >= petLeft && pt.x <= petLeft + petW &&
                   pt.y >= petTop && pt.y <= petTop + static_cast<int>(petH * 0.56));

    // Record sample at ~25ms resolution (immune to 125Hz vs 1000Hz mouse polling differences!)
    if (g_cursorSamples.empty() || (now - g_cursorSamples.back().tick) >= 22ULL) {
        g_cursorSamples.push_back(CursorSample{pt.x, pt.y, now, onHead});
    }
    while (!g_cursorSamples.empty() && (now - g_cursorSamples.front().tick) > 550ULL) {
        g_cursorSamples.erase(g_cursorSamples.begin());
    }

    if (g_cursorSamples.size() >= 3) {
        // 1) Measure total distance, speed (px/s), and horizontal direction reversals with >= 14px segment hysteresis
        double totalDist = 0.0;
        int flips = 0;
        int curDir = 0;
        int anchorX = g_cursorSamples.front().x;
        double minSeg = 14.0 * scale;

        for (size_t i = 1; i < g_cursorSamples.size(); i++) {
            double ddx = static_cast<double>(g_cursorSamples[i].x - g_cursorSamples[i - 1].x);
            double ddy = static_cast<double>(g_cursorSamples[i].y - g_cursorSamples[i - 1].y);
            totalDist += std::hypot(ddx, ddy);

            int sx = g_cursorSamples[i].x - anchorX;
            if (std::abs(sx) >= minSeg) {
                int dir = (sx > 0) ? 1 : -1;
                if (curDir != 0 && dir != curDir) {
                    flips++;
                }
                curDir = dir;
                anchorX = g_cursorSamples[i].x;
            }
        }

        uint64_t spanMs = std::max<uint64_t>(40ULL, g_cursorSamples.back().tick - g_cursorSamples.front().tick);
        double speedPxSec = (totalDist * 1000.0) / static_cast<double>(spanMs);

        // 1) Rapid shake -> startled hop + '!' sparkle burst (works across & right in front of Gemini-chan!)
        if (flips >= 3 && speedPxSec >= 420.0 * scale && (now - g_lastShakeTick) > 3200ULL) {
            g_lastShakeTick = now;
            g_cursorSamples.clear();
            g_rubDist = 0.0;
            g_hopStartTick = now;
            float hx = static_cast<float>(g_overlayPadLeft) + petW * 0.5f;
            float hy = static_cast<float>(std::max(14, g_overlayPadTop));
            AliveParticle ex;
            ex.kind = AliveParticleKind::Exclaim;
            ex.x = hx + 8.0f;
            ex.y = hy;
            ex.vy = -18.0f;
            ex.size = 12.0f;
            ex.maxAge = 0.85f;
            ex.color = Gdiplus::Color(255, 255, 105, 155);
            if (g_particles.size() < 24) g_particles.push_back(ex);
            for (int i = 0; i < 4 && g_particles.size() < 24; i++) {
                AliveParticle sp;
                sp.kind = AliveParticleKind::Sparkle;
                float ang = -2.6f + i * 0.65f;
                sp.x = hx;
                sp.y = hy + 4.0f;
                sp.vx = std::cos(ang) * 34.0f;
                sp.vy = std::sin(ang) * 28.0f - 12.0f;
                sp.size = 6.5f;
                sp.maxAge = 0.72f;
                sp.color = g_activePack.starColors[i % 3];
                g_particles.push_back(sp);
            }
            static constexpr const wchar_t* kEnShake[3] = {
                L"Hey, don't scare me!", L"H-hey, that tickles!", L"Whoa, what happened?!"
            };
            static constexpr const wchar_t* kRuShake[3] = {
                L"Эй, не пугай так!", L"Ой, щекотно же!", L"Ого, что случилось?!"
            };
            uint32_t idx = (g_shakePhraseIdx++) % 3U;
            g_overridePose = FindPoseAnim(L"startled") ? L"startled" : L"error";
            g_overridePoseUntil = now + 1100ULL;
            g_overrideMsg1 = Tr(kEnShake[idx], kRuShake[idx]);
            g_overrideMsg2 = Tr(L"My ears are sensitive~", L"У меня чувствительные ушки~");
            g_overrideMsgUntil = now + 2400ULL;
            g_wakeUntilTick = now + 12000ULL;
            UpdateVisuals();
            return true;
        }

        // 2) Gentle head-rub -> only when moving smoothly on her head (55..320 px/s, not shaking!)
        if (onHead && flips < 2 && speedPxSec >= 55.0 * scale && speedPxSec <= 320.0 * scale) {
            const auto& prev = g_cursorSamples[g_cursorSamples.size() - 2];
            const auto& cur = g_cursorSamples.back();
            if (prev.onHead && (now - g_lastMoveTick) >= 20ULL) {
                g_lastMoveTick = now;
                g_rubDist += std::hypot(static_cast<double>(cur.x - prev.x), static_cast<double>(cur.y - prev.y));
                if (g_rubDist >= 110.0 * scale && (now - g_lastRubHeartTick) > 480ULL) {
                    g_rubDist = 0.0;
                    g_lastRubHeartTick = now;
                    int lx = pt.x - ovR.left;
                    int ly = pt.y - ovR.top;
                    if (g_particles.size() < 24) {
                        AliveParticle hrt;
                        hrt.kind = AliveParticleKind::Heart;
                        hrt.x = static_cast<float>(lx) + static_cast<float>((static_cast<int>(now % 13) - 6));
                        hrt.y = static_cast<float>(ly) - 4.0f;
                        hrt.vx = static_cast<float>((static_cast<int>((now / 7) % 15) - 7)) * 1.4f;
                        hrt.vy = -26.0f;
                        hrt.size = 7.5f + static_cast<float>(now % 3);
                        hrt.maxAge = 0.95f;
                        hrt.color = (now % 2 == 0)
                            ? Gdiplus::Color(255, 255, 107, 157)
                            : Gdiplus::Color(255, 255, 145, 188);
                        g_particles.push_back(hrt);
                    }
                    g_overridePose = L"petting";
                    g_overridePoseUntil = now + 2200ULL;
                    g_wakeUntilTick = now + 12000ULL;
                    if ((now - g_lastRubXpTick) > 6500ULL) {
                        g_lastRubXpTick = now;
                        g_tamaData.mood = std::clamp(g_tamaData.mood + 3, 0, 100);
                        g_tamaData.xp += 2;
                        g_tamaData.xpNext = std::max(50, 100 + (std::clamp(g_tamaData.level, 1, 9999) - 1) * 50);
                        if (g_tamaData.xp >= g_tamaData.xpNext && g_tamaData.level < 9999) {
                            g_tamaData.xp -= g_tamaData.xpNext;
                            g_tamaData.level += 1;
                            g_tamaData.xpNext = std::max(50, 100 + (g_tamaData.level - 1) * 50);
                        }
                        g_tamaData.lastUpdateMs = NowEpochMs();
                        SaveTamagotchi();
                        g_overrideMsg1 = Tr(L"Purr~ ♡", L"Мурр~ ♡");
                        g_overrideMsg2 = Tr(L"Right behind the ears~", L"За ушками самое то~");
                        g_overrideMsgUntil = now + 2000ULL;
                    }
                    UpdateVisuals();
                }
            }
        } else if (speedPxSec > 340.0 * scale) {
            g_rubDist = 0.0;
        }
    }
    return true; // keep 60 FPS timer alive while cursor is in the proximity zone
}

bool HasActiveAliveOverlayFx() {
    uint64_t now = GetTickCount64();
    bool hopping = (g_hopStartTick != 0 && (now - g_hopStartTick) < 340ULL);
    return !g_particles.empty() || g_flyStar.active || hopping ||
           std::abs(g_curLeanDeg) > 0.05 || std::abs(g_targetLeanDeg) > 0.05;
}

bool StepAliveOverlayFx(double scale, int canvasW, int padTop) {
    uint64_t now = GetTickCount64();
    float dt = (g_lastFxStepTick == 0)
        ? 0.016f
        : std::clamp(static_cast<float>(now - g_lastFxStepTick) / 1000.0f, 0.004f, 0.06f);
    g_lastFxStepTick = now;

    bool active = false;

    // Step particles
    for (auto it = g_particles.begin(); it != g_particles.end();) {
        it->age += dt;
        if (it->age >= it->maxAge) {
            it = g_particles.erase(it);
            continue;
        }
        it->x += it->vx * dt * static_cast<float>(scale);
        it->y += it->vy * dt * static_cast<float>(scale);
        if (it->kind == AliveParticleKind::Heart) {
            it->x += std::sin(it->age * 7.5f) * 14.0f * dt * static_cast<float>(scale);
        } else if (it->kind == AliveParticleKind::Sparkle) {
            it->vy += 45.0f * dt;
            it->rot += 210.0f * dt;
        }
        active = true;
        ++it;
    }

    // Step flying Gemini star
    if (g_flyStar.active) {
        float t = static_cast<float>(now - g_flyStar.startTick) / g_flyStar.durationMs;
        if (t >= 1.0f) {
            g_flyStar.active = false;
            g_flyStar.nextSpawnTick = now + 120000ULL + (now % 120000ULL);
        } else {
            float x0 = canvasW * 0.08f;
            float x1 = canvasW * 0.92f;
            g_flyStar.curX = g_flyStar.leftToRight ? (x0 + (x1 - x0) * t) : (x1 - (x1 - x0) * t);
            g_flyStar.curY = std::max(10.0f, padTop * 0.56f) +
                             std::sin(t * 6.28318f) * static_cast<float>(5.0 * scale);
            active = true;
        }
    }

    // Step hop
    if (g_hopStartTick != 0) {
        if ((now - g_hopStartTick) < 340ULL) {
            active = true;
        } else {
            g_hopStartTick = 0;
        }
    }

    // Smooth cursor lean
    double leanDiff = g_targetLeanDeg - g_curLeanDeg;
    if (std::abs(leanDiff) > 0.04) {
        g_curLeanDeg += leanDiff * 0.22;
        active = true;
    } else {
        g_curLeanDeg = g_targetLeanDeg;
    }

    return active;
}

void RenderOverlayPose(const std::wstring& poseKey, double bounceLogicalY) {
    ModSettings cfg = GetSettingsCopy();
    if (!cfg.overflowTaskbar || !g_taskbarWindow || !IsWindow(g_taskbarWindow)) {
        if (g_overlayWnd && IsWindowVisible(g_overlayWnd)) ShowWindow(g_overlayWnd, SW_HIDE);
        if (g_petImage) g_petImage.Visibility(Visibility::Visible);
        return;
    }

    if (g_petImage) g_petImage.Visibility(Visibility::Collapsed);

    if (!IsWindowVisible(g_taskbarWindow) || IsFullscreenAppActive() || g_hiddenByTaskbarOverlap) {
        if (g_overlayWnd && IsWindowVisible(g_overlayWnd)) ShowWindow(g_overlayWnd, SW_HIDE);
        return;
    }

    size_t frameIdx = 0;
    Gdiplus::Bitmap* srcBmp = GetCurrentFrameBitmap(poseKey, &frameIdx);
    if (!srcBmp) {
        // Zero-pack graceful fallback: show glowing Gemini star so user can click to download packs!
        if (g_petBox) {
            g_currentPetBoxWidth = 56.0;
            g_targetPetBoxWidth = 56.0;
            g_petBox.Width(56.0);
        }
        RenderCollapsedGeminiStar();
        return;
    }

    double aspect = static_cast<double>(srcBmp->GetWidth()) / std::max(1.0, static_cast<double>(srcBmp->GetHeight()));

    const PoseLayout* pLay = nullptr;
    auto layIt = g_activePack.poseLayout.find(poseKey);
    if (layIt != g_activePack.poseLayout.end()) {
        pLay = &layIt->second;
    }

    double basePetH = static_cast<double>(cfg.petHeight);
    double hRatio = basePetH / std::max(32.0, g_activePack.layoutRefHeight);
    double poseScale = pLay ? pLay->scale : (poseKey == L"idle_peek" ? g_activePack.peekScale : 1.0);
    double logicalH = std::max(36.0, std::round(basePetH * poseScale));
    double logicalW = std::round(logicalH * aspect);
    double dxLogical = pLay ? (pLay->dx * hRatio) : 0.0;
    double dyLogical = pLay ? (pLay->dy * hRatio) : 0.0;

    // Sync XAML hitbox width smoothly so speech bubble always sits snug right next to Gemini-chan
    // (respecting exact per-pose poseLayout.bubbleDx or poseBubbleTrim!)
    if (g_petBox) {
        double boxW = 0.0;
        if (pLay && pLay->hasBubbleDx) {
            boxW = std::max(56.0, std::round(logicalW + pLay->bubbleDx * hRatio) + 2.0);
        } else {
            double trimFrac = 0.0;
            auto trimIt = g_activePack.poseBubbleTrim.find(poseKey);
            if (trimIt != g_activePack.poseBubbleTrim.end()) {
                trimFrac = std::clamp(trimIt->second, 0.0, 0.45);
            } else if (poseKey == L"idle_lie") {
                trimFrac = 0.21;
            } else if (poseKey == L"sleeping") {
                trimFrac = 0.08;
            }
            boxW = std::max(56.0, std::round(logicalW * (1.0 - trimFrac)) + 2.0);
        }
        double curW = g_petBox.Width();
        if (std::isnan(curW)) {
            g_currentPetBoxWidth = boxW;
            g_targetPetBoxWidth = boxW;
            g_petBox.Width(boxW);
        } else if (std::abs(boxW - g_targetPetBoxWidth) > 0.5) {
            g_targetPetBoxWidth = boxW;
            if (g_animTimer && !g_animTimer.IsEnabled()) {
                g_animTimer.Start();
            }
        }
    }

    UINT dpi = GetDpiForWindow(g_taskbarWindow);
    if (dpi < 96) dpi = 96;
    double scale = static_cast<double>(dpi) / 96.0;

    RECT tbRect{};
    if (!GetWindowRect(g_taskbarWindow, &tbRect)) return;

    int petPhysW = std::clamp(static_cast<int>(std::round(logicalW * scale)), 1, 2048);
    int petPhysH = std::clamp(static_cast<int>(std::round(logicalH * scale)), 1, 2048);
    g_lastPetPhysW = petPhysW;
    g_lastPetPhysH = petPhysH;

    bool isPixelPack = (ToLowerW(g_activePack.id).find(L"pixel") != std::wstring::npos);
    int padSide = (cfg.aliveReactions && !g_isDragging) ? static_cast<int>(std::round(14.0 * scale)) : 0;
    int padTop = (cfg.aliveReactions && !g_isDragging) ? static_cast<int>(std::round(26.0 * scale)) : 0;

    int rawAnchorX = tbRect.left + static_cast<int>(std::round((cfg.leftOffset + dxLogical) * scale));
    int actualPadL = std::min(padSide, std::max(0, rawAnchorX - static_cast<int>(tbRect.left)));
    g_overlayPadLeft = actualPadL;
    g_overlayPadTop = padTop;

    int canvasW = std::clamp(petPhysW + actualPadL + padSide, 1, 2048);
    int canvasH = std::clamp(petPhysH + padTop, 1, 2048);

    double hopLogicalY = 0.0;
    if (g_hopStartTick != 0) {
        uint64_t elapsed = GetTickCount64() - g_hopStartTick;
        if (elapsed < 340ULL) {
            double ht = static_cast<double>(elapsed) / 340.0;
            hopLogicalY = -std::sin(ht * 3.14159265) * 9.0;
        } else {
            g_hopStartTick = 0;
        }
    }

    int physX = rawAnchorX - actualPadL;
    int physY = tbRect.bottom - canvasH + static_cast<int>(std::round((bounceLogicalY + dyLogical + hopLogicalY) * scale));

    EnsureOverlayWindow();
    if (!g_overlayWnd) return;
    SetOverlayClickThrough(false);

    bool fxActive = cfg.aliveReactions && (!g_particles.empty() || g_flyStar.active);
    bool leanChanged = !isPixelPack && (std::abs(g_curLeanDeg - g_lastRenderedLeanDeg) > 0.06);
    bool needRedraw = (poseKey != g_lastOverlayPose) || (frameIdx != g_lastOverlayFrameIdx) ||
                      (canvasW != g_lastOverlayW) || (canvasH != g_lastOverlayH) ||
                      fxActive || leanChanged;
    bool needMove = needRedraw || (physX != g_lastOverlayX) || (physY != g_lastOverlayY) || !IsWindowVisible(g_overlayWnd);

    if (needRedraw) {
        HDC screenDC = GetDC(nullptr);
        HDC memDC = CreateCompatibleDC(screenDC);
        BITMAPINFO bmi{};
        bmi.bmiHeader.biSize = sizeof(BITMAPINFOHEADER);
        bmi.bmiHeader.biWidth = canvasW;
        bmi.bmiHeader.biHeight = -canvasH;
        bmi.bmiHeader.biPlanes = 1;
        bmi.bmiHeader.biBitCount = 32;
        bmi.bmiHeader.biCompression = BI_RGB;

        void* bits = nullptr;
        HBITMAP hBmp = CreateDIBSection(memDC, &bmi, DIB_RGB_COLORS, &bits, nullptr, 0);
        if (hBmp && bits) {
            HGDIOBJ oldObj = SelectObject(memDC, hBmp);
            memset(bits, 0, static_cast<size_t>(canvasW) * static_cast<size_t>(canvasH) * 4);
            {
                // Render directly into PixelFormat32bppPARGB backed by the DIBSection so GDI+ writes
                // exact single-premultiplied ARGB for UpdateLayeredWindow (fixes dark semi-transparent halos!)
                Gdiplus::Bitmap targetBmp(canvasW, canvasH, canvasW * 4, PixelFormat32bppPARGB, static_cast<BYTE*>(bits));
                Gdiplus::Graphics g(&targetBmp);
                g.SetCompositingMode(Gdiplus::CompositingModeSourceOver);
                g.SetInterpolationMode(Gdiplus::InterpolationModeHighQualityBicubic);
                g.SetPixelOffsetMode(Gdiplus::PixelOffsetModeHighQuality);
                g.SetSmoothingMode(Gdiplus::SmoothingModeHighQuality);

                float leanDeg = (!isPixelPack && cfg.aliveReactions) ? static_cast<float>(g_curLeanDeg) : 0.0f;
                if (std::abs(leanDeg) > 0.04f) {
                    Gdiplus::GraphicsState st = g.Save();
                    float pivX = static_cast<float>(actualPadL) + petPhysW * 0.5f;
                    float pivY = static_cast<float>(padTop + petPhysH);
                    g.TranslateTransform(pivX, pivY);
                    g.RotateTransform(leanDeg);
                    g.TranslateTransform(-pivX, -pivY);
                    g.DrawImage(srcBmp, Gdiplus::Rect(actualPadL, padTop, petPhysW, petPhysH));
                    g.Restore(st);
                } else {
                    g.DrawImage(srcBmp, Gdiplus::Rect(actualPadL, padTop, petPhysW, petPhysH));
                }
                g_lastRenderedLeanDeg = leanDeg;
            }
            if (!isPixelPack) {
                SoftenPargbSilhouetteEdges(static_cast<BYTE*>(bits), canvasW, canvasH);
            }
            if (cfg.aliveReactions && (!g_particles.empty() || g_flyStar.active)) {
                Gdiplus::Bitmap fxBmp(canvasW, canvasH, canvasW * 4, PixelFormat32bppPARGB, static_cast<BYTE*>(bits));
                Gdiplus::Graphics fg(&fxBmp);
                fg.SetCompositingMode(Gdiplus::CompositingModeSourceOver);
                fg.SetSmoothingMode(Gdiplus::SmoothingModeHighQuality);

                if (g_flyStar.active) {
                    uint64_t now = GetTickCount64();
                    float t = std::clamp(static_cast<float>(now - g_flyStar.startTick) / g_flyStar.durationMs, 0.0f, 1.0f);
                    float edgeFade = std::min(1.0f, std::min(t * 7.0f, (1.0f - t) * 7.0f));
                    BYTE a = static_cast<BYTE>(std::clamp(edgeFade * 245.0f, 0.0f, 255.0f));
                    float sr = static_cast<float>(9.5 * scale);
                    // Soft glow halo behind flying star
                    Gdiplus::SolidBrush halo(Gdiplus::Color(static_cast<BYTE>(a / 3), 140, 175, 255));
                    fg.FillEllipse(&halo, g_flyStar.curX - sr * 1.15f, g_flyStar.curY - sr * 1.15f, sr * 2.3f, sr * 2.3f);
                    DrawSparkleParticle(fg, g_flyStar.curX, g_flyStar.curY, sr, t * 240.0f,
                                        Gdiplus::Color(a, 175, 205, 255));
                    DrawSparkleParticle(fg, g_flyStar.curX, g_flyStar.curY, sr * 0.52f, t * 240.0f,
                                        Gdiplus::Color(a, 255, 255, 255));
                }

                for (const auto& p : g_particles) {
                    float t = std::clamp(p.age / std::max(0.05f, p.maxAge), 0.0f, 1.0f);
                    float fade = (t < 0.15f) ? (t / 0.15f) : (1.0f - (t - 0.15f) / 0.85f);
                    BYTE a = static_cast<BYTE>(std::clamp(fade * 245.0f, 0.0f, 255.0f));
                    float sz = p.size * static_cast<float>(scale) * (0.85f + 0.25f * std::sin(t * 3.14159f));
                    Gdiplus::Color col(a, p.color.GetR(), p.color.GetG(), p.color.GetB());
                    if (p.kind == AliveParticleKind::Heart) {
                        DrawHeartParticle(fg, p.x, p.y, sz, col);
                    } else if (p.kind == AliveParticleKind::Sparkle) {
                        DrawSparkleParticle(fg, p.x, p.y, sz, p.rot, col);
                    } else {
                        DrawExclaimBadge(fg, p.x, p.y, sz, a);
                    }
                }
            }

            POINT ptDst{physX, physY};
            SIZE sz{canvasW, canvasH};
            POINT ptSrc{0, 0};
            BLENDFUNCTION bf{AC_SRC_OVER, 0, 255, AC_SRC_ALPHA};
            UpdateLayeredWindow(g_overlayWnd, screenDC, &ptDst, &sz, memDC, &ptSrc, 0, &bf, ULW_ALPHA);

            SelectObject(memDC, oldObj);
            DeleteObject(hBmp);
            g_lastOverlayPose = poseKey;
            g_lastOverlayFrameIdx = frameIdx;
            g_lastOverlayW = canvasW;
            g_lastOverlayH = canvasH;
            g_lastOverlayX = physX;
            g_lastOverlayY = physY;
        }
        DeleteDC(memDC);
        ReleaseDC(nullptr, screenDC);
    } else if (needMove) {
        SetWindowPos(g_overlayWnd, HWND_TOPMOST, physX, physY, canvasW, canvasH,
                     SWP_NOACTIVATE | SWP_SHOWWINDOW);
        g_lastOverlayX = physX;
        g_lastOverlayY = physY;
    }

    uint64_t nowTick = GetTickCount64();
    if (!IsWindowVisible(g_overlayWnd)) {
        ShowWindow(g_overlayWnd, SW_SHOWNOACTIVATE);
        RaiseOverlayTopmost();
    } else if ((nowTick - g_lastTopmostTick) > 220ULL) {
        RaiseOverlayTopmost();
    }
    g_lastOverlayBounce = bounceLogicalY;
}

double ResolvePetHeight(const std::wstring& poseKey) {
    ModSettings cfg = GetSettingsCopy();
    double tbH = (g_rootGrid && g_rootGrid.ActualHeight() >= 30.0)
        ? g_rootGrid.ActualHeight()
        : g_taskbarHeight;
    g_taskbarHeight = tbH;
    double baseH = (cfg.petHeight > 0) ? static_cast<double>(cfg.petHeight) : std::max(44.0, tbH);
    if (poseKey == L"idle_peek") {
        return std::max(36.0, std::round(baseH * 0.92));
    }
    return baseH;
}

WriteableBitmap ExtractShellIconBitmap(const std::wstring& filePath) {
    SHFILEINFOW sfi{};
    if (!SHGetFileInfoW(filePath.c_str(), 0, &sfi, sizeof(sfi), SHGFI_ICON | SHGFI_LARGEICON) || !sfi.hIcon) {
        return nullptr;
    }
    struct IconGuard { HICON h; ~IconGuard() { if (h) DestroyIcon(h); } } iconGuard{sfi.hIcon};

    std::unique_ptr<Gdiplus::Bitmap> bmp(Gdiplus::Bitmap::FromHICON(sfi.hIcon));
    if (!bmp || bmp->GetLastStatus() != Gdiplus::Ok) return nullptr;
    int w = static_cast<int>(bmp->GetWidth());
    int h = static_cast<int>(bmp->GetHeight());
    if (w <= 0 || h <= 0 || w > 256 || h > 256) return nullptr;

    Gdiplus::Rect rc(0, 0, w, h);
    Gdiplus::BitmapData bd{};
    if (bmp->LockBits(&rc, Gdiplus::ImageLockModeRead, PixelFormat32bppPARGB, &bd) != Gdiplus::Ok) {
        return nullptr;
    }
    struct UnlockGuard {
        Gdiplus::Bitmap* b;
        Gdiplus::BitmapData* d;
        ~UnlockGuard() { if (b && d) b->UnlockBits(d); }
    } uGuard{bmp.get(), &bd};

    WriteableBitmap wb(w, h);
    auto buf = wb.PixelBuffer();
    com_ptr<IBufferByteAccess> access;
    if (FAILED(winrt::get_unknown(buf)->QueryInterface(kIidBufferByteAccess, access.put_void())) || !access) {
        return nullptr;
    }
    uint8_t* dst = nullptr;
    if (FAILED(access->Buffer(&dst)) || !dst) return nullptr;

    const BYTE* src = static_cast<const BYTE*>(bd.Scan0);
    for (int y = 0; y < h; y++) {
        memcpy(dst + static_cast<size_t>(y) * w * 4, src + static_cast<size_t>(y) * bd.Stride, static_cast<size_t>(w) * 4);
    }
    wb.Invalidate();
    return wb;
}

std::wstring ShortcutDisplayName(const std::wstring& fileName) {
    size_t dot = fileName.find_last_of(L'.');
    if (dot != std::wstring::npos && dot > 0) {
        std::wstring ext = ToLowerW(fileName.substr(dot));
        if (ext == L".lnk" || ext == L".url" || ext == L".exe") {
            return fileName.substr(0, dot);
        }
    }
    return fileName;
}

void RefreshShortcutsUi(bool force) {
    if (!g_shortcutsBox || g_shortcutsDir.empty()) return;
    EnsureDirectoryRecursive(g_shortcutsDir);

    struct Entry {
        std::wstring name;
        std::wstring fullPath;
        uint64_t stamp = 0;
    };
    std::vector<Entry> items;
    WIN32_FIND_DATAW fd{};
    HANDLE hf = FindFirstFileW((g_shortcutsDir + L"\\*").c_str(), &fd);
    if (hf != INVALID_HANDLE_VALUE) {
        do {
            if (wcscmp(fd.cFileName, L".") == 0 || wcscmp(fd.cFileName, L"..") == 0) continue;
            if (fd.dwFileAttributes & (FILE_ATTRIBUTE_HIDDEN | FILE_ATTRIBUTE_SYSTEM)) continue;
            std::wstring fn = fd.cFileName;
            std::wstring low = ToLowerW(fn);
            if (low == L"desktop.ini" || low.ends_with(L".wh.tmp")) continue;
            uint64_t stamp = (static_cast<uint64_t>(fd.ftLastWriteTime.dwHighDateTime) << 32) |
                             static_cast<uint64_t>(fd.ftLastWriteTime.dwLowDateTime);
            items.push_back(Entry{fn, g_shortcutsDir + L"\\" + fn, stamp});
        } while (FindNextFileW(hf, &fd));
        FindClose(hf);
    }

    std::sort(items.begin(), items.end(), [](const Entry& a, const Entry& b) {
        return _wcsicmp(a.name.c_str(), b.name.c_str()) < 0;
    });
    if (items.size() > 16) items.resize(16);

    bool dark = GetSettingsCopy().darkBubble;
    std::wstring sig = dark ? L"D|" : L"L|";
    sig += UseRussianUi() ? L"R|" : L"E|";
    for (const auto& it : items) {
        sig += it.name + L":" + std::to_wstring(it.stamp) + L";";
    }
    if (!force && sig == g_shortcutsSignature) return;
    g_shortcutsSignature = sig;

    g_shortcutsBox.Children().Clear();

    Color hoverBg = dark ? Color{0x44, 0x99, 0xA8, 0xFF} : Color{0x28, 0x39, 0x49, 0xAB};
    Color addBg = dark ? Color{0x30, 0xFF, 0xFF, 0xFF} : Color{0x18, 0x1A, 0x1A, 0x2E};
    Color fgText = dark ? Color{0xFF, 0xE2, 0xE6, 0xFA} : Color{0xFF, 0x2B, 0x30, 0x4A};

    if (items.empty()) {
        TextBlock hint;
        hint.Text(Tr(L"Shortcuts", L"Ярлыки"));
        hint.FontFamily(FontFamily(L"Segoe UI Variable Text"));
        hint.FontSize(13.0);
        hint.FontWeight(FontWeights::SemiBold());
        hint.Foreground(SolidColorBrush(fgText));
        hint.VerticalAlignment(VerticalAlignment::Center);
        hint.Margin(Thickness{2, 0, 4, 0});
        g_shortcutsBox.Children().Append(hint);
    }

    for (const auto& it : items) {
        Border btn;
        btn.Width(32.0);
        btn.Height(32.0);
        btn.CornerRadius(CornerRadius{6, 6, 6, 6});
        btn.Background(SolidColorBrush(Color{0x01, 0x00, 0x00, 0x00}));
        btn.VerticalAlignment(VerticalAlignment::Center);

        if (auto wb = ExtractShellIconBitmap(it.fullPath)) {
            Image ico;
            ico.Source(wb);
            ico.Width(24.0);
            ico.Height(24.0);
            ico.Stretch(Stretch::Uniform);
            ico.HorizontalAlignment(HorizontalAlignment::Center);
            ico.VerticalAlignment(VerticalAlignment::Center);
            btn.Child(ico);
        } else {
            TextBlock fallback;
            std::wstring dn = ShortcutDisplayName(it.name);
            fallback.Text(dn.empty() ? L"★" : dn.substr(0, 1));
            fallback.FontSize(14.0);
            fallback.FontWeight(FontWeights::SemiBold());
            fallback.Foreground(SolidColorBrush(fgText));
            fallback.HorizontalAlignment(HorizontalAlignment::Center);
            fallback.VerticalAlignment(VerticalAlignment::Center);
            btn.Child(fallback);
        }

        ToolTipService::SetToolTip(btn, box_value(ShortcutDisplayName(it.name)));

        std::wstring launchPath = it.fullPath;
        btn.PointerEntered([btn, hoverBg](auto const&, auto const&) {
            try { btn.Background(SolidColorBrush(hoverBg)); } catch (...) {}
        });
        btn.PointerExited([btn](auto const&, auto const&) {
            try { btn.Background(SolidColorBrush(Color{0x01, 0x00, 0x00, 0x00})); } catch (...) {}
        });
        btn.PointerPressed([launchPath](auto const&, PointerRoutedEventArgs const& e) {
            try {
                e.Handled(true);
                ShellExecuteW(nullptr, L"open", launchPath.c_str(), nullptr, nullptr, SW_SHOWNORMAL);
                g_shortcutsMode = false;
                g_shortcutsLeaveTick = 0;
                UpdateVisuals();
            } catch (...) {}
        });

        g_shortcutsBox.Children().Append(btn);
    }

    // '+' button at the end to open the shortcuts folder in Explorer
    Border btnAdd;
    btnAdd.Width(30.0);
    btnAdd.Height(30.0);
    btnAdd.CornerRadius(CornerRadius{6, 6, 6, 6});
    btnAdd.Background(SolidColorBrush(addBg));
    btnAdd.VerticalAlignment(VerticalAlignment::Center);

    TextBlock plusTxt;
    plusTxt.Text(L"+");
    plusTxt.FontFamily(FontFamily(L"Segoe UI Variable Text"));
    plusTxt.FontSize(17.0);
    plusTxt.FontWeight(FontWeights::SemiBold());
    plusTxt.Foreground(SolidColorBrush(fgText));
    plusTxt.HorizontalAlignment(HorizontalAlignment::Center);
    plusTxt.VerticalAlignment(VerticalAlignment::Center);
    plusTxt.Margin(Thickness{0, -2, 0, 0});
    btnAdd.Child(plusTxt);

    ToolTipService::SetToolTip(btnAdd, box_value(Tr(L"Open shortcuts folder", L"Открыть папку ярлыков")));
    btnAdd.PointerEntered([btnAdd, hoverBg](auto const&, auto const&) {
        try { btnAdd.Background(SolidColorBrush(hoverBg)); } catch (...) {}
    });
    btnAdd.PointerExited([btnAdd, addBg](auto const&, auto const&) {
        try { btnAdd.Background(SolidColorBrush(addBg)); } catch (...) {}
    });
    btnAdd.PointerPressed([](auto const&, PointerRoutedEventArgs const& e) {
        try {
            e.Handled(true);
            EnsureDirectoryRecursive(g_shortcutsDir);
            ShellExecuteW(nullptr, L"open", g_shortcutsDir.c_str(), nullptr, nullptr, SW_SHOWNORMAL);
            g_shortcutsMode = false;
            g_shortcutsLeaveTick = 0;
            UpdateVisuals();
        } catch (...) {}
    });

    g_shortcutsBox.Children().Append(btnAdd);
}

void UpdateBubbleTargetWidth() {
    if (!g_bubble || !g_normalBox || !g_actionsBox) return;
    ModSettings cfg = GetSettingsCopy();
    bool isShortcuts = (g_shortcutsBox && g_shortcutsBox.Visibility() == Visibility::Visible);
    FrameworkElement active = isShortcuts
        ? static_cast<FrameworkElement>(g_shortcutsBox)
        : ((g_actionsBox.Visibility() == Visibility::Visible)
            ? static_cast<FrameworkElement>(g_actionsBox)
            : static_cast<FrameworkElement>(g_normalBox));
    double maxW = isShortcuts ? std::max<double>(cfg.bubbleWidth, 640.0) : static_cast<double>(cfg.bubbleWidth);
    active.Measure(Size{static_cast<float>(maxW), 120.0f});
    double contentW = static_cast<double>(active.DesiredSize().Width);
    // Horizontal padding (11 left + 11 right) + 2px border + 4px breathing room
    double desired = std::clamp(std::ceil(contentW) + 28.0, 108.0, maxW);
    if (std::abs(desired - g_targetBubbleWidth) > 0.5) {
        g_targetBubbleWidth = desired;
        if (g_animTimer && !g_animTimer.IsEnabled()) {
            g_animTimer.Start();
        }
    }
}

void SetPetPose(const std::wstring& poseKey) {
    if (!g_petImage) return;
    double targetH = ResolvePetHeight(poseKey);
    double curH = g_petImage.Height();
    if (std::isnan(curH) || std::abs(curH - targetH) > 0.5) {
        g_petImage.Height(targetH);
    }
    if (poseKey == g_currentPoseKey) return;
    g_currentPoseKey = poseKey;
    g_curFrameIdx = 0;
    g_lastOverlayFrameIdx = static_cast<size_t>(-1);

    if (const PoseAnim* anim = FindPoseAnim(poseKey)) {
        if (anim->frames.size() > 1) {
            g_nextFrameTick = GetTickCount64() + anim->delaysMs[0];
            if (g_animTimer && !g_animTimer.IsEnabled()) g_animTimer.Start();
        }
    }

    auto it = g_poseBitmaps.find(poseKey);
    if (it == g_poseBitmaps.end()) {
        it = g_poseBitmaps.find(L"idle_sit");
    }
    if (it == g_poseBitmaps.end() && !g_poseBitmaps.empty()) {
        it = g_poseBitmaps.begin();
    }
    if (it != g_poseBitmaps.end()) {
        g_petImage.Source(it->second);
    }
}

constexpr double kTailWidth = 10.0;
double g_lastPathW = -1.0;
double g_lastPathH = -1.0;

void UpdateBubblePathGeometry(double bodyW, double totalH) {
    if (!g_bubblePath) return;
    bodyW = std::max(28.0, bodyW);
    totalH = std::max(28.0, totalH);
    if (std::abs(bodyW - g_lastPathW) < 0.3 && std::abs(totalH - g_lastPathH) < 0.3) return;
    g_lastPathW = bodyW;
    g_lastPathH = totalH;

    float x0 = static_cast<float>(kTailWidth);
    float xR = static_cast<float>(kTailWidth + bodyW) - 0.75f;
    float yT = 0.75f;
    float yB = static_cast<float>(totalH) - 0.75f;
    float r = std::min(12.0f, std::min((xR - x0) * 0.45f, (yB - yT) * 0.45f));

    // Curved comic speech-bubble tail on the lower-left side pointing gracefully toward Gemini-chan
    float midY = (yT + yB) * 0.5f;
    float yTailTop = std::max(yT + r + 1.0f, midY - 4.0f);
    float yTailBot = std::min(yB - r - 1.0f, midY + 9.0f);
    if (yTailBot <= yTailTop + 4.0f) {
        yTailTop = midY - 4.0f;
        yTailBot = midY + 5.0f;
    }
    float tipX = 1.0f;
    float tipY = std::min(yB - 3.5f, yTailBot + 1.5f);

    PathFigure fig;
    fig.StartPoint(Point{x0 + r, yT});
    fig.IsClosed(true);
    fig.IsFilled(true);

    auto addLine = [&](float x, float y) {
        LineSegment seg;
        seg.Point(Point{x, y});
        fig.Segments().Append(seg);
    };
    auto addArc = [&](float x, float y) {
        ArcSegment seg;
        seg.Point(Point{x, y});
        seg.Size(Size{r, r});
        seg.SweepDirection(SweepDirection::Clockwise);
        seg.IsLargeArc(false);
        fig.Segments().Append(seg);
    };
    auto addBezier = [&](float c1x, float c1y, float c2x, float c2y, float ex, float ey) {
        BezierSegment seg;
        seg.Point1(Point{c1x, c1y});
        seg.Point2(Point{c2x, c2y});
        seg.Point3(Point{ex, ey});
        fig.Segments().Append(seg);
    };

    // Top -> Top-Right -> Right -> Bottom-Right -> Bottom -> Bottom-Left
    addLine(xR - r, yT);
    addArc(xR, yT + r);
    addLine(xR, yB - r);
    addArc(xR - r, yB);
    addLine(x0 + r, yB);
    addArc(x0, yB - r);

    // Seamless curved comic tail (sweeping down-left with soft rounded tip, then curving up into left wall)
    addLine(x0, yTailBot);
    addBezier(x0 - 2.2f, yTailBot + 1.8f, tipX + 3.2f, tipY + 1.8f, tipX, tipY);
    addBezier(tipX + 4.5f, tipY - 2.6f, x0 - 1.6f, yTailTop + 2.8f, x0, yTailTop);

    // Upper-Left -> Top-Left
    addLine(x0, yT + r);
    addArc(x0 + r, yT);

    PathGeometry geom;
    geom.Figures().Append(fig);
    g_bubblePath.Data(geom);
    g_bubblePath.Width(kTailWidth + bodyW);
    g_bubblePath.Height(totalH);
}

void ApplyBubbleWidthVisual(double bodyW) {
    if (g_bubble) g_bubble.Width(bodyW);
    double h = (g_rootGrid && g_rootGrid.ActualHeight() >= 30.0) ? (g_rootGrid.ActualHeight() - 2.0) : (g_taskbarHeight - 2.0);
    UpdateBubblePathGeometry(bodyW, h);
}

void ApplyBubbleTheme(bool dark) {
    if (!g_bubblePath) return;
    if (dark) {
        SolidColorBrush bg(Color{0xEE, 0x1E, 0x22, 0x35});
        SolidColorBrush border(Color{0x66, 0x99, 0xA8, 0xFF});
        SolidColorBrush fg1(Color{0xFF, 0xF5, 0xF7, 0xFF});
        SolidColorBrush fg2(Color{0xFF, 0xB8, 0xC2, 0xE0});
        g_bubblePath.Fill(bg);
        g_bubblePath.Stroke(border);
        g_line1.Foreground(fg1);
        g_line2.Foreground(fg2);
        g_tamaStats.Foreground(fg2);
    } else {
        SolidColorBrush bg(Color{0xF8, 0xFF, 0xFF, 0xFF});
        SolidColorBrush border(Color{0x42, 0x1A, 0x1A, 0x2E});
        SolidColorBrush fg1(Color{0xFF, 0x16, 0x18, 0x2C});
        SolidColorBrush fg2(Color{0xFF, 0x4A, 0x50, 0x6E});
        g_bubblePath.Fill(bg);
        g_bubblePath.Stroke(border);
        g_line1.Foreground(fg1);
        g_line2.Foreground(fg2);
        g_tamaStats.Foreground(fg2);
    }
}

void UpdateVisuals() {
    if (!g_host || g_unloading || g_isDragging) return;

    ModSettings cfg = GetSettingsCopy();
    uint64_t nowTick = GetTickCount64();

    // Auto-hide completely when Windows taskbar buttons reach and overlap our widget area
    if (cfg.hideOnTaskbarOverlap) {
        double myLeft = static_cast<double>(cfg.leftOffset);
        double myRight = (g_appMode == AppMode::Collapsed)
            ? (myLeft + 56.0)
            : (myLeft + std::max(56.0, g_targetPetBoxWidth) + kTailWidth + std::max(108.0, g_targetBubbleWidth));
        bool overlapped = CheckTaskbarOverlap(myLeft, myRight);
        if (overlapped) {
            g_hiddenByTaskbarOverlap = true;
            g_overlayHovered = false;
            g_petBoxHovered = false;
            g_bubbleHovered = false;
            g_actionsMode = false;
            g_shortcutsMode = false;
            g_shortcutsLeaveTick = 0;
            if (g_host.Visibility() != Visibility::Collapsed) {
                g_host.Visibility(Visibility::Collapsed);
            }
            if (g_overlayWnd && IsWindowVisible(g_overlayWnd)) {
                ShowWindow(g_overlayWnd, SW_HIDE);
            }
            return;
        }
    }
    if (g_hiddenByTaskbarOverlap) {
        g_hiddenByTaskbarOverlap = false;
        g_lastOverlayPose.clear();
        if (g_host.Visibility() != Visibility::Visible) {
            g_host.Visibility(Visibility::Visible);
        }
    }

    // Check Antigravity.exe running state every ~1.25s (5 ticks of 250ms), only if Antigravity is actually installed
    bool agyInstalled = IsAntigravityInstalled();
    if (cfg.collapseWhenClosed && agyInstalled && (++g_procCheckCounter % 5 == 1)) {
        bool running = IsAntigravityRunning();
        bool inGrace = (nowTick < g_launchGraceUntil);
        if (!running && !inGrace) {
            g_manualCollapsed = false;
            if (g_appMode == AppMode::Expanded) {
                StartCollapseAnimation(false);
            }
        } else if (running && !g_lastAgyRunning) {
            g_manualCollapsed = false;
            if (g_appMode == AppMode::Collapsed) {
                StartExpandAnimation(false);
            }
        }
        g_lastAgyRunning = running;
    } else if ((!cfg.collapseWhenClosed || !agyInstalled) && g_appMode == AppMode::Collapsed && !g_manualCollapsed) {
        StartExpandAnimation(false);
    }

    // While transition animation is running, 60 FPS timer owns rendering
    if (g_appMode == AppMode::Collapsing || g_appMode == AppMode::Expanding) {
        return;
    }

    // Collapsed mode: gentle breathing Gemini star icon (+ optional quick shortcuts bubble on RMB / Ctrl+hover)
    if (g_appMode == AppMode::Collapsed) {
        g_starBreathPhase += 0.22;
        if (g_starBreathPhase > 6.28318) g_starBreathPhase -= 6.28318;
        if (g_petBox) g_petBox.Width(56.0);
        if (g_petImage) g_petImage.Visibility(Visibility::Collapsed);

        bool anyHov = IsPetHovered() || g_bubbleHovered;
        bool ctrlDown = (GetAsyncKeyState(VK_CONTROL) & 0x8000) != 0;
        if (cfg.shortcutsTrigger != L"right_click" && anyHov && ctrlDown) {
            g_shortcutsMode = true;
            g_shortcutsLeaveTick = 0;
        } else if (g_shortcutsMode) {
            if (anyHov) {
                g_shortcutsLeaveTick = 0;
            } else if (g_shortcutsLeaveTick == 0) {
                g_shortcutsLeaveTick = nowTick;
            } else if (nowTick - g_shortcutsLeaveTick > 520ULL) {
                g_shortcutsMode = false;
                g_shortcutsLeaveTick = 0;
            }
        }

        if (g_shortcutsMode && g_shortcutsBox && g_bubbleWrap) {
            RefreshShortcutsUi(false);
            if (g_normalBox) g_normalBox.Visibility(Visibility::Collapsed);
            if (g_actionsBox) g_actionsBox.Visibility(Visibility::Collapsed);
            g_shortcutsBox.Visibility(Visibility::Visible);
            g_bubbleWrap.Opacity(1.0);
            g_bubbleWrap.Visibility(Visibility::Visible);
            UpdateBubbleTargetWidth();
            ApplyBubbleWidthVisual(g_currentBubbleWidth);
        } else {
            if (g_shortcutsBox) g_shortcutsBox.Visibility(Visibility::Collapsed);
            if (g_bubbleWrap) g_bubbleWrap.Visibility(Visibility::Collapsed);
        }

        RenderCollapsedGeminiStar();
        return;
    }

    PollDataFiles();

    // Reload immediately when a background GitHub pack download completes
    if (g_dlDoneReloadPending.exchange(false)) {
        PreloadPoseBitmaps();
        g_currentPoseKey.clear();
        g_lastOverlayPose.clear();
    }

    // Hot-discover new packs every 5s and auto-switch character pack based on active Antigravity model!
    if (nowTick - g_lastPackScanTick > 5000ULL) {
        ScanAvailablePacks();
    }
    ResolveAndActivatePack(g_agentState.model, cfg.characterPack, true);

    int64_t nowMs = NowEpochMs();

    // Determine effective agent working state
    int64_t ageMs = (g_agentState.updatedAtMs > 0) ? (nowMs - g_agentState.updatedAtMs) : 999999999LL;
    bool isWorking = false;
    std::wstring effectivePose;
    std::wstring statusL1;
    std::wstring statusL2;

    if (g_agentState.active && ageMs < 180000LL) {
        isWorking = true;
        effectivePose = g_agentState.state;
        statusL1 = g_agentState.line1;
        statusL2 = g_agentState.line2;
    } else if (g_agentState.state == L"done" && ageMs < 12000LL) {
        isWorking = true;
        effectivePose = L"done";
        statusL1 = g_agentState.line1.empty() ? Tr(L"Done! ✓", L"Готово! ✓") : g_agentState.line1;
        statusL2 = g_agentState.line2;
    } else if (g_agentState.state == L"error" && ageMs < 25000LL) {
        isWorking = true;
        effectivePose = L"error";
        statusL1 = g_agentState.line1.empty() ? Tr(L"Error!", L"Ошибка!") : g_agentState.line1;
        statusL2 = g_agentState.line2;
    } else {
        // Idle or sleeping (10s wake-up cooldown after hover/interaction prevents sleep-hover oscillation!)
        if (IsPetHovered() || g_bubbleHovered || g_actionsMode) {
            g_wakeUntilTick = nowTick + 10000ULL;
        }
        bool awakeHold = (nowTick < g_wakeUntilTick) || IsPetHovered() || g_bubbleHovered || g_actionsMode;
        int64_t sleepMs = static_cast<int64_t>(cfg.sleepMinutes) * 60000LL;
        if (g_agentState.updatedAtMs > 0 && ageMs > sleepMs && !awakeHold) {
            effectivePose = L"sleeping";
        } else {
            if (g_lastIdleSwitchTick == 0) g_lastIdleSwitchTick = nowTick;
            uint64_t intervalMs = static_cast<uint64_t>(cfg.idleSwitchSeconds) * 1000ULL;
            size_t idleCount = std::max<size_t>(1, g_activePack.idlePoses.size());
            if (nowTick - g_lastIdleSwitchTick >= intervalMs) {
                g_idlePoseIndex = static_cast<int>((g_idlePoseIndex + 1) % idleCount);
                g_lastIdleSwitchTick = nowTick;
            }
            effectivePose = g_activePack.idlePoses.empty()
                ? L"idle_sit"
                : g_activePack.idlePoses[g_idlePoseIndex % idleCount];
        }
    }

    // Periodic quota refresh when stale
    if (g_quotaData.updatedAtMs == 0 || (nowMs - g_quotaData.updatedAtMs) > 95000LL) {
        TriggerQuotaRefresh(false);
    }

    // Override pose from Tamagotchi interaction
    if (nowTick < g_overridePoseUntil && !g_overridePose.empty()) {
        effectivePose = g_overridePose;
    }
    // Developer override: lock a specific pose for testing animations
    if (!cfg.devForcePose.empty() && ToLowerW(cfg.devForcePose) != L"auto") {
        effectivePose = cfg.devForcePose;
    }
    SetPetPose(effectivePose);

    // Time-based bounce/breathing only for static single-frame poses; native multi-frame animations drive their own motion cleanly.
    double dy = 0.0;
    bool petHov = IsPetHovered();
    const PoseAnim* curAnim = FindPoseAnim(effectivePose);
    bool hasNativeAnim = (curAnim != nullptr && curAnim->frames.size() > 1);
    if (!hasNativeAnim) {
        if (effectivePose == L"petting" || effectivePose == L"eating" ||
            effectivePose == L"done" || effectivePose == L"coding") {
            // Gentle lively bounce strictly driven by wall-clock time (520ms cycle)
            if (!petHov || effectivePose == L"petting" || effectivePose == L"eating") {
                uint64_t phase = (nowTick / 260ULL) % 2ULL;
                dy = (phase == 0ULL) ? -2.0 : 0.0;
            }
        } else if (effectivePose != L"sleeping" && !petHov) {
            // Subtle idle breathing (2.2s cycle), held still while cursor hovers so border never runs away from cursor
            uint64_t phase = (nowTick / 1100ULL) % 2ULL;
            dy = (phase == 0ULL) ? -0.8 : 0.0;
        }
    }
    if (g_petBounce) {
        g_petBounce.Y(dy);
    }
    // Alive reactions: subtle cursor lean + periodic flying Gemini star + time-of-day welcome
    if (cfg.aliveReactions && g_appMode == AppMode::Expanded && !g_isDragging) {
        // 1) Cursor proximity lean (non-pixel packs only)
        bool isPixelPack = (ToLowerW(g_activePack.id).find(L"pixel") != std::wstring::npos);
        if (!isPixelPack && g_overlayWnd && IsWindowVisible(g_overlayWnd)) {
            RECT ovR{};
            POINT curPt{};
            if (GetWindowRect(g_overlayWnd, &ovR) && GetCursorPos(&curPt)) {
                UINT dpi = g_taskbarWindow ? GetDpiForWindow(g_taskbarWindow) : 96;
                if (dpi < 96) dpi = 96;
                double sc = static_cast<double>(dpi) / 96.0;
                double cx = (ovR.left + g_overlayPadLeft) + std::max(24, g_lastPetPhysW) * 0.5;
                double cy = ovR.bottom - std::max(24, g_lastPetPhysH) * 0.5;
                if (std::abs(curPt.x - cx) <= 150.0 * sc &&
                    curPt.y >= (cy - 140.0 * sc) && curPt.y <= (ovR.bottom + 12.0 * sc)) {
                    g_targetLeanDeg = std::clamp((curPt.x - cx) / (54.0 * sc), -2.6, 2.6);
                } else {
                    g_targetLeanDeg = 0.0;
                }
            }
        } else {
            g_targetLeanDeg = 0.0;
        }
        if (std::abs(g_targetLeanDeg - g_curLeanDeg) > 0.08 && g_animTimer && !g_animTimer.IsEnabled()) {
            g_animTimer.Start();
        }

        // 2) Random flying Gemini star every 2-4 minutes when idle
        if (!isWorking && !g_flyStar.active && !g_poseAnims.empty()) {
            if (g_flyStar.nextSpawnTick == 0) {
                g_flyStar.nextSpawnTick = nowTick + 45000ULL + (nowTick % 60000ULL);
            } else if (nowTick >= g_flyStar.nextSpawnTick) {
                g_flyStar.active = true;
                g_flyStar.startTick = nowTick;
                g_flyStar.durationMs = 4200.0f;
                g_flyStar.leftToRight = ((nowTick / 13ULL) % 2ULL) == 0ULL;
                if (g_animTimer && !g_animTimer.IsEnabled()) g_animTimer.Start();
            }
        }

        // 3) Subtle time-of-day greeting once on startup (and every ~3h when idle)
        if (!isWorking && g_overrideMsgUntil < nowTick &&
            (g_lastTodGreetTick == 0 || (nowTick - g_lastTodGreetTick) > 10800000ULL)) {
            std::wstring tl1, tl2;
            if (GetTimeOfDayGreeting(tl1, tl2)) {
                g_lastTodGreetTick = nowTick;
                g_overrideMsg1 = tl1;
                g_overrideMsg2 = tl2;
                g_overrideMsgUntil = nowTick + 4500ULL;
            }
        }
    } else {
        g_targetLeanDeg = 0.0;
        g_curLeanDeg = 0.0;
    }

    if (!g_swapAnimActive) {
        RenderOverlayPose(effectivePose, dy);
    }

    // Hover state machine: Ctrl + hover (when configured) opens quick shortcuts bar; plain hover on pet opens Tamagotchi actions
    bool ctrlDown = (GetAsyncKeyState(VK_CONTROL) & 0x8000) != 0;
    bool useCtrlShortcuts = (cfg.shortcutsTrigger != L"right_click");
    bool anyHov = petHov || g_bubbleHovered;
    if (useCtrlShortcuts && anyHov && ctrlDown) {
        g_shortcutsMode = true;
        g_shortcutsLeaveTick = 0;
        g_actionsMode = false;
        g_actionsLeaveTick = 0;
    } else if (g_shortcutsMode) {
        if (anyHov) {
            g_shortcutsLeaveTick = 0;
        } else if (g_shortcutsLeaveTick == 0) {
            g_shortcutsLeaveTick = nowTick;
        } else if (nowTick - g_shortcutsLeaveTick > 520ULL) {
            g_shortcutsMode = false;
            g_shortcutsLeaveTick = 0;
        }
    }

    if (!g_shortcutsMode) {
        if (petHov) {
            g_actionsMode = true;
            g_actionsLeaveTick = 0;
        } else if (g_actionsMode && !g_bubbleHovered) {
            if (g_actionsLeaveTick == 0) {
                g_actionsLeaveTick = nowTick;
            } else if (nowTick - g_actionsLeaveTick > 520ULL) {
                g_actionsMode = false;
                g_actionsLeaveTick = 0;
            }
        } else if (g_actionsMode && g_bubbleHovered) {
            g_actionsLeaveTick = 0;
        }
    }

    // Decide what goes inside the speech bubble
    bool dlActive = false;
    bool dlToast = false;
    std::wstring dlL1, dlL2;
    {
        std::lock_guard lock(g_dlStatusMutex);
        if (g_dlActive) {
            dlActive = true;
            dlL1 = g_dlLine1;
            dlL2 = g_dlLine2;
        } else if (nowTick < g_dlToastUntil && !g_dlToast1.empty()) {
            dlToast = true;
            dlL1 = g_dlToast1;
            dlL2 = g_dlToast2;
        }
    }

    bool showOverrideMsg = (nowTick < g_overrideMsgUntil && !g_overrideMsg1.empty());
    bool noPacksInstalled = g_poseAnims.empty();

    if (g_btnPetText) {
        std::wstring petLbl = Tr(L"♥ Pet", L"♥ Погладить");
        if (g_btnPetText.Text() != petLbl) g_btnPetText.Text(petLbl);
    }
    if (g_btnFeedText) {
        std::wstring feedLbl = Tr(L"★ Feed", L"★ Покормить");
        if (g_btnFeedText.Text() != feedLbl) g_btnFeedText.Text(feedLbl);
    }

    // Compute live hunger & mood decay for display
    int dispHunger = g_tamaData.hunger;
    int dispMood = g_tamaData.mood;
    if (g_tamaData.lastUpdateMs > 0) {
        double hrs = std::max(0.0, static_cast<double>(nowMs - g_tamaData.lastUpdateMs) / 3600000.0);
        dispHunger = std::clamp(static_cast<int>(std::round(g_tamaData.hunger - hrs * 4.0)), 15, 100);
        dispMood = std::clamp(static_cast<int>(std::round(g_tamaData.mood - hrs * 2.0)), 20, 100);
    }

    if (g_shortcutsMode && g_shortcutsBox && !showOverrideMsg && !dlActive && !dlToast && !noPacksInstalled) {
        RefreshShortcutsUi(false);
        g_normalBox.Visibility(Visibility::Collapsed);
        g_actionsBox.Visibility(Visibility::Collapsed);
        g_shortcutsBox.Visibility(Visibility::Visible);
    } else if (g_actionsMode && !showOverrideMsg && !dlActive && !dlToast && !noPacksInstalled) {
        g_normalBox.Visibility(Visibility::Collapsed);
        if (g_shortcutsBox) g_shortcutsBox.Visibility(Visibility::Collapsed);
        g_actionsBox.Visibility(Visibility::Visible);

        std::wstring stats = L"Lv." + std::to_wstring(g_tamaData.level) +
            L" · " + std::to_wstring(g_tamaData.xp) + L"/" + std::to_wstring(g_tamaData.xpNext) +
            Tr(L" XP · Hunger ", L" XP · Сытость ") + std::to_wstring(dispHunger) + L"%";
        g_tamaStats.Text(stats);
    } else {
        g_actionsBox.Visibility(Visibility::Collapsed);
        if (g_shortcutsBox) g_shortcutsBox.Visibility(Visibility::Collapsed);
        g_normalBox.Visibility(Visibility::Visible);

        std::wstring l1, l2;
        if (dlActive || dlToast) {
            l1 = dlL1;
            l2 = dlL2;
        } else if (noPacksInstalled) {
            l1 = Tr(L"No character packs", L"Нет паков персонажа");
            l2 = Tr(L"Click to download from GitHub ★", L"Нажми, чтобы скачать с GitHub ★");
        } else if (cfg.devShowDebugBubble) {
            const PoseAnim* pa = FindPoseAnim(effectivePose);
            size_t fCount = pa ? pa->frames.size() : 0;
            uint32_t fDelay = (pa && !pa->delaysMs.empty()) ? pa->delaysMs[0] : 0;
            l1 = g_activePack.id + L" · " + effectivePose;
            l2 = Tr(L"Frames: ", L"Кадров: ") + std::to_wstring(fCount) +
                 (fCount > 1 && fDelay > 0
                      ? (L" (" + std::to_wstring(1000U / fDelay) + L" fps)")
                      : Tr(L" (static)", L" (статика)"));
        } else if (showOverrideMsg) {
            l1 = g_overrideMsg1;
            l2 = g_overrideMsg2;
        } else if (isWorking && !g_bubbleHovered) {
            // Working -> show Antigravity status
            l1 = statusL1;
            l2 = statusL2;
        } else if (!g_quotaData.line1.empty()) {
            // Idle, or hovering over status bubble while working -> show live Quota
            l1 = g_quotaData.line1;
            l2 = g_quotaData.line2;
        } else {
            // Standalone Tamagotchi mode (Antigravity plugin not installed)
            l1 = (g_activePack.name.empty() ? L"Gemini-chan" : g_activePack.name) +
                 L" · Lv." + std::to_wstring(g_tamaData.level);
            l2 = Tr(L"Mood ", L"Настрой ") + std::to_wstring(dispMood) + L"% · " +
                 Tr(L"Hunger ", L"Сытость ") + std::to_wstring(dispHunger) + L"%";
        }

        if (g_line1.Text() != l1) g_line1.Text(l1);
        if (g_line2.Text() != l2) g_line2.Text(l2);
        g_line2.Visibility(l2.empty() ? Visibility::Collapsed : Visibility::Visible);
    }

    UpdateBubbleTargetWidth();
}

void ApplyLayoutSettings() {
    if (!g_host || g_isDragging) return;
    ModSettings cfg = GetSettingsCopy();
    g_host.Margin(Thickness{static_cast<double>(cfg.leftOffset), 0, 0, 0});
    PreloadPoseBitmaps();
    g_currentPoseKey.clear();
    g_lastOverlayPose.clear();
    if (g_petImage) g_petImage.Height(ResolvePetHeight(g_currentPoseKey));
    if (g_petBox && !cfg.overflowTaskbar) {
        g_petBox.Width(std::numeric_limits<double>::quiet_NaN());
    }
    g_lastOverlayPose.clear();
    ApplyBubbleTheme(cfg.darkBubble);
    ApplyBubbleWidthVisual(g_currentBubbleWidth);
    UpdateBubbleTargetWidth();
    RenderOverlayPose(g_currentPoseKey.empty() ? L"idle_sit" : g_currentPoseKey, 0.0);
}

void RemoveWidgetOnUiThread(bool keepOverlay = false) {
    if (!keepOverlay && g_isDragging) {
        g_isDragging = false;
        g_pendingDragReattachTb = nullptr;
        if (g_overlayWnd && GetCapture() == g_overlayWnd) {
            ReleaseCapture();
        }
    }
    auto safe = [](auto&& fn) {
        try { fn(); } catch (...) {}
    };
    safe([&] {
        if (g_timer) {
            g_timer.Stop();
            if (g_timerToken.value) g_timer.Tick(g_timerToken);
        }
    });
    g_timerToken = {};
    g_timer = nullptr;

    safe([&] {
        if (g_animTimer) {
            g_animTimer.Stop();
            if (g_animTimerToken.value) g_animTimer.Tick(g_animTimerToken);
        }
    });
    g_animTimerToken = {};
    g_animTimer = nullptr;

    safe([&] {
        if (g_rootGrid && g_rootSizeToken.value) g_rootGrid.SizeChanged(g_rootSizeToken);
    });
    g_rootSizeToken = {};

    safe([&] {
        if (g_petBox) {
            if (g_petEnterToken.value) g_petBox.PointerEntered(g_petEnterToken);
            if (g_petExitToken.value) g_petBox.PointerExited(g_petExitToken);
            if (g_petPressToken.value) g_petBox.PointerPressed(g_petPressToken);
        }
    });
    safe([&] {
        if (g_bubbleWrap) {
            if (g_bubbleEnterToken.value) g_bubbleWrap.PointerEntered(g_bubbleEnterToken);
            if (g_bubbleExitToken.value) g_bubbleWrap.PointerExited(g_bubbleExitToken);
            if (g_bubblePressToken.value) g_bubbleWrap.PointerPressed(g_bubblePressToken);
        }
    });
    safe([&] {
        if (g_btnPet) {
            if (g_btnPetEnterToken.value) g_btnPet.PointerEntered(g_btnPetEnterToken);
            if (g_btnPetExitToken.value) g_btnPet.PointerExited(g_btnPetExitToken);
            if (g_btnPetPressToken.value) g_btnPet.PointerPressed(g_btnPetPressToken);
        }
    });
    safe([&] {
        if (g_btnFeed) {
            if (g_btnFeedEnterToken.value) g_btnFeed.PointerEntered(g_btnFeedEnterToken);
            if (g_btnFeedExitToken.value) g_btnFeed.PointerExited(g_btnFeedExitToken);
            if (g_btnFeedPressToken.value) g_btnFeed.PointerPressed(g_btnFeedPressToken);
        }
    });
    safe([&] {
        if (g_host) {
            if (g_hostReleaseToken.value) g_host.PointerReleased(g_hostReleaseToken);
            if (g_hostTapToken.value) g_host.Tapped(g_hostTapToken);
            if (g_hostRightTapToken.value) g_host.RightTapped(g_hostRightTapToken);
            if (g_hostContextToken.value) g_host.ContextRequested(g_hostContextToken);
        }
    });
    safe([&] {
        if (g_rootGrid && g_rootUnloadedToken.value) g_rootGrid.Unloaded(g_rootUnloadedToken);
    });
    g_petEnterToken = g_petExitToken = g_petPressToken = {};
    g_bubbleEnterToken = g_bubbleExitToken = g_bubblePressToken = {};
    g_btnPetEnterToken = g_btnPetExitToken = g_btnPetPressToken = {};
    g_btnFeedEnterToken = g_btnFeedExitToken = g_btnFeedPressToken = {};
    g_hostReleaseToken = g_hostTapToken = g_hostRightTapToken = g_hostContextToken = {};
    g_rootUnloadedToken = {};

    safe([&] {
        if (g_rootGrid && g_host) {
            uint32_t idx = 0;
            if (g_rootGrid.Children().IndexOf(g_host, idx)) {
                g_rootGrid.Children().RemoveAt(idx);
            }
        }
    });

    if (!keepOverlay) {
        DestroyOverlayWindow();
        g_poseBitmaps.clear();
        g_poseAnims.clear();
        g_currentPoseKey.clear();
    }
    g_hiddenByTaskbarOverlap = false;
    g_rootGrid = nullptr;
    g_host = nullptr;
    g_petBox = nullptr;
    g_petImage = nullptr;
    g_petBounce = nullptr;
    g_bubbleWrap = nullptr;
    g_bubble = nullptr;
    g_bubblePath = nullptr;
    g_lastPathW = -1.0;
    g_lastPathH = -1.0;
    g_normalBox = nullptr;
    g_line1 = nullptr;
    g_line2 = nullptr;
    g_actionsBox = nullptr;
    g_shortcutsBox = nullptr;
    g_shortcutsMode = false;
    g_shortcutsLeaveTick = 0;
    g_shortcutsSignature.clear();
    g_particles.clear();
    g_cursorSamples.clear();
    g_flyStar.active = false;
    g_curLeanDeg = 0.0;
    g_targetLeanDeg = 0.0;
    g_hopStartTick = 0;
    g_btnPet = nullptr;
    g_btnFeed = nullptr;
    g_btnPetText = nullptr;
    g_btnFeedText = nullptr;
    g_tamaStats = nullptr;
}

bool InjectWidgetOnUiThread(FrameworkElement taskbarFrame, bool keepOverlay = false) {
    if (!taskbarFrame || g_unloading) return false;

    auto root = FindDirectChildByName(taskbarFrame, L"RootGrid").try_as<Grid>();
    if (!root) return false;

    // Clean any stale previous instance
    auto children = root.Children();
    for (uint32_t i = 0; i < children.Size();) {
        auto fe = children.GetAt(i).try_as<FrameworkElement>();
        if (fe && fe.Name() == kWidgetName) {
            if (g_host && fe == g_host) {
                ApplyLayoutSettings();
                UpdateVisuals();
                return true;
            }
            children.RemoveAt(i);
        } else {
            i++;
        }
    }

    std::wstring savedL1;
    std::wstring savedL2;
    double savedCurBubbleW = g_currentBubbleWidth;
    double savedTargetBubbleW = g_targetBubbleWidth;
    double savedCurPetW = g_currentPetBoxWidth;
    double savedTargetPetW = g_targetPetBoxWidth;
    if (keepOverlay) {
        try {
            if (g_line1) savedL1 = g_line1.Text().c_str();
            if (g_line2) savedL2 = g_line2.Text().c_str();
        } catch (...) {}
    }

    if (g_host) RemoveWidgetOnUiThread(keepOverlay);

    ModSettings cfg = GetSettingsCopy();
    if (!keepOverlay) {
        PreloadPoseBitmaps();
    }

    int initLeftOffset = (keepOverlay && g_isDragging) ? g_dragCurLeftOffset : cfg.leftOffset;

    // Host container docked to left of taskbar (solid hit-test floor prevents clicks leaking to taskbar)
    Grid host;
    host.Name(kWidgetName);
    host.Background(SolidColorBrush(Color{0x01, 0x00, 0x00, 0x00}));
    host.HorizontalAlignment(HorizontalAlignment::Left);
    host.VerticalAlignment(VerticalAlignment::Stretch);
    host.Margin(Thickness{static_cast<double>(initLeftOffset), 0, 0, 0});
    Canvas::SetZIndex(host, 10000);
    Grid::SetColumn(host, 0);
    Grid::SetColumnSpan(
        host, std::max(1, static_cast<int>(root.ColumnDefinitions().Size())));

    StackPanel row;
    row.Orientation(Orientation::Horizontal);
    row.VerticalAlignment(VerticalAlignment::Stretch);

    // 1) Gemini-chan pet slot (bottom-aligned to taskbar bottom edge)
    Border petBox;
    petBox.Background(SolidColorBrush(Color{0x01, 0x00, 0x00, 0x00})); // Hit-testable transparent
    petBox.VerticalAlignment(VerticalAlignment::Stretch);
    petBox.MinWidth(56.0);
    petBox.Padding(Thickness{0, 0, 2, 0});

    Image petImg;
    petImg.Height(ResolvePetHeight(L"idle_sit"));
    petImg.Stretch(Stretch::Uniform);
    petImg.VerticalAlignment(VerticalAlignment::Bottom);
    TranslateTransform bounce;
    petImg.RenderTransform(bounce);
    petBox.Child(petImg);

    // 2) Full-height seamless comic speech bubble (single unified Path with curved stroked tail!)
    Grid bubbleWrap;
    bubbleWrap.VerticalAlignment(VerticalAlignment::Stretch);
    bubbleWrap.Margin(Thickness{0, 1, 0, 1});
    bubbleWrap.Background(SolidColorBrush(Color{0x01, 0x00, 0x00, 0x00}));

    XamlPath bubblePath;
    bubblePath.IsHitTestVisible(false);
    bubblePath.HorizontalAlignment(HorizontalAlignment::Left);
    bubblePath.VerticalAlignment(VerticalAlignment::Stretch);
    bubblePath.StrokeThickness(1.15);
    bubblePath.StrokeLineJoin(PenLineJoin::Round);
    bubblePath.StrokeStartLineCap(PenLineCap::Round);
    bubblePath.StrokeEndLineCap(PenLineCap::Round);

    Border bubble;
    g_currentBubbleWidth = keepOverlay ? savedCurBubbleW : 170.0;
    g_targetBubbleWidth = keepOverlay ? savedTargetBubbleW : 170.0;
    if (keepOverlay) {
        g_currentPetBoxWidth = savedCurPetW;
        g_targetPetBoxWidth = savedTargetPetW;
        petBox.Width(g_currentPetBoxWidth);
        if (cfg.overflowTaskbar) petImg.Visibility(Visibility::Collapsed);
    }
    bubble.Width(g_currentBubbleWidth);
    bubble.Margin(Thickness{kTailWidth, 0, 0, 0});
    bubble.Padding(Thickness{11, 0, 11, 0});
    bubble.Background(SolidColorBrush(Color{0x00, 0x00, 0x00, 0x00}));
    bubble.BorderThickness(Thickness{0, 0, 0, 0});
    bubble.VerticalAlignment(VerticalAlignment::Stretch);

    Grid bubbleContent;
    bubbleContent.VerticalAlignment(VerticalAlignment::Center);

    // Normal mode: 2 large crisp lines fitting full taskbar height
    StackPanel normalBox;
    normalBox.Orientation(Orientation::Vertical);
    normalBox.VerticalAlignment(VerticalAlignment::Center);
    normalBox.Spacing(0);

    TextBlock line1;
    line1.FontFamily(FontFamily(L"Segoe UI Variable Text"));
    line1.FontSize(14.5);
    line1.LineHeight(19.0);
    line1.LineStackingStrategy(LineStackingStrategy::BlockLineHeight);
    line1.FontWeight(FontWeights::SemiBold());
    line1.TextTrimming(TextTrimming::CharacterEllipsis);
    line1.MaxLines(1);

    TextBlock line2;
    line2.FontFamily(FontFamily(L"Segoe UI Variable Text"));
    line2.FontSize(12.5);
    line2.LineHeight(17.0);
    line2.LineStackingStrategy(LineStackingStrategy::BlockLineHeight);
    line2.FontWeight(FontWeights::Normal());
    line2.TextTrimming(TextTrimming::CharacterEllipsis);
    line2.MaxLines(1);

    normalBox.Children().Append(line1);
    normalBox.Children().Append(line2);

    // Actions mode (shown when hovering Gemini-chan)
    StackPanel actionsBox;
    actionsBox.Orientation(Orientation::Vertical);
    actionsBox.VerticalAlignment(VerticalAlignment::Center);
    actionsBox.Visibility(Visibility::Collapsed);

    StackPanel btnRow;
    btnRow.Orientation(Orientation::Horizontal);
    btnRow.Spacing(6);

    Border btnPet;
    btnPet.Background(SolidColorBrush(Color{0xFF, 0xFF, 0xE6, 0xF0}));
    btnPet.CornerRadius(CornerRadius{6, 6, 6, 6});
    btnPet.Padding(Thickness{8, 1, 8, 2});
    TextBlock btnPetText;
    btnPetText.Text(Tr(L"♥ Pet", L"♥ Погладить"));
    btnPetText.FontFamily(FontFamily(L"Segoe UI Variable Text"));
    btnPetText.FontSize(12.5);
    btnPetText.FontWeight(FontWeights::SemiBold());
    btnPetText.Foreground(SolidColorBrush(Color{0xFF, 0xC2, 0x18, 0x5B}));
    btnPet.Child(btnPetText);

    Border btnFeed;
    btnFeed.Background(SolidColorBrush(Color{0xFF, 0xE8, 0xEE, 0xFF}));
    btnFeed.CornerRadius(CornerRadius{6, 6, 6, 6});
    btnFeed.Padding(Thickness{8, 1, 8, 2});
    TextBlock btnFeedText;
    btnFeedText.Text(Tr(L"★ Feed", L"★ Покормить"));
    btnFeedText.FontFamily(FontFamily(L"Segoe UI Variable Text"));
    btnFeedText.FontSize(12.5);
    btnFeedText.FontWeight(FontWeights::SemiBold());
    btnFeedText.Foreground(SolidColorBrush(Color{0xFF, 0x39, 0x49, 0xAB}));
    btnFeed.Child(btnFeedText);

    btnRow.Children().Append(btnPet);
    btnRow.Children().Append(btnFeed);

    TextBlock tamaStats;
    tamaStats.FontFamily(FontFamily(L"Segoe UI Variable Text"));
    tamaStats.FontSize(11.5);
    tamaStats.Margin(Thickness{0, 2, 0, 0});
    tamaStats.TextTrimming(TextTrimming::CharacterEllipsis);
    tamaStats.MaxLines(1);

    actionsBox.Children().Append(btnRow);
    actionsBox.Children().Append(tamaStats);

    // Quick shortcuts bar (shown on Ctrl + hover)
    StackPanel shortcutsBox;
    shortcutsBox.Orientation(Orientation::Horizontal);
    shortcutsBox.VerticalAlignment(VerticalAlignment::Center);
    shortcutsBox.Spacing(4);
    shortcutsBox.Visibility(Visibility::Collapsed);

    bubbleContent.Children().Append(normalBox);
    bubbleContent.Children().Append(actionsBox);
    bubbleContent.Children().Append(shortcutsBox);
    bubble.Child(bubbleContent);

    bubbleWrap.Children().Append(bubblePath);
    bubbleWrap.Children().Append(bubble);

    row.Children().Append(petBox);
    row.Children().Append(bubbleWrap);
    host.Children().Append(row);

    // Save handles
    g_rootGrid = root;
    g_host = host;
    g_petBox = petBox;
    g_petImage = petImg;
    g_petBounce = bounce;
    g_bubbleWrap = bubbleWrap;
    g_bubble = bubble;
    g_bubblePath = bubblePath;
    g_lastPathW = -1.0;
    g_lastPathH = -1.0;
    g_normalBox = normalBox;
    g_line1 = line1;
    g_line2 = line2;
    g_actionsBox = actionsBox;
    g_shortcutsBox = shortcutsBox;
    g_btnPet = btnPet;
    g_btnFeed = btnFeed;
    g_btnPetText = btnPetText;
    g_btnFeedText = btnFeedText;
    g_tamaStats = tamaStats;

    ApplyBubbleTheme(cfg.darkBubble);
    if (keepOverlay) {
        line1.Text(savedL1);
        line2.Text(savedL2);
        bubbleWrap.Visibility(g_appMode == AppMode::Expanded ? Visibility::Visible : Visibility::Collapsed);
    }
    ApplyBubbleWidthVisual(g_currentBubbleWidth);

    // Wire pointer events (all wrapped in try/catch so WinRT errors never crash explorer.exe)
    g_petEnterToken = petBox.PointerEntered([](auto const&, auto const&) {
        try {
            g_petBoxHovered = true;
            if (g_appMode == AppMode::Collapsed) {
                if (g_animTimer && !g_animTimer.IsEnabled()) g_animTimer.Start();
            } else {
                UpdateVisuals();
            }
        } catch (...) {}
    });
    g_petExitToken = petBox.PointerExited([](auto const&, auto const&) {
        try {
            g_petBoxHovered = false;
            if (g_appMode == AppMode::Collapsed) {
                if (g_animTimer && !g_animTimer.IsEnabled()) g_animTimer.Start();
            } else {
                UpdateVisuals();
            }
        } catch (...) {}
    });
    g_petPressToken = petBox.PointerPressed([](auto const&, PointerRoutedEventArgs const& e) {
        try {
            e.Handled(true);
            auto pt = e.GetCurrentPoint(g_petBox);
            bool rightClick = pt && pt.Properties().IsRightButtonPressed();

            if (g_poseAnims.empty()) {
                ModSettings cfg = GetSettingsCopy();
                StartPackDownloadAsync(cfg.packsRepoBaseUrl, cfg.packsDownloadPack);
                UpdateVisuals();
                return;
            }
            if (g_appMode == AppMode::Collapsed) {
                if (rightClick) {
                    g_shortcutsMode = !g_shortcutsMode;
                    g_shortcutsLeaveTick = 0;
                    UpdateVisuals();
                } else {
                    StartExpandAnimation(true);
                }
                return;
            }
            if (g_appMode != AppMode::Expanded) return;

            if (rightClick) {
                StartCollapseAnimation(true);
                return;
            }
            ApplyTamagotchiAction(false);
            UpdateVisuals();
        } catch (...) {}
    });

    g_bubbleEnterToken = bubbleWrap.PointerEntered([](auto const&, auto const&) {
        try {
            g_bubbleHovered = true;
            UpdateVisuals();
        } catch (...) {}
    });
    g_bubbleExitToken = bubbleWrap.PointerExited([](auto const&, auto const&) {
        try {
            g_bubbleHovered = false;
            UpdateVisuals();
        } catch (...) {}
    });
    g_bubblePressToken = bubbleWrap.PointerPressed([](auto const&, PointerRoutedEventArgs const& e) {
        try {
            auto pt = e.GetCurrentPoint(g_bubbleWrap);
            if (pt && pt.Properties().IsMiddleButtonPressed()) {
                e.Handled(true);
                BeginOverlayDrag();
                return;
            }
            bool rightClick = pt && pt.Properties().IsRightButtonPressed();
            if (g_poseAnims.empty()) {
                e.Handled(true);
                ModSettings cfg = GetSettingsCopy();
                StartPackDownloadAsync(cfg.packsRepoBaseUrl, cfg.packsDownloadPack);
                UpdateVisuals();
                return;
            }
            if (rightClick && (g_appMode == AppMode::Collapsed || GetSettingsCopy().shortcutsTrigger == L"right_click")) {
                e.Handled(true);
                g_shortcutsMode = !g_shortcutsMode;
                g_shortcutsLeaveTick = 0;
                if (g_shortcutsMode) {
                    g_actionsMode = false;
                    g_actionsLeaveTick = 0;
                }
                UpdateVisuals();
                return;
            }
            if (g_actionsMode || g_shortcutsMode) return;
            e.Handled(true);
            // Cycle idle pose immediately + force quota refresh
            size_t idleCount = std::max<size_t>(1, g_activePack.idlePoses.size());
            g_idlePoseIndex = static_cast<int>((g_idlePoseIndex + 1) % idleCount);
            g_lastIdleSwitchTick = GetTickCount64();
            TriggerQuotaRefresh(true);
            UpdateVisuals();
        } catch (...) {}
    });

    g_btnPetEnterToken = btnPet.PointerEntered([](auto const&, auto const&) {
        try { if (g_btnPet) g_btnPet.Background(SolidColorBrush(Color{0xFF, 0xFF, 0xCC, 0xE0})); } catch (...) {}
    });
    g_btnPetExitToken = btnPet.PointerExited([](auto const&, auto const&) {
        try { if (g_btnPet) g_btnPet.Background(SolidColorBrush(Color{0xFF, 0xFF, 0xE6, 0xF0})); } catch (...) {}
    });
    g_btnPetPressToken = btnPet.PointerPressed([](auto const&, PointerRoutedEventArgs const& e) {
        try {
            e.Handled(true);
            auto pt = e.GetCurrentPoint(g_btnPet);
            bool rightClick = pt && pt.Properties().IsRightButtonPressed();
            if (rightClick) {
                if (GetSettingsCopy().shortcutsTrigger == L"right_click") {
                    g_shortcutsMode = true;
                    g_shortcutsLeaveTick = 0;
                    g_actionsMode = false;
                    g_actionsLeaveTick = 0;
                    UpdateVisuals();
                }
                return;
            }
            ApplyTamagotchiAction(false);
            UpdateVisuals();
            RaiseOverlayTopmost();
        } catch (...) {}
    });

    g_btnFeedEnterToken = btnFeed.PointerEntered([](auto const&, auto const&) {
        try { if (g_btnFeed) g_btnFeed.Background(SolidColorBrush(Color{0xFF, 0xD4, 0xDE, 0xFF})); } catch (...) {}
    });
    g_btnFeedExitToken = btnFeed.PointerExited([](auto const&, auto const&) {
        try { if (g_btnFeed) g_btnFeed.Background(SolidColorBrush(Color{0xFF, 0xE8, 0xEE, 0xFF})); } catch (...) {}
    });
    g_btnFeedPressToken = btnFeed.PointerPressed([](auto const&, PointerRoutedEventArgs const& e) {
        try {
            e.Handled(true);
            auto pt = e.GetCurrentPoint(g_btnFeed);
            bool rightClick = pt && pt.Properties().IsRightButtonPressed();
            if (rightClick) {
                if (GetSettingsCopy().shortcutsTrigger == L"right_click") {
                    g_shortcutsMode = true;
                    g_shortcutsLeaveTick = 0;
                    g_actionsMode = false;
                    g_actionsLeaveTick = 0;
                    UpdateVisuals();
                }
                return;
            }
            ApplyTamagotchiAction(true);
            UpdateVisuals();
            RaiseOverlayTopmost();
        } catch (...) {}
    });

    // Block click-release / tap / right-click / context menu bubbling to the Windows taskbar
    g_hostReleaseToken = host.PointerReleased([](auto const&, PointerRoutedEventArgs const& e) {
        try {
            e.Handled(true);
            RaiseOverlayTopmost();
        } catch (...) {}
    });
    g_hostTapToken = host.Tapped([](auto const&, TappedRoutedEventArgs const& e) {
        try { e.Handled(true); } catch (...) {}
    });
    g_hostRightTapToken = host.RightTapped([](auto const&, RightTappedRoutedEventArgs const& e) {
        try { e.Handled(true); } catch (...) {}
    });
    g_hostContextToken = host.ContextRequested([](auto const&, ContextRequestedEventArgs const& e) {
        try { e.Handled(true); } catch (...) {}
    });

    g_rootUnloadedToken = root.Unloaded([](auto const&, auto const&) {
        try {
            RemoveWidgetOnUiThread();
            if (!g_unloading) {
                StartStartupAttachThread();
            }
        } catch (...) {}
    });
    g_rootSizeToken = root.SizeChanged([](auto const&, auto const&) {
        try {
            if (g_petImage) g_petImage.Height(ResolvePetHeight(g_currentPoseKey));
            ApplyBubbleWidthVisual(g_currentBubbleWidth);
        } catch (...) {}
    });

    root.Children().Append(host);

    // Smooth 60 FPS ease-out animation timer (transitions, star hover, dynamic bubble & pet slot width)
    g_animTimer = DispatcherTimer();
    g_animTimer.Interval(std::chrono::milliseconds(16));
    g_animTimerToken = g_animTimer.Tick([](auto const&, auto const&) {
        try {
            if (!g_bubble || g_unloading) {
                if (g_animTimer) g_animTimer.Stop();
                return;
            }
            if (g_isDragging) {
                return;
            }

            if (g_appMode == AppMode::Collapsing || g_appMode == AppMode::Expanding) {
                bool active = StepTransitionAnimation();
                if (!active) {
                    UpdateVisuals();
                    if (g_appMode == AppMode::Collapsed) g_animTimer.Stop();
                }
                return;
            }

            if (g_appMode == AppMode::Collapsed) {
                bool stillAnim = false;
                double targetH = IsPetHovered() ? 1.0 : 0.0;
                double diffH = targetH - g_starHoverAnim;
                if (std::abs(diffH) < 0.02) {
                    g_starHoverAnim = targetH;
                } else {
                    g_starHoverAnim += diffH * 0.25;
                    stillAnim = true;
                }
                RenderCollapsedGeminiStar();

                if (g_shortcutsMode) {
                    double diffB = g_targetBubbleWidth - g_currentBubbleWidth;
                    if (std::abs(diffB) < 0.7) {
                        g_currentBubbleWidth = g_targetBubbleWidth;
                    } else {
                        g_currentBubbleWidth += diffB * 0.24;
                        stillAnim = true;
                    }
                    ApplyBubbleWidthVisual(g_currentBubbleWidth);
                }

                if (!stillAnim) {
                    g_animTimer.Stop();
                }
                return;
            }

            bool stillMoving = false;
            bool needFxRedraw = false;
            if (GetSettingsCopy().aliveReactions) {
                UINT dpi = g_taskbarWindow ? GetDpiForWindow(g_taskbarWindow) : 96;
                if (dpi < 96) dpi = 96;
                double sc = static_cast<double>(dpi) / 96.0;
                if (PollAliveCursorGestures(sc)) {
                    stillMoving = true;
                }
                if (HasActiveAliveOverlayFx() && StepAliveOverlayFx(sc, std::max(64, g_lastOverlayW), g_overlayPadTop)) {
                    stillMoving = true;
                    needFxRedraw = true;
                }
            }
            if (g_swapAnimActive) {
                if (StepSwapSparkleAnimation()) {
                    stillMoving = true;
                } else {
                    UpdateVisuals();
                }
            } else if (const PoseAnim* curAnim = FindPoseAnim(g_currentPoseKey)) {
                if (curAnim->frames.size() > 1) {
                    stillMoving = true;
                    uint64_t nowTick = GetTickCount64();
                    if (nowTick >= g_nextFrameTick) {
                        g_curFrameIdx = (g_curFrameIdx + 1) % curAnim->frames.size();
                        uint32_t delay = (g_curFrameIdx < curAnim->delaysMs.size()) ? curAnim->delaysMs[g_curFrameIdx] : 100U;
                        g_nextFrameTick = nowTick + delay;
                        RenderOverlayPose(g_currentPoseKey, g_lastOverlayBounce);
                        needFxRedraw = false;
                    }
                }
            }
            if (needFxRedraw && !g_swapAnimActive) {
                RenderOverlayPose(g_currentPoseKey, g_lastOverlayBounce);
            }

            double diffB = g_targetBubbleWidth - g_currentBubbleWidth;
            if (std::abs(diffB) < 0.7) {
                g_currentBubbleWidth = g_targetBubbleWidth;
            } else {
                g_currentBubbleWidth += diffB * 0.24;
                stillMoving = true;
            }
            ApplyBubbleWidthVisual(g_currentBubbleWidth);

            if (g_petBox && GetSettingsCopy().overflowTaskbar) {
                double diffP = g_targetPetBoxWidth - g_currentPetBoxWidth;
                if (std::abs(diffP) < 0.7) {
                    g_currentPetBoxWidth = g_targetPetBoxWidth;
                } else {
                    g_currentPetBoxWidth += diffP * 0.24;
                    stillMoving = true;
                }
                g_petBox.Width(g_currentPetBoxWidth);
            }

            if (!stillMoving) {
                g_animTimer.Stop();
            }
        } catch (...) {}
    });

    // 250ms UI tick for smooth hover transitions, file change checks, and gentle bounce
    g_timer = DispatcherTimer();
    g_timer.Interval(std::chrono::milliseconds(250));
    g_timerToken = g_timer.Tick([](auto const&, auto const&) {
        try {
            UpdateVisuals();
        } catch (...) {}
    });
    g_timer.Start();

    // Force initial read & quota refresh (skip overlay reset when transferring live mid-drag)
    if (keepOverlay && g_isDragging) {
        if (g_animTimer && !g_animTimer.IsEnabled()) g_animTimer.Start();
    } else {
        g_stateMtime = {};
        g_quotaMtime = {};
        g_tamaMtime = {};
        TriggerQuotaRefresh(true);
        UpdateVisuals();
    }
    Wh_Log(L"Gemini-chan Taskbar Pet injected!");
    return true;
}

bool ReattachXamlHostKeepOverlay(HWND targetTb) {
    if (!targetTb || !IsWindow(targetTb) || g_unloading) return false;
    try {
        XamlRoot xr = GetTaskbarXamlRoot(targetTb);
        if (!xr) return false;
        auto frame = FindTaskbarFrameIn(xr.Content().try_as<FrameworkElement>());
        if (!frame) return false;
        if (InjectWidgetOnUiThread(frame, /*keepOverlay=*/true)) {
            g_taskbarWindow.store(targetTb);
            return true;
        }
        return false;
    } catch (...) {
        Wh_Log(L"ReattachXamlHostKeepOverlay exception: %08X", static_cast<unsigned>(winrt::to_hresult()));
        return false;
    }
}

bool ApplyOnTaskbarThread(bool reattach) {
    ModSettings cfg = GetSettingsCopy();
    HWND target = FindTargetTaskbarWindow(cfg.monitor);
    if (!target) return false;

    HWND prevTb = g_taskbarWindow.load();
    if (reattach && prevTb && prevTb != target) {
        RunFromWindowThread(prevTb, [](void*) { RemoveWidgetOnUiThread(); }, nullptr);
    }

    struct Ctx {
        HWND wnd;
        bool ok = false;
    } ctx{target, false};

    if (!RunFromWindowThread(target, [](void* p) {
        auto* c = static_cast<Ctx*>(p);
        try {
            XamlRoot xr = GetTaskbarXamlRoot(c->wnd);
            if (!xr) return;
            auto frame = FindTaskbarFrameIn(xr.Content().try_as<FrameworkElement>());
            if (!frame) return;
            HWND oldTb = g_taskbarWindow.exchange(c->wnd);
            c->ok = InjectWidgetOnUiThread(frame);
            if (!c->ok) {
                g_taskbarWindow.store(oldTb);
            }
        } catch (...) {
            Wh_Log(L"InjectWidgetOnUiThread exception: %08X", static_cast<unsigned>(winrt::to_hresult()));
        }
    }, &ctx)) {
        return false;
    }

    if (ctx.ok) {
        g_taskbarWindow.store(target);
    }
    return ctx.ok;
}

void StartStartupAttachThread() {
    if (g_unloading) return;
    if (g_attachThreadRunning.exchange(true)) return;
    std::lock_guard tlock(g_threadsMutex);
    if (g_attachThread.joinable()) g_attachThread.join();
    g_attachThread = std::thread([]() {
        for (int attempt = 0; attempt < 90 && !g_unloading; attempt++) {
            for (int s = 0; s < 4 && !g_unloading; s++) {
                Sleep(100);
            }
            if (g_unloading) break;

            ModSettings cfg = GetSettingsCopy();
            auto tbs = GetAllTaskbarWindows();
            if (tbs.empty()) continue;
            // On multi-monitor boot, give Shell_SecondaryTrayWnd up to ~5s to appear before falling back
            if (cfg.monitor > 1 && static_cast<int>(tbs.size()) < cfg.monitor && attempt < 12) {
                continue;
            }
            if (ApplyOnTaskbarThread(false)) {
                break;
            }
        }
        g_attachThreadRunning = false;
    });
}

bool HookTaskbarDllSymbols() {
    HMODULE mod = GetModuleHandleW(L"taskbar.dll");
    if (!mod) {
        mod = LoadLibraryExW(L"taskbar.dll", nullptr, LOAD_LIBRARY_SEARCH_SYSTEM32);
        if (!mod) return false;
        g_loadedTaskbarDll = mod;
    }
    WindhawkUtils::SYMBOL_HOOK hooks[] = {
        {{LR"(const CTaskBand::`vftable'{for `ITaskListWndSite'})"}, &CTaskBand_ITaskListWndSite_vftable},
        {{LR"(const CSecondaryTaskBand::`vftable'{for `ITaskListWndSite'})"}, &CSecondaryTaskBand_ITaskListWndSite_vftable},
        {{LR"(public: virtual class std::shared_ptr<class TaskbarHost> __cdecl CTaskBand::GetTaskbarHost(void)const )"}, &CTaskBand_GetTaskbarHost_Original},
        {{LR"(public: virtual class std::shared_ptr<class TaskbarHost> __cdecl CSecondaryTaskBand::GetTaskbarHost(void)const )"}, &CSecondaryTaskBand_GetTaskbarHost_Original},
        {{LR"(public: int __cdecl TaskbarHost::FrameHeight(void)const )"}, &TaskbarHost_FrameHeight_Original},
        {{LR"(public: void __cdecl std::_Ref_count_base::_Decref(void))"}, &RefCountBase_Decref_Original},
    };
    return WindhawkUtils::HookSymbols(mod, hooks, std::size(hooks));
}

}  // namespace

BOOL Wh_ModInit() {
    Wh_Log(L"Gemini-chan Taskbar Pet init");
    g_unloading = false;
    InitPaths();
    LoadSettings();
    g_prevDownloadNowSetting = GetSettingsCopy().packsDownloadNow;

    if (!HookTaskbarDllSymbols()) {
        Wh_Log(L"taskbar.dll symbol hook failed");
        if (g_loadedTaskbarDll) {
            FreeLibrary(g_loadedTaskbarDll);
            g_loadedTaskbarDll = nullptr;
        }
        return FALSE;
    }

    Gdiplus::GdiplusStartupInput gdipIn;
    Gdiplus::GdiplusStartup(&g_gdiplusToken, &gdipIn, nullptr);
    return TRUE;
}

void Wh_ModAfterInit() {
    if (!ApplyOnTaskbarThread(false)) {
        StartStartupAttachThread();
    }
}

void Wh_ModSettingsChanged() {
    LoadSettings();
    ModSettings cfg = GetSettingsCopy();
    if (cfg.packsDownloadNow && !g_prevDownloadNowSetting) {
        StartPackDownloadAsync(cfg.packsRepoBaseUrl, cfg.packsDownloadPack);
    }
    g_prevDownloadNowSetting = cfg.packsDownloadNow;
    if (!ApplyOnTaskbarThread(true)) {
        StartStartupAttachThread();
    }
}

void Wh_ModBeforeUninit() {
    g_unloading = true;
    CancelActiveWinHttp();

    // Join all managed background threads cleanly before DLL unload (zero detached threads!)
    std::thread dlT;
    std::thread attachT;
    {
        std::lock_guard tlock(g_threadsMutex);
        dlT = std::move(g_dlThread);
        attachT = std::move(g_attachThread);
    }
    if (dlT.joinable()) dlT.join();
    if (attachT.joinable()) attachT.join();

    bool cleaned = false;
    HWND tb = g_taskbarWindow.exchange(nullptr);
    if (tb && IsWindow(tb)) {
        cleaned = RunFromWindowThread(tb, [](void*) { RemoveWidgetOnUiThread(); }, nullptr);
    }
    if (!cleaned && g_overlayWnd && IsWindow(g_overlayWnd)) {
        cleaned = RunFromWindowThread(g_overlayWnd, [](void*) { RemoveWidgetOnUiThread(); }, nullptr);
    }
    if (!cleaned) {
        for (HWND w : GetAllTaskbarWindows()) {
            if (RunFromWindowThread(w, [](void*) { RemoveWidgetOnUiThread(); }, nullptr)) {
                cleaned = true;
                break;
            }
        }
    }
    if (!cleaned) {
        RemoveWidgetOnUiThread();
    }
}

void Wh_ModUninit() {
    // Guarantee all GDI+ Bitmaps are destroyed before GdiplusShutdown
    g_poseBitmaps.clear();
    g_poseAnims.clear();
    if (g_gdiplusToken) {
        Gdiplus::GdiplusShutdown(g_gdiplusToken);
        g_gdiplusToken = 0;
    }
    if (g_loadedTaskbarDll) {
        FreeLibrary(g_loadedTaskbarDll);
        g_loadedTaskbarDll = nullptr;
    }
    Wh_Log(L"Gemini-chan Taskbar Pet uninit");
}
