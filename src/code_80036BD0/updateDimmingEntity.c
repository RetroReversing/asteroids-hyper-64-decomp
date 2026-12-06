#include "decompdecomp_sync_0c0071d933ba70e1d293.h"
#line 1 "func.c"
typedef struct DimmingEntity {
    u8 pad0[0xC];
    u16 spinRate;   /* 0x0C */
    u8 padE[0x26];
    s32 frame;      /* 0x34 */
    u8 pad38[4];
    s32 angle;      /* 0x3C */
    u8 pad40[0x31];
    u8 r, g, b;     /* 0x71..0x73 */
} DimmingEntity;

void releaseEntity(void *);

/* Advances a fading entity one frame: counts frames, spins it, turns its angle and dims its colour, then releases it once the red channel drops below 8. */
void updateDimmingEntity(DimmingEntity *entity) {
    s32 signedTmp;
    u32 unsignedTmp;

    signedTmp = entity->frame;
    signedTmp += 1;
    entity->frame = signedTmp;
    unsignedTmp = entity->spinRate;
    unsignedTmp += 0x7A;
    entity->spinRate = unsignedTmp;
    signedTmp = entity->angle;
    signedTmp += 0x4A2E;
    entity->angle = signedTmp;
    unsignedTmp = entity->g;
    unsignedTmp -= 6;
    entity->g = unsignedTmp;
    signedTmp = entity->r;
    signedTmp -= 6;
    entity->r = signedTmp;
    signedTmp = entity->b;
    unsignedTmp = entity->r;
    entity->b = signedTmp - 6;
    do { unsignedTmp = unsignedTmp < 8; } while (0);
    if (unsignedTmp) releaseEntity(entity);
}
