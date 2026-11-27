#include "common_local_source_103079216047.h"

/* identical to func_80039AD0 in PENNY RACERS (matched), with its names changed by decompdecomp */
s32 osDisableInt(void);
void osRestoreInt(s32);
extern s32 *viPendingContext;

s32 func_8005F060(void) {
    s32 temp_s0;
    s32 temp_v0;

    temp_v0 = osDisableInt();
    temp_s0 = viPendingContext[1];
    osRestoreInt(temp_v0);
    return temp_s0;
}
