#include "decompdecomp_sync_0c0071d933ba70e1d293.h"
#line 1 "func.c"
extern s32 sServiceState;
extern u8 sServiceMsgQueue[];
extern u8 sServiceReplyQueue[];
void osSendMesg(void *, void *, s32);
void osRecvMesg(void *, void *, s32);
s32 disableInterrupts(void);
void storeBytes(u32, u8 *, u32);
void readRomBlock(u32, u8 *, u32);
s32 func_8000A7BC(s32, s32, s32, s32);
void restoreInterrupts(s32);

typedef struct {
    s32 src;
    s32 handle;
    s32 type;
    u32 command;
    s32 handle2;
    s32 dst;
    s32 unk18;
    void *reply;
} IoMsg;

/* Writes size bytes from buffer to file handle, at most 0x8000 per request. Returns the total bytes written. */
s32 writeFileChunked(s32 handle, u8 *buffer, u32 size) {
    IoMsg msg;
    s32 bytesWritten;
    s32 savedMask;
    u32 chunk;
    s32 total = 0;

    if (sServiceState == 2) {
        while (size != 0) {
            chunk = size;
            if (size > 0x8000) {
                chunk = 0x8000;
            }
            msg.src = (s32)buffer;
            msg.handle = chunk;
            msg.type = 1;
            msg.command = 0x80000606;
            msg.handle2 = handle;
            msg.dst = chunk;
            msg.unk18 = 0;
            msg.reply = sServiceReplyQueue;
            osSendMesg(sServiceMsgQueue, &msg, 1);
            osRecvMesg(sServiceReplyQueue, &bytesWritten, 1);
            if (bytesWritten == 0) {
                break;
            }
            buffer += bytesWritten;
            size -= bytesWritten;
            total += bytesWritten;
        }
    } else {
        savedMask = disableInterrupts();
        while (size != 0) {
            chunk = size;
            if (size > 0x8000) {
                chunk = 0x8000;
            }
            storeBytes(0xB1FF0000, buffer, chunk);
            bytesWritten = func_8000A7BC(0x606, handle, chunk, 0);
            if (bytesWritten == 0) {
                break;
            }
            buffer += bytesWritten;
            size -= bytesWritten;
            total += bytesWritten;
        }
        restoreInterrupts(savedMask);
    }
    return total;
}
