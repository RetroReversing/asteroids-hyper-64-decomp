#include "decompdecomp_sync_0c0071d933ba70e1d293.h"
#line 1 "func.c"
void resetStandardLayoutState();
void osViSetMode(void *);
void osViSetSpecialFeatures(u32);
void allocScreenBuffers(s32);
void pushHeapMark();
void popHeapMark();
extern s32 D_8006DE50;
extern s16 gScreenWidth;
extern s16 D_8006DEAA;
extern char D_80082060[];
extern char D_800820B0[];
extern char D_80082150[];
extern char D_800821A0[];
extern s32 sFrameBuffer0;
extern s32 sFrameBuffer1;
typedef struct {
    u8 pad0[0x27148];
    s16 count;
    u8 pad1[0x27168 - 0x2714A];
    s32 buffer;
    u8 pad2[0x27170 - 0x2716C];
} FrameState;
extern FrameState D_80091BA0[];

/* Stores the screen width and height, then sets the VI mode and special features for the hi-res (width >= 321) or standard layout. */
s32 setScreenMode(s32 result, s16 width, s16 height) {
    s32 var_a0;

    gScreenWidth = width;
    D_8006DEAA = height;
    popHeapMark();
    pushHeapMark();
    if (gScreenWidth >= 0x141) { allocScreenBuffers(1); } else { allocScreenBuffers(0); }
    D_80091BA0[0].count = 2;
    D_80091BA0[1].count = 2;
    D_80091BA0[0].buffer = sFrameBuffer0;
    D_80091BA0[1].buffer = sFrameBuffer1;
    if (gScreenWidth >= 0x141) {
        if (D_8006DE50 != 0) { osViSetMode(D_800821A0); } else { osViSetMode(D_800820B0); }
        osViSetSpecialFeatures(0x9AU);
        return result;
    }
    if (D_8006DE50 != 0) { osViSetMode(D_80082150); } else { osViSetMode(D_80082060); }
    osViSetSpecialFeatures(0x56U);
    resetStandardLayoutState();
    return result;
}
