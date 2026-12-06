#include "decompdecomp_sync_0c0071d933ba70e1d293.h"
#line 1 "func.c"
typedef struct {
    char pad0[0x1C];
    s32 y;
    char pad20[0x14];
    s32 timer;
    s32 target;
    s32 speed;
    union { s32 base; struct { u16 hi; u16 unk42; } h; } u40;
    s32 prevY;
    char pad48[0x22];
    u16 angle;
} Obj;
s32 playSoundEffect(s32);
s32 turnActorTowardTarget();
void updateAngledMotion(Obj *);
void updateScoreBonusChain(Obj *);
extern s32 gActorTarget;

/* Per-frame update for a falling bonus object: it moves under gravity, runs its draw and bonus handlers, and counts down its timer. Near the end of the timer the angle winds down, and when it expires the timer restarts at 0xF0. */
void updateFallingBonus(Obj *obj)
{
    obj->y = obj->prevY;
    turnActorTowardTarget(obj, 0x11, 0, gActorTarget);
    updateAngledMotion(obj);
    updateScoreBonusChain(obj);
    obj->speed += 0x7A;
    obj->prevY = obj->y;
    obj->y += obj->speed;
    if (obj->timer > 0) {
        obj->timer--;
        if (obj->timer == 0x14) {
            playSoundEffect(0x83);
        }
        if (obj->timer < 0x14) {
            obj->angle = obj->u40.h.unk42 + (obj->timer >> 2);
        }
        if (obj->angle != obj->target && obj->timer == 0) {
            obj->timer = 0xF0;
            obj->u40.base = obj->angle - 5;
        }
    }
}
