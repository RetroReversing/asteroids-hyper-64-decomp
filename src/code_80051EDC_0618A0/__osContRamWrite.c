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

/* Writes 32 bytes of controller pak data to the given address on a channel
 * through the PIF, retrying on CRC errors. Addresses below 7 (other than 0)
 * are protected unless force is 1. Returns 0 on success. */
s32 __osContRamWrite(void *mq, s32 channel, u16 address, u8 *buffer, s32 force) {
    s32 ret = 0;
    s32 i;
    u8 *block = (u8 *) &D_800FAEA0;
    s32 retry = 2;
    u8 crc;

    if ((force != 1) && (address < 7) && (address != 0)) {
        return 0;
    }
    waitForPiAccess();
    do {
        if (D_800FAE60 != 3 || (u32) D_80082280 != channel) {
            D_800FAE60 = 3;
            D_80082280 = channel;
            for (i = 0; i < channel; i++) {
                *block++ = 0;
            }
            D_800FAEA0.pifstatus = 1;
            ((ReadFmt *) block)->dummy = 0xFF;
            ((ReadFmt *) block)->txsize = 35;
            ((ReadFmt *) block)->rxsize = 1;
            ((ReadFmt *) block)->cmd = 3;
            ((ReadFmt *) block)->datacrc = 0xFF;
            block[sizeof(ReadFmt)] = 0xFE;
        } else {
            block += channel;
        }
        ((ReadFmt *) block)->addrh = address >> 3;
        ((ReadFmt *) block)->addrl = ((address << 5) | __osContAddressCrc(address));
        func_8005F150(buffer, ((ReadFmt *) block)->data, 32);
        ret = osSiRawStartDma(1, &D_800FAEA0);
        crc = __osContDataCrc(buffer);
        osRecvMesg(mq, 0, 1);
        ret = osSiRawStartDma(0, &D_800FAEA0);
        osRecvMesg(mq, 0, 1);
        ret = (((ReadFmt *) block)->rxsize & 0xC0) >> 4;
        if (!ret) {
            if (crc != ((ReadFmt *) block)->datacrc) {
                ret = func_80061380(mq, channel);
                if (ret) {
                    break;
                } else {
                    ret = 4;
                }
            }
        } else {
            ret = 1;
        }
    } while (ret == 4 && retry-- >= 0);
    sendContQueueSignal();
    return ret;
}
