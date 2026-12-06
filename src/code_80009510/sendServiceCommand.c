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
} Msg8000B0FC;

/* Sends service command 0x707 with a handle, destination and parameter, via the service queue when the service thread runs, or as a direct call otherwise. */ s32 sendServiceCommand(s32 objHandle, s32 destId, s32 param) {
    Msg8000B0FC msg;
    s32 result;
    s32 mask;

    if (sServiceState == 2) {
        msg.handle = 0;
        msg.command = 0x80000707;
        msg.handle2 = objHandle;
        msg.dst = destId;
        msg.unk18 = param;
        msg.reply = sServiceReplyQueue;
        osSendMesg(sServiceMsgQueue, &msg, 1);
        osRecvMesg(sServiceReplyQueue, &result, 1);
    } else {
        mask = disableInterrupts();
        result = func_8000A7BC(0x707, objHandle, destId, param);
        restoreInterrupts(mask);
    }
    return result;
}

