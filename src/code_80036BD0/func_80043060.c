#include "common.h"

typedef struct {
    u8 pad00[0x20];
    s32 unk20;
    s32 unk24;
    u8 pad28[0x6C - 0x28];
    u8 unk6C;
    u8 pad6D[5];
    u8 unk72;
    u8 unk73;
} ActorParam43060;

typedef struct {
    u8 pad00[0x34];
    s32 unk34;
    s32 unk38;
    s32 unk3C;
    u8 pad40[0x6A - 0x40];
    u16 unk6A;
    u8 pad6C[5];
    u8 unk71;
    u8 unk72;
    u8 unk73;
} Actor43060;

extern struct { ActorParam43060 *p; } sActorUpdateParam;
extern void releaseEntity();

void func_80043060(Actor43060 *arg0) {
    arg0->unk34++;
    arg0->unk3C++;
    if (arg0->unk6A < arg0->unk38 + 5) {
        arg0->unk6A = arg0->unk38 + (arg0->unk3C >> 2);
    }
    if (sActorUpdateParam.p->unk72 == 0x80) {
        if (arg0->unk34 < 0x80) {
            sActorUpdateParam.p->unk73 = ~arg0->unk34;
            arg0->unk71 = arg0->unk72 = arg0->unk73 = sActorUpdateParam.p->unk73 + 0x80;
            sActorUpdateParam.p->unk20 = 0;
            sActorUpdateParam.p->unk24 = 0;
            sActorUpdateParam.p->unk6C = 1;
            return;
        }
        sActorUpdateParam.p->unk73 = sActorUpdateParam.p->unk72;
        sActorUpdateParam.p->unk6C = 0;
    }
    releaseEntity(arg0);
}
