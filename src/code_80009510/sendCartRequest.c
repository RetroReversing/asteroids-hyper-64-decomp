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
} Msg8000AD28;

/* Sends a cart request for requestId and returns its 16-bit signed result. Uses the message queue when the thread system is running, otherwise issues the request directly with interrupts masked. */ s32 sendCartRequest(s32 requestId) {
    Msg8000AD28 request;
    s32 result;
    s32 savedInterrupts;

    if (sServiceState == 2) {
        request.handle = 0;
        request.command = 0x80000404;
        request.handle2 = requestId;
        request.dst = 0;
        request.unk18 = 0;
        request.reply = sServiceReplyQueue;
        osSendMesg(sServiceMsgQueue, &request, 1);
        osRecvMesg(sServiceReplyQueue, &result, 1);
        if (result & 0x8000) {
            result |= 0xFFFF0000;
        }
    } else {
        savedInterrupts = disableInterrupts();
        result = func_8000A7BC(0x404, requestId, 0, 0);
        if (result & 0x8000) {
            result |= 0xFFFF0000;
        }
        restoreInterrupts(savedInterrupts);
    }
    return result;
}

