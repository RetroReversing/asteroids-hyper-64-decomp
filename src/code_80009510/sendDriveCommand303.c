#include "decompdecomp_sync_0c0071d933ba70e1d293.h"
#line 1 "func.c"
extern s32 sServiceState;
extern u8 sServiceMsgQueue[];
extern u8 sServiceReplyQueue[];
s32 nameLengthWithNul(void);
void osSendMesg(void *, void *, s32);
void osRecvMesg(void *, void *, s32);
s32 disableInterrupts(void);
void storeBytes(u32, s32, s32);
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
} Msg8000AC10;

/* Sends drive command 0x80000303 from src to dst and returns the signed 16-bit result.
 * Uses the message queue when the drive thread is up (mode 2), otherwise calls the drive directly. */
s32 sendDriveCommand303(s32 src, s32 dst) {
    Msg8000AC10 msg;
    s32 result;
    s32 handle;
    s32 savedMask;

    handle = nameLengthWithNul();
    if (sServiceState == 2) {
        msg.src = src;
        msg.handle = handle;
        msg.type = 1;
        msg.command = 0x80000303;
        msg.handle2 = handle;
        msg.dst = dst;
        msg.unk18 = 0;
        msg.reply = sServiceReplyQueue;
        osSendMesg(sServiceMsgQueue, &msg, 1);
        osRecvMesg(sServiceReplyQueue, &result, 1);
        if (result & 0x8000) {
            result |= 0xFFFF0000;
        }
    } else {
        savedMask = disableInterrupts();
        storeBytes(0xB1FF0000, src, handle);
        result = func_8000A7BC(0x303, handle, dst, 0);
        if (result & 0x8000) {
            result |= 0xFFFF0000;
        }
        restoreInterrupts(savedMask);
    }
    return result;
}
