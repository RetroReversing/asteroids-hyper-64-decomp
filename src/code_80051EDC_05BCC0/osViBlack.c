#include "decompdecomp_sync_0c0071d933ba70e1d293.h"
#line 1 "func.c"
/* identical to func_800B2E90 in ALL STAR TENNIS '99 (local match library) (matched), with its names changed by decompdecomp */
/* identical to osViBlack in TWINE (local match library) (matched), with its names changed by decompdecomp */
/* identical to osViBlack in V-RALLY-PAL (local match library) (matched), with its names changed by decompdecomp */
s32 osDisableInt(s32 a0);
void osRestoreInt(s32 a0);
extern u16 *viPendingContext;

/* Turns the VI blank bit (0x20 in the VI control word at viPendingContext) on when
 * active is non-zero, off otherwise. Interrupts are disabled around the update. */
void osViBlack(s32 active)
{
    s32 saved_int;
    u16 *ctrl;

    saved_int = osDisableInt(active);
    if (active & 0xFF) {
        ctrl = viPendingContext;
        *ctrl = *ctrl | 0x20;
    } else {
        ctrl = viPendingContext;
        *ctrl = *ctrl & 0xFFDF;
    }
    osRestoreInt(saved_int);
}

