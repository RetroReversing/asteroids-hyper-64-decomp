#include "decompdecomp_sync_0c0071d933ba70e1d293.h"
#line 1 "func.c"
extern u32 D_8006DEB4;
extern u16 *sFrameBuffer0;
extern u16 *sFrameBuffer1;
/* Clears a strided set of entries in both frame (depth) buffers to 0xFFFF, the maximum depth value. */ void clearDepthBuffers(void) {
    u32 index;
    for (index = 0; index < D_8006DEB4; index++) {
        sFrameBuffer1[index * 4 + 0x963C] = sFrameBuffer0[index * 4 + 0x963C] = 0xFFFF;
    }
}

