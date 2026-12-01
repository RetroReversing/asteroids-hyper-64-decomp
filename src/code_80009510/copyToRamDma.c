#include "decompdecomp_sync_0c0071d933ba70e1d293.h"
#line 1 "func.c"
void storeByte(u32, u8);
void storeWord(u32, u32);
s32 osPiStartDma(void *, s32, s32, u32, void *, u32, void *);
s32 osRecvMesg(void *, void *, s32);
extern s32 sDriveThreadStarted;
extern u8 piMsgQueue[], piIoMsg[];

/* Copies len bytes from src to RAM address dst. Leading and trailing bytes go
 * through storeByte, whole words through storeWord, and aligned blocks of 16
 * or more bytes are DMA'd with osPiStartDma when DMA is available. */
void copyToRamDma(u32 dst, u8 *src, u32 len) {
    s32 dma = 0;

    if (sDriveThreadStarted == 0) {
        dma = -1;
    }
    while (len != 0 && (dst & 3) != 0) {
        storeByte(dst++, *src++);
        len--;
    }
    while (len >= 4) {
        if (len >= 16 && ((u32) src & 0xF) == 0 && dma != -1) {
            dma = osPiStartDma(piIoMsg, 1, 1, dst, src, len, piMsgQueue);
            if (dma != -1) {
                osRecvMesg(piMsgQueue, 0, 1);
                len = 0;
            }
        } else {
            storeWord(dst, (src[0] << 24) | (src[1] << 16) | (src[2] << 8) | src[3]);
            dst += 4;
            src += 4;
            len -= 4;
        }
    }
    while (len != 0) {
        storeByte(dst++, *src++);
        len--;
    }
}
