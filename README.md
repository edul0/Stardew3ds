# Stardew3DS bootstrap

Experimental clean-room engine scaffold targeting **Old Nintendo 3DS**. It does
not contain Stardew Valley code, artwork, audio, maps, dialogue, or other game
content. A legitimate Steam installation is required for future importer work.

## Current milestone

- libctru/citro2d application bootstrap
- top-screen render loop and 3DS input
- explicit Old 3DS target
- Steam installation locator (no extraction or copying yet)

This is the foundation, not a playable Stardew Valley build.

## Build prerequisites

Install devkitPro with the 3DS development group, then use a devkitPro shell:

```sh
pacman -S 3ds-dev
make
```

The expected result is `stardew3ds.3dsx`.

## Locate a non-default Steam library

```powershellmas 
.\tools\find-steam-install.ps1 -SteamRoot "D:\Steam"
```

## Engineering constraints

- 30 FPS initial target
- stream maps and audio rather than retaining the full world in RAM
- keep proprietary content outside the repository and generated binaries
- validate every milestone on physical Old 3DS hardware

