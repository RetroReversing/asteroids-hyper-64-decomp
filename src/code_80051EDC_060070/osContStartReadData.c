#include "common.h"

/* identical to osContStartReadData in TWINE (local match library) (matched), with its names changed by decompdecomp */
/* identical to osContStartReadData in V-RALLY-PAL (local match library) (matched), with its names changed by decompdecomp */
extern char D_800FAE20[];
extern u8 D_800FAE60;
s32 osRecvMesg(s32, s32, s32);
void func_8005B524(void);
void func_8005B590(void);
void __osPackReadData(void);
s32 __osSiRawStartDma(s32, void *);

/* Starts a controller read: if the last PIF command was not a button read, sends the
   packed command first and waits for the reply. Then starts the PIF read DMA and
   returns its result. Holds the PIF lock for the whole sequence. */
s32 osContStartReadData(s32 mq)
{
    s32 ret;

    func_8005B524();
    if (D_800FAE60 != 1) {
        __osPackReadData();
        __osSiRawStartDma(1, D_800FAE20);
        osRecvMesg(mq, 0, 1);
    }
    ret = __osSiRawStartDma(0, D_800FAE20);
    D_800FAE60 = 1;
    func_8005B590();
    return ret;
}
