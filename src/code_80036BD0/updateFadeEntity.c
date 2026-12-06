#include "decompdecomp_sync_0c0071d933ba70e1d293.h"
#line 1 "func.c"
void releaseEntity(void *);

typedef struct {
    u8 pad0[0x34];
    s32 timer;
    u8 pad38[4];
    s32 fading;
    u8 pad40[0x31];
    u8 r;
    u8 g;
    u8 a;
    u8 pad74[3];
    u8 frame;
} Obj36C38;

/* Per-frame update for a fading entity: advances its animation frame, ramps its colour and alpha, and releases it once it has faded out. */ void updateFadeEntity(Obj36C38 *entity) {
    entity->timer++;
    entity->frame = entity->timer >> 2;
    entity->frame %= 5U;
    if (entity->frame != 0) {
        entity->frame += 0x20;
    }
    if (entity->fading == 1) {
        entity->r = entity->g = entity->a--;
        if (entity->r < 10) {
            releaseEntity(entity);
        }
    } else {
        entity->r = entity->g = entity->a += 2;
        if (entity->r >= 0xFB) {
            entity->fading = 1;
        }
    }
}

