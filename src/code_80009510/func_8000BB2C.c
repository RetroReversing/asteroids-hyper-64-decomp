#include "decompdecomp_sync_0c0071d933ba70e1d293.h"
#line 1 "func.c"
typedef struct { u32 w0; u32 w1; } LoadCmd;
void appendFrameSetupCommands(LoadCmd *);

void func_8000BB2C(LoadCmd *gfx, s32 arg1, s32 arg2, s32 arg3) {
    {
        LoadCmd *_g = gfx++;
        _g->w0 = 0xE1000000;
        _g->w1 = arg3;
        _g = gfx++;
        _g->w0 = 0xDD0007FF;
        _g->w1 = arg2;
    }
    appendFrameSetupCommands(gfx);
}

