#include "common_local_source_103079216046.h"

/* identical to func_80039AD0 in PENNY RACERS (matched), with its names changed by decompdecomp */
s32 osDisableInt(void);
void osRestoreInt(s32);
extern s32 *viActiveContext;

s32 func_8005F020(void) {
    s32 temp_s0;
    s32 temp_v0;

    temp_v0 = osDisableInt();
    temp_s0 = viActiveContext[1];
    osRestoreInt(temp_v0);
    return temp_s0;
}
