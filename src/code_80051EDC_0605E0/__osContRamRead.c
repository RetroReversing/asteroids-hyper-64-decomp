#include "decompdecomp_sync_0c0071d933ba70e1d293.h"
#line 1 "func.c"
typedef struct {
    u8 dummy;
    u8 txsize;
    u8 rxsize;
    u8 cmd;
    u8 addrh;
    u8 addrl;
    u8 data[32];
    u8 datacrc;
} ReadFmt;
typedef struct { u32 ramarray[15]; u32 pifstatus; } PifRam;

extern u8 D_800FAE60;
extern s32 D_80082280;
extern PifRam D_800FAEA0;
void waitForPiAccess(void);
void sendContQueueSignal(void);
u8 __osContAddressCrc(u16);
s32 osSiRawStartDma(s32, void *);
s32 osRecvMesg(void *, void *, s32);
u8 __osContDataCrc(u8 *);
s32 func_80061380(void *, s32);
void func_8005F150(void *, void *, s32);

/* Reads 32 bytes of controller pak data at the given address on a channel
 * through the PIF, retrying on CRC errors. Returns 0 on success. */
s32 __osContRamRead(void *mq, s32 channel, u16 address, u8 *buffer) {
    s32 ret = 0;
    s32 i;
    u8 *block;
    s32 retry = 2;

    waitForPiAccess();
    do {
        block = (u8 *) &D_800FAEA0;
        if (D_800FAE60 != 2 || (u32) D_80082280 != channel) {
            D_800FAE60 = 2;
            D_80082280 = channel;
            for (i = 0; i < channel; i++) {
                *block++ = 0;
            }
            D_800FAEA0.pifstatus = 1;
            ((ReadFmt *) block)->dummy = 0xFF;
            ((ReadFmt *) block)->txsize = 3;
            ((ReadFmt *) block)->rxsize = 33;
            ((ReadFmt *) block)->cmd = 2;
            ((ReadFmt *) block)->datacrc = 0xFF;
            block[sizeof(ReadFmt)] = 0xFE;
        } else {
            block += channel;
        }
        ((ReadFmt *) block)->addrh = address >> 3;
        ((ReadFmt *) block)->addrl = (u8) ((address << 5) | __osContAddressCrc(address));
        ret = osSiRawStartDma(1, &D_800FAEA0);
        osRecvMesg(mq, 0, 1);
        ret = osSiRawStartDma(0, &D_800FAEA0);
        osRecvMesg(mq, 0, 1);
        ret = (((ReadFmt *) block)->rxsize & 0xC0) >> 4;
        if (!ret) {
            if (__osContDataCrc(((ReadFmt *) block)->data) != ((ReadFmt *) block)->datacrc) {
                ret = func_80061380(mq, channel);
                if (ret) {
                    break;
                } else {
                    ret = 4;
                }
            } else {
                func_8005F150(((ReadFmt *) block)->data, buffer, 32);
                if (((ReadFmt *) block)->datacrc == 0xFF) {
                    ret = func_80061380(mq, channel);
                }
            }
        } else {
            ret = 1;
        }
    } while (ret == 4 && retry-- >= 0);
    sendContQueueSignal();
    return ret;
}
