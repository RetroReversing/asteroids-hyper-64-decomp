#include "decompdecomp_sync_0c0071d933ba70e1d293.h"
#line 1 "func.c"
s32 nextRandom();

/* Sets the entity's +0x20 field to a fixed 10000 when its bounds have no spread flag, otherwise to a random value within the bounds. */ void setSpawnRandomOffset(void *entity, s32 arg1) {
    s32 offset; s32 rand;
    void *bounds;

    bounds = *(void **)((char *)entity + 0x5C);
    if (bounds != 0) {
        if (*(s32 *)((char *)bounds + 4) == 0) { offset = 0x2710; } else { rand = nextRandom(); offset = (((*(s32 *)((char *)bounds + 8) << 1) * rand) / 32767) - *(s32 *)((char *)bounds + 8); } *(s32 *)((char *)entity + 0x20) = offset;
    }
}

