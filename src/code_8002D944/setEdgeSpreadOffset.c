#include "decompdecomp_sync_0c0071d933ba70e1d293.h"
#line 1 "func.c"
s32 nextRandom();

/* Sets obj's spread offset (+0x44) to a random value within its area bounds, negated when obj's vx is negative. */ void setEdgeSpreadOffset(void *obj) {
    s32 spread;
    s32 offset;
    s32 rand;
    void *bounds;

    bounds = *(void **)((char *)obj + 0x5C);
    rand = nextRandom();
    spread = *(s32 *)((char *)bounds + 8);
    offset = (((spread << 1) * rand) / 32767) - spread;
    offset = offset + *(s32 *)((char *)bounds + 4);
    if (*(s32 *)((char *)obj + 0x20) < 0) {
        offset = -offset;
    }
    *(s32 *)((char *)obj + 0x44) = offset;
}

