#include "decompdecomp_sync_0c0071d933ba70e1d293.h"
#line 1 "func.c"
extern void applyVelocity(void *);
extern void applyScaledVelocity(void *);
extern void releaseEntity(void *);

/* Steps the entity's colour shade down by one, moves it, and releases it once the shade runs out or its state flag is set; otherwise it applies the scaled velocity. */ void updateFadeMoveEntity(void *entity) {
    s32 shade;
    s32 shadeExpired;

    shade = *(u8 *)((s8 *)entity + 0x71);
    applyVelocity(entity);
    shadeExpired = shade - 1 < 5;
    shade--;
    *(u8 *)((s8 *)entity + 0x73) = shade;
    *(u8 *)((s8 *)entity + 0x72) = shade;
    *(u8 *)((s8 *)entity + 0x71) = shade;
    if (shadeExpired || *(u8 *)((s8 *)entity + 0x76) != 0) {
        releaseEntity(entity);
        return;
    }
    applyScaledVelocity(entity);
}

