#include "common.h"

void storeWord(s32 *arg0, s32 arg1);
s32 readRomWord(s32);
void func_800095DC(s32);

void func_8000A228(void) {
    u32 base;
    u32 size;
    u32 i;

    base = readRomWord(0xB1FFFFF4) & 0xB1FFFFFC;
    size = readRomWord(0xB1FFFFF8) & 0x01FFFFFC;
    storeWord((s32 *)0xB1FFFFFC, 0);
    while (readRomWord(0xB0000010) == 0) {
        func_800095DC(0x1F4);
    }
    for (i = 0; i < size >> 2; i++) {
        storeWord((s32 *)((base & 0xB07FFFFF) + i * 4), readRomWord(base + i * 4));
    }
    func_800095DC(0x7D0);
    storeWord((s32 *)0xB1FFFFF4, 0);
}
