#include "common.h"

s32 readRomByte(s32);
void storeByteAt(s32, s32);
/* Copies size bytes from the cartridge ROM at romAddr into RAM at dst, one byte at a time. */
void copyRomBytes(s32 dst, s32 romAddr, s32 size) {
    s32 remaining = size - 1;
    if (size != 0) {
        do {
            storeByteAt(dst++, readRomByte(romAddr++) & 0xFF);
            do { remaining--; } while (0);
        } while (remaining != -1);
    }
}
