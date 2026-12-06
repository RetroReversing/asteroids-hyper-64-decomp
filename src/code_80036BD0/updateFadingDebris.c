#include "decompdecomp_sync_0c0071d933ba70e1d293.h"
#line 1 "func.c"
extern void applyVelocity(void *);
extern void releaseEntity(void *);

/* Moves the entity by its velocity, fades its alpha bytes by one step each frame, and releases it once it has faded out or its kill flag is set. */ void updateFadingDebris(void *entity) {
    s32 alpha;
    s32 expired;

    alpha = *(u8 *)((s8 *)entity + 0x71);
    applyVelocity(entity);
    expired = alpha - 1 < 0x81;
    alpha--;
    *(u8 *)((s8 *)entity + 0x73) = alpha;
    *(u8 *)((s8 *)entity + 0x72) = alpha;
    *(u8 *)((s8 *)entity + 0x71) = alpha;
    if (expired || *(u8 *)((s8 *)entity + 0x76) != 0) {
        releaseEntity(entity);
        return;
    }
    *(s32 *)((s8 *)entity + 0x18) -= *(s32 *)((s8 *)entity + 0x20) >> 8;
    *(s32 *)((s8 *)entity + 0x14) += *(s32 *)((s8 *)entity + 0x24) >> 8;
}

