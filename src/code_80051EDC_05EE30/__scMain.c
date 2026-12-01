#include "decompdecomp_sync_0c0071d933ba70e1d293.h"
#line 1 "func.c"
/* identical to __scMain in BLUES BROTHERS 2000 (local match library) (matched), with its names changed by decompdecomp */
typedef struct OSClient {
    struct OSClient* next;
    void* msgQ;
} OSClient;
typedef struct OSSched {
    u8 pad0[0x20];
    s16 prenmiMsg[0x10];
    u8 interruptQ[0x220];
    OSClient* clientList;
} OSSched;
extern s32 osRecvMesg(void*, void*, s32);
extern s32 osSendMesg(void*, void*, s32);
extern void __scHandleRetrace(OSSched*);
extern void __scHandleRSP(OSSched*);
extern void __scHandleRDP(OSSched*);

/* Scheduler thread loop: waits for a message and dispatches retrace, RSP and RDP events, or forwards the pre-NMI message to every registered client. */ void __scMain(void* arg) {
    s32 message;
    OSSched* sched = (OSSched*)arg;
    OSClient* client;

    while (1) {
        osRecvMesg((u8*)sched + 0x40, &message, 1);
        switch (message) {
        case 0x29A:
            __scHandleRetrace(sched);
            break;
        case 0x29B:
            __scHandleRSP(sched);
            break;
        case 0x29C:
            __scHandleRDP(sched);
            break;
        case 0x29D:
            for (client = *(OSClient**)((u8*)sched + 0x260); client != 0; client = client->next) {
                osSendMesg(client->msgQ, (u8*)sched + 0x20, 0);
            }
            break;
        }
    }
}

