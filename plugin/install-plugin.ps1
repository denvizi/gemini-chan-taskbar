$ErrorActionPreference = 'Stop'
[Console]::OutputEncoding = [System.Text.UTF8Encoding]::new($false)

$src = Split-Path -Parent $MyInvocation.MyCommand.Path
$dst = Join-Path $env:USERPROFILE '.gemini\config\plugins\gemini-taskbar-pet'

New-Item -ItemType Directory -Path "$dst\scripts" -Force | Out-Null
Copy-Item "$src\plugin.json" "$dst\plugin.json" -Force
Copy-Item "$src\hooks.json" "$dst\hooks.json" -Force
Copy-Item "$src\scripts\sync-state.mjs" "$dst\scripts\sync-state.mjs" -Force
Copy-Item "$src\scripts\sync-quota.mjs" "$dst\scripts\sync-quota.mjs" -Force

Write-Host "Installed Antigravity companion plugin to: $dst" -ForegroundColor Green
Write-Host "Restart Antigravity if it is currently running to activate hooks."
