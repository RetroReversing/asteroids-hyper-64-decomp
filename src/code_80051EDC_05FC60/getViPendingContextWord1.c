#include "common_local_source_103079216047.h"

/* identical to func_80039AD0 in PENNY RACERS (matched), with its names changed by decompdecomp */
s32 osDisableInt(void);
void osRestoreInt(s32);
extern s32 *viPendingContext;

/* Reads the second word of the pending VI context with interrupts disabled. */ s32 getViPendingContextWord1(void) {
    s32 value;
    s32 savedInt;

    savedInt = osDisableInt();
    value = viPendingContext[1];
    osRestoreInt(savedInt);
    return value;
}
