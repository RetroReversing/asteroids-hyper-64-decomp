#include "common.h"

void storeWord(s32 *, s32);
void func_80009B74(s32, u8);

void func_80009C5C(u32 dst, u8 *src, u32 size) {
    while (size != 0 && (dst & 3) != 0) {
        func_80009B74(dst++, *src++);
        size--;
    }
    while (size >= 4) {
        storeWord((s32 *) dst, (src[0] << 24) | (src[1] << 16) | (src[2] << 8) | src[3]);
        dst += 4;
        src += 4;
        size -= 4;
    }
    while (size != 0) {
        func_80009B74(dst++, *src++);
        size--;
    }
}
