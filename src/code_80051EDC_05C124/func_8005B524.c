#include "common.h"

/* identical to pi_access_wait in V-RALLY-PAL (local match library) (matched), with its names changed by decompdecomp */
s32 osCreateMesgQueue();
s32 osRecvMesg();
s32 osSendMesg();
extern s32 D_80082050;
extern char D_800F4380[];
extern char D_800F26D8[];
extern char D_800FAE80[];

/* Blocks until the PI access queue (at D_800F26D8+0x87A8) receives a message. The first call
   creates that queue, with a one-message buffer, and posts the initial token. */
void func_8005B524(void)
{
    s32 msg;

    if (D_80082050 == 0) {
        D_80082050 = 1;
        osCreateMesgQueue(D_800F26D8 + 0x87A8, D_800F4380 + 0x6AF0, 1);
        osSendMesg(D_800FAE80, 0, 0);
    }
    osRecvMesg(D_800F26D8 + 0x87A8, &msg, 1);
}
