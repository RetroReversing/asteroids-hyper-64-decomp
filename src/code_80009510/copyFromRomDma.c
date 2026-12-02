#include "decompdecomp_sync_0c0071d933ba70e1d293.h"
#line 1 "func.c"
u8 readRomByteAlt(u32);
u32 readRomWord(u32);
s32 func_8005B8A0(void *, s32, s32, u32, void *, u32, void *);
s32 func_8005A650(void *, void *, s32);
extern s32 sDriveThreadStarted;
extern u8 piMsgQueue[], piIoMsg[];

/* Copies len bytes from ROM address src into dst, using PI DMA for 16-byte aligned blocks when available. */ void copyFromRomDma(u32 src, u8 *dst, u32 len) {
    s32 dmaStatus = 0;
    u32 word;

    if (sDriveThreadStarted == 0) {
        dmaStatus = -1;
    }
    while (len != 0 && (src & 3) != 0) {
        *dst++ = readRomByteAlt(src++);
        len--;
    }
    while (len >= 4) {
        if (len >= 16 && ((u32) dst & 0xF) == 0 && dmaStatus != -1) {
            dmaStatus = func_8005B8A0(piIoMsg, 1, 0, src, dst, len, piMsgQueue);
            if (dmaStatus != -1) {
                func_8005A650(piMsgQueue, 0, 1);
                len = 0;
            }
        } else {
            word = readRomWord(src);
            *dst++ = word >> 24;
            *dst++ = word >> 16;
            *dst++ = word >> 8;
            *dst++ = word;
            src += 4;
            len -= 4;
        }
    }
    while (len != 0) {
        *dst++ = readRomByteAlt(src++);
        len--;
    }
}

