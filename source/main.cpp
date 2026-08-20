#include <3ds.h>
#include <citro2d.h>
#include <cstdio>

namespace {
constexpr u32 kClear = C2D_Color32(28, 45, 38, 255);
constexpr std::size_t kLinearPoolBytes = 2 * 1024 * 1024;
}

int main() {
    gfxInitDefault();
    C3D_Init(C3D_DEFAULT_CMDBUF_SIZE);
    C2D_Init(kLinearPoolBytes);
    C2D_Prepare();

    C3D_RenderTarget* top = C2D_CreateScreenTarget(GFX_TOP, GFX_LEFT);
    consoleInit(GFX_BOTTOM, nullptr);
    std::printf("Stardew3DS bootstrap\n\n");
    std::printf("Old 3DS target\n");
    std::printf("No game assets bundled.\n");
    std::printf("START: exit\n");

    while (aptMainLoop()) {
        hidScanInput();
        if (hidKeysDown() & KEY_START) break;

        C3D_FrameBegin(C3D_FRAME_SYNCDRAW);
        C2D_TargetClear(top, kClear);
        C2D_SceneBegin(top);
        C2D_DrawRectSolid(48.0f, 48.0f, 0.0f, 304.0f, 144.0f,
                          C2D_Color32(73, 112, 72, 255));
        C3D_FrameEnd(0);
    }

    C2D_Fini();
    C3D_Fini();
    gfxExit();
    return 0;
}

