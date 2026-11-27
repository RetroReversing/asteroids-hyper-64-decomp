#include "common.h"

/* identical to pi_access_wait in V-RALLY-PAL (local match library) (matched), with its names changed by decompdecomp */
s32 osCreateMesgQueue();
s32 osRecvMesg();
s32 osSendMesg();
extern s32 D_800822D0;
extern char D_800F58F0[];
extern char D_800F3C48[];
extern char D_800FC3F0[];

/* Blocks until the PI access queue (at D_800F3C48+0x87A8) receives a message. The first call
   creates that queue, with a one-message buffer, and posts the initial token. */
void func_80062934(void)
{
    s32 msg;

    if (D_800822D0 == 0) {
        D_800822D0 = 1;
        osCreateMesgQueue(D_800F3C48 + 0x87A8, D_800F58F0 + 0x6AF0, 1);
        osSendMesg(D_800FC3F0, 0, 0);
    }
    osRecvMesg(D_800F3C48 + 0x87A8, &msg, 1);
}
