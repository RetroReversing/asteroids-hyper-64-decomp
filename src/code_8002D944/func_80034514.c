#include "common.h"

typedef struct { u8 b[26]; } Anim34514;
extern Anim34514 D_80005D70;

void func_80034514(u8 *obj) {
    Anim34514 anim = D_80005D70;
    s32 index;
    u8 value;

    (*(s32 *)(obj + 0x3C))++;
    index = (*(s32 *)(obj + 0x3C) >> 1) << 1;
    if (anim.b[index] == 0xFF) {
        obj[0x78] = 8;
        *(s32 *)(obj + 0x3C) = 0;
        *(s32 *)(obj + 0x34) = 1;
    } else {
        *(u16 *)(obj + 0x6A) = *(u16 *)(obj + 0x3A) + anim.b[index];
        value = anim.b[*(s32 *)(obj + 0x3C) | 1] >> 1;
        obj[0x73] = value;
        obj[0x72] = value;
        obj[0x71] = value;
    }
}
