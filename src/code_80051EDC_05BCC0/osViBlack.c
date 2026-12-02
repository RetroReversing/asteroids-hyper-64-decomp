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
/* Turns the VI blank bit (0x20 in the VI control word at viPendingContext) on when blank is non-zero, off otherwise, with interrupts disabled around the update. */ /* Turns the VI blank bit (0x20 in the VI control word at viPendingContext) on when active is non-zero, off otherwise, with interrupts disabled around the update. */ void osViBlack(s32 blank)
{
    s32 saved_int;
    u16 *viControlWord;

    saved_int = osDisableInt(blank);
    if (blank & 0xFF) {
        viControlWord = viPendingContext;
        *viControlWord = *viControlWord | 0x20;
    } else {
        viControlWord = viPendingContext;
        *viControlWord = *viControlWord & 0xFFDF;
    }
    osRestoreInt(saved_int);
}

