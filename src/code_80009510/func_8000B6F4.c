#include "decompdecomp_sync_0c0071d933ba70e1d293.h"
#line 1 "func.c"
extern u32 D_8006DEB4;
extern u16 *sFrameBuffer0;
extern u16 *sFrameBuffer1;
void func_8000B6F4(void) {
    u32 i;
    for (i = 0; i < D_8006DEB4; i++) {
        sFrameBuffer1[i * 4 + 0x963C] = sFrameBuffer0[i * 4 + 0x963C] = 0xFFFF;
    }
}

