#include "decompdecomp_sync_0c0071d933ba70e1d293.h"
#line 1 "func.c"
#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
#endif

void playSoundEffect(s32);
void spawnDebrisSpark(void *);
void applyVelocity(void *);
extern u32 sTypeSizeTable[];

typedef struct {
    s16 x;
    s16 y;
    u8 pad4[0x1C];
    s32 vx;
    s32 vy;
    u8 pad28[0x42];
    u16 angle;
    u8 pad6C[0xA];
    u8 flag;
    u8 pad77;
    u8 state;
    u8 pad79[2];
    u8 count;
} Obj35168;
/* Moves a bouncing ball: bounces off the angle-dependent walls, dropping its speed and playing a sound on each bounce, and goes to state 2 after three bounces. */ void updateBouncingBall(Obj35168 *obj) {
    u32 wallOffset;
    s16 x;
    s16 rightBound;
    s16 leftBound;
    applyVelocity(obj);
    spawnDebrisSpark(obj);
    x = obj->x;
    wallOffset = ((sTypeSizeTable[obj->angle] >> 1) << 11) >> 12;
    leftBound = wallOffset + 0xC000;
    rightBound = 0x4000 - wallOffset;
    if (x > leftBound && x < rightBound) {
        if (obj->flag != 0) {
            if (obj->count >= 3) {
                obj->state = 2;
                obj->vx >>= 3;
                obj->vy >>= 3;
                playSoundEffect(6);
                return;
            }
            obj->count++;
            obj->flag = 0;
            playSoundEffect(0x57);
        }
    } else {
        if (obj->flag != 0) {
            playSoundEffect(6);
            obj->count++;
        }
        obj->flag = 0;
    }
    if (obj->x > (s16) (wallOffset + 0x4000)) {
        obj->x = -0x4E20;
        obj->y = -0x4E20;
        obj->state = 1;
    }
}

