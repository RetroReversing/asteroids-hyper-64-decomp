#include "common.h"

/* adapted from similar verified C in func_80078C94 in ARMYMEN SARGE 2 (matched), with its names changed by decompdecomp */
/* adapted from similar verified C in func_8000C004 in ARMYMENAIRCOMBAT (matched), with its names changed by decompdecomp */
/* identical to piReadBlock in BLUES BROTHERS 2000 (local match library) (matched), with its names changed by decompdecomp */
u32 readRomWord(u32);
u8 readRomByte(u32);

void func_800097D8(u32 romAddr, u8 *dest, u32 len) {
    u32 word;

    /* Copies len bytes from cartridge ROM at romAddr into dest, reading through the PI bus. */
    while (len != 0 && (romAddr & 3)) {
        *dest++ = readRomByte(romAddr++);
        len--;
    }
    while (len >= 4) {
        word = readRomWord(romAddr);
        *dest++ = word >> 24;
        *dest++ = word >> 16;
        *dest++ = word >> 8;
        *dest++ = word;
        romAddr += 4;
        len -= 4;
    }
    while (len != 0) {
        *dest++ = readRomByte(romAddr++);
        len--;
    }
}
