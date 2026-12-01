#include "decompdecomp_sync_0c0071d933ba70e1d293.h"
#line 1 "func.c"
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

