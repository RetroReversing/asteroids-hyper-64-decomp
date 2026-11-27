#include "common.h"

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
s32 func_8003DE64();
void func_80041098(Obj *);
void func_80041244(Obj *);
extern s32 sActorUpdateParam;
void func_80041434(Obj *p)
{
    p->y = p->prevY;
    func_8003DE64(p, 0x11, 0, sActorUpdateParam);
    func_80041098(p);
    func_80041244(p);
    p->speed += 0x7A;
    p->prevY = p->y;
    p->y += p->speed;
    if (p->timer > 0) {
        p->timer--;
        if (p->timer == 0x14) {
            playSoundEffect(0x83);
        }
        if (p->timer < 0x14) {
            p->angle = p->u40.h.unk42 + (p->timer >> 2);
        }
        if (p->angle != p->target && p->timer == 0) {
            p->timer = 0xF0;
            p->u40.base = p->angle - 5;
        }
    }
}
