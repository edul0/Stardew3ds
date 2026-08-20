param([string]$SteamRoot)

$ErrorActionPreference = 'Stop'
$appId = '413150'

if (-not $SteamRoot) {
    throw 'Pass the Steam folder explicitly: -SteamRoot "D:\Steam"'
}

$root = (Resolve-Path -LiteralPath $SteamRoot).Path
$libraries = @($root)
$vdf = Join-Path $root 'steamapps\libraryfolders.vdf'
if (Test-Path -LiteralPath $vdf) {
    $raw = Get-Content -LiteralPath $vdf -Raw
    foreach ($match in [regex]::Matches($raw, '"path"\s+"([^"]+)"')) {
        $libraries += $match.Groups[1].Value.Replace('\\', '\')
    }
}

foreach ($library in ($libraries | Select-Object -Unique)) {
    $manifest = Join-Path $library "steamapps\appmanifest_$appId.acf"
    if (-not (Test-Path -LiteralPath $manifest)) { continue }
    $acf = Get-Content -LiteralPath $manifest -Raw
    $name = [regex]::Match($acf, '"installdir"\s+"([^"]+)"').Groups[1].Value
    $game = Join-Path $library "steamapps\common\$name"
    if (Test-Path -LiteralPath $game) {
        Write-Output $game
        exit 0
    }
}

throw 'Stardew Valley (Steam app 413150) was not found in that Steam library.'

