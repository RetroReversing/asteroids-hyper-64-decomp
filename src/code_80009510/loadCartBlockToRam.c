#include "decompdecomp_sync_0c0071d933ba70e1d293.h"
#line 1 "func.c"
void storeWord(s32 *arg0, s32 arg1);
s32 readRomWord(s32);
void spinDelay(s32);

/* Copies a block from the cart into RAM: reads the source address and size from the mailbox, waits for the cart to be ready, copies it word by word, then clears the mailbox. */ void loadCartBlockToRam(void) {
    u32 romAddr;
    u32 byteCount;
    u32 wordIndex;

    romAddr = readRomWord(0xB1FFFFF4) & 0xB1FFFFFC;
    byteCount = readRomWord(0xB1FFFFF8) & 0x01FFFFFC;
    storeWord((s32 *)0xB1FFFFFC, 0);
    while (readRomWord(0xB0000010) == 0) {
        spinDelay(0x1F4);
    }
    for (wordIndex = 0; wordIndex < byteCount >> 2; wordIndex++) {
        storeWord((s32 *)((romAddr & 0xB07FFFFF) + wordIndex * 4), readRomWord(romAddr + wordIndex * 4));
    }
    spinDelay(0x7D0);
    storeWord((s32 *)0xB1FFFFF4, 0);
}

