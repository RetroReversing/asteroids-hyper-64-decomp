#include "decompdecomp_sync_0c0071d933ba70e1d293.h"
#line 1 "func.c"
/* identical to osViSetYScale in TWINE (local match library) (matched), with its names changed by decompdecomp */
/* identical to osViSetYScale in V-RALLY-PAL (local match library) (matched), with its names changed by decompdecomp */
s32 osDisableInt();
void osRestoreInt(s32);
extern void *viPendingContext;

/* Sets the VI controller's Y scale and turns on the scale enable bit, with interrupts off. */
/* Sets the VI controller's Y scale and turns on the scale enable bit, with interrupts off. */ void osViSetYScale(f32 yScale)
{
    s32 savedIntState;

    savedIntState = osDisableInt();
    *(f32 *)((s8 *)viPendingContext + 0x24) = yScale;
    *(u16 *)((s8 *)viPendingContext + 0) = (u16)(*(u16 *)((s8 *)viPendingContext + 0) | 4);
    osRestoreInt(savedIntState);
}

