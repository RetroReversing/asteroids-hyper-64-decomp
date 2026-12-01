#include "decompdecomp_sync_0c0071d933ba70e1d293.h"
#line 1 "func.c"
/* adapted from similar verified C in func_80078C94 in ARMYMEN SARGE 2 (matched), with its names changed by decompdecomp */
/* adapted from similar verified C in func_8000C004 in ARMYMENAIRCOMBAT (matched), with its names changed by decompdecomp */
/* identical to piReadBlock in BLUES BROTHERS 2000 (local match library) (matched), with its names changed by decompdecomp */
u32 readRomWord(u32);
u8 readRomByte(u32);

/* Copies length bytes from cartridge ROM at romAddr into dst through the PI bus, with unaligned head and tail bytes. */ void func_800097D8(u32 romAddr, u8 *dst, u32 length) {
    u32 value;

    /* Copies len bytes from cartridge ROM at romAddr into dest, reading through the PI bus. */
    while (length != 0 && (romAddr & 3)) {
        *dst++ = readRomByte(romAddr++);
        length--;
    }
    while (length >= 4) {
        value = readRomWord(romAddr);
        *dst++ = value >> 24;
        *dst++ = value >> 16;
        *dst++ = value >> 8;
        *dst++ = value;
        romAddr += 4;
        length -= 4;
    }
    while (length != 0) {
        *dst++ = readRomByte(romAddr++);
        length--;
    }
}
