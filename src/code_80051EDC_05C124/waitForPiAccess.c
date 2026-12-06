#include "decompdecomp_sync_0c0071d933ba70e1d293.h"
#line 1 "func.c"
/* identical to pi_access_wait in V-RALLY-PAL (local match library) (matched), with its names changed by decompdecomp */
s32 osCreateMesgQueue();
s32 osRecvMesg();
s32 osSendMesg();
extern s32 D_80082050;
extern char D_800F4380[];
extern char D_800F26D8[];
extern char sContMesgQueue[];

/* Blocks until the PI access queue (at D_800F26D8+0x87A8) receives a message. The first call
   creates that queue, with a one-message buffer, and posts the initial token. */
/* Blocks until the PI access message queue receives a token; the first call creates the queue and posts the initial token. */ void waitForPiAccess(void)
{
    s32 token;

    if (D_80082050 == 0) {
        D_80082050 = 1;
        osCreateMesgQueue(D_800F26D8 + 0x87A8, D_800F4380 + 0x6AF0, 1);
        osSendMesg(sContMesgQueue, 0, 0);
    }
    osRecvMesg(D_800F26D8 + 0x87A8, &token, 1);
}

