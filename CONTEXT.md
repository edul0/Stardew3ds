# CONTEXT.md — Stardew3DS handoff

## Objective

Create an experimental clean-room, unofficial Stardew Valley-compatible engine for
**Old Nintendo 3DS**, using a legitimate **Steam** installation supplied by the user.

The long-term goal requested by the user is the complete single-player game. This
is an aspirational target, not a guarantee: Old 3DS CPU and memory limits may make
full compatibility or stable performance impossible.

## Legal/content boundary

- Do not commit or distribute Stardew Valley code, DLLs, artwork, audio, maps,
  dialogue, or other proprietary game content.
- Keep the engine and importer separate.
- Any future importer must require the user's own legitimate Steam installation.
- Do not add DRM bypasses or distribute extracted game assets.

## Target

- Hardware: Old Nintendo 3DS (not New 3DS)
- Toolchain: devkitPro / devkitARM / libctru
- Graphics: citro2d/citro3d
- Initial performance target: 30 FPS
- Memory strategy: streaming maps/audio and loading only the active region
- Initial scope excludes multiplayer and mods

## Current repository state

The repository contains only a bootstrap:

- `Makefile`
- `source/main.cpp`
- `tools/find-steam-install.ps1`
- `README.md`

It has not been compiled or tested because devkitPro was unavailable on the
previous computer. The Steam installation was also not found there.

Review the README before building. It may contain a typo around the PowerShell
code-fence label (`powershellmas`) that should be corrected.

## Next session checklist

1. Confirm this is a personal/authorized computer.
2. Confirm the repository is private.
3. Install Git and devkitPro with the `3ds-dev` package.
4. Clone this repository.
5. Inspect the tree and current Git status before editing.
6. Fix the README typo.
7. Compile the bootstrap and resolve all build errors.
8. Generate `stardew3ds.3dsx`.
9. Test it on physical Old 3DS hardware via Homebrew Launcher.
10. Record boot success, FPS, and memory measurements.
11. Only then begin the first technical milestone: Steam data inventory,
    map/tile renderer, player movement, camera, and collision.

## Prompt for continuing

> Read CONTEXT.md and continue the Stardew3DS project. I am now on my personal
> computer. First inspect the repository, configure devkitPro, fix the bootstrap,
> compile it, and produce the first .3dsx for an Old 3DS hardware test. Do not
> include proprietary Stardew Valley files.
