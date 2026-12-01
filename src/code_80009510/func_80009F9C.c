#include "decompdecomp_sync_0c0071d933ba70e1d293.h"
#line 1 "func.c"
s32 readRomByte(s32);
void storeByteAt(s32, s32);
/* Copies size bytes from the cartridge ROM at romAddr into RAM at dst, one byte at a time. */
void func_80009F9C(s32 dst, s32 romAddr, s32 size) {
    s32 remaining = size - 1;
    if (size != 0) {
        do {
            storeByteAt(dst++, readRomByte(romAddr++) & 0xFF);
            do { remaining--; } while (0);
        } while (remaining != -1);
    }
}
