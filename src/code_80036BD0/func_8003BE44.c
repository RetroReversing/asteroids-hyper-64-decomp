#include "common.h"

typedef struct {
    u16 x, y;
    u8 pad04[2];
    u16 f6, f8;
    u8 pad0A[0x6C];
    s8 f76;
    u8 pad77[9];
    s32 f80;
} Obj;

s32 playSoundEffect(s16);
Obj *findHitInKindRange();

void func_8003BE44(u8 *self) {
    Obj *obj;
    Obj *found;
    u16 i;

    (*(s32 *)(self + 0x34))++;
    found = findHitInKindRange(self, 0x12C, 0x1F3);
    obj = found;
    if (found != NULL || *(s32 *)(self + 0x34) >= 0x12D) {
        if (obj != NULL) {
            if (found->f80 == 0x12D) {
                found->f6 = *(u16 *)self;
                found->f8 = *(u16 *)(self + 2);
            }
            found->f76 = 1;
        }
        for (i = 0; i < 3; i++) {
        }
        *(s32 *)(self + 0x34) = 0;
        playSoundEffect(0x13);
        *(s8 *)(self + 0x78) = 3;
        *(s16 *)(self + 0x6A) = 0xE;
        *(s32 *)(self + 0x3C) = 0x100;
        *(u8 *)(self + 0x73) = 0x96;
        *(u8 *)(self + 0x72) = 0x96;
        *(u8 *)(self + 0x71) = 0x96;
        *(s8 *)(self + 0x77) = 0;
        *(s32 *)(self + 0x18) = 0;
        *(s32 *)(self + 0x34) = 0;
        *(s8 *)(self + 0x84) = 1;
    } else {
        *(s32 *)(self + 0x18) += 0x28;
    }
}
