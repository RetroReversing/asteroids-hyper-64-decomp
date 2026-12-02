#include "decompdecomp_sync_0c0071d933ba70e1d293.h"
#line 1 "func.c"
/* identical to __osSetTimerIntr in PENNY RACERS (local match library) (matched), with its names changed by decompdecomp */
/* adapted from similar verified C in __osSetTimerIntr in V-RALLY-PAL (matched), with its names changed by decompdecomp */
typedef u64 OSTime;
typedef struct OSTimer_s OSTimer;
extern u32 osDisableInt(void);
extern void osRestoreInt(u32);
extern u32 osGetCount(void);
extern void __osSetCompare(u32);
extern u32 D_800FADB0;

/* Schedules the next timer interrupt: the compare value is the current count plus tim.
 * Interrupts are masked while the compare register is written. */
/* Schedules the next timer interrupt: the compare value is the current count plus the interval, written with interrupts masked. */ void __osSetTimerIntr(OSTime interval)
{
    OSTime nextCompare;
    u32 intMask;

    intMask = osDisableInt();
    D_800FADB0 = osGetCount();
    nextCompare = D_800FADB0 + interval;
    __osSetCompare(nextCompare);
    osRestoreInt(intMask);
}

