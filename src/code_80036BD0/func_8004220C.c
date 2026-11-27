#include "common.h"

typedef struct {
    u8 pad0[0x34];
    s32 unk34;
    union { s32 unk38; struct { u16 hi; u16 unk3A; } s; } u;
    s32 unk3C;
    s32 unk40;
    s32 unk44;
    u8 pad48[0x22];
    u16 unk6A;
} Mover;

s32 func_8003DE64();
s32 func_8003E3AC();
void func_800420B0();
void func_80042138();
extern s32 sActorUpdateParam;

void func_8004220C(Mover *arg0) {
    s32 temp;

    func_8003DE64(arg0, 0x11, 0, sActorUpdateParam);
    func_800420B0(arg0);
    arg0->unk34 += arg0->unk40;
    arg0->unk3C -= arg0->unk44;
    arg0->unk6A = *(u16 *)((u8 *)arg0 + 0x3A) + (arg0->unk34 >> 2);
    if (*(s32 *)((u8 *)arg0 + 0x38) + 0xA < arg0->unk6A) {
        arg0->unk34 = 0x2B;
        arg0->unk40 = -3;
        arg0->unk6A = *(u16 *)((u8 *)arg0 + 0x3A) + 0xA;
        temp = func_8003E3AC(arg0);
        if (temp == 0) {
            arg0->unk3C = 0x3000;
        } else {
            arg0->unk3C = temp;
        }
        arg0->unk44 = arg0->unk3C / 44;
        func_80042138(arg0);
    } else if (arg0->unk6A < *(s32 *)((u8 *)arg0 + 0x38)) {
        arg0->unk40 = 1;
        arg0->unk6A = *(u16 *)((u8 *)arg0 + 0x3A);
    }
}
