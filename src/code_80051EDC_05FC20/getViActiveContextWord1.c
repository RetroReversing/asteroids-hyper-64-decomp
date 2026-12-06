#include "decompdecomp_sync_0c0071d933ba70e1d293.h"
#line 1 "func.c"
/* identical to func_80039AD0 in PENNY RACERS (matched), with its names changed by decompdecomp */
s32 osDisableInt(void);
void osRestoreInt(s32);
extern s32 *viActiveContext;

/* Reads the second word of the active VI context with interrupts disabled, so the value is consistent with the retrace handler. */ s32 getViActiveContextWord1(void) {
    s32 value;
    s32 savedInt;

    savedInt = osDisableInt();
    value = viActiveContext[1];
    osRestoreInt(savedInt);
    return value;
}

