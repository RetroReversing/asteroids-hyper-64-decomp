#include "decompdecomp_sync_0c0071d933ba70e1d293.h"
#line 1 "func.c"
/* identical to __osResetGlobalIntMask in TWINE (local match library) (matched), with its names changed by decompdecomp */
/* identical to __osResetGlobalIntMask in V-RALLY-PAL (local match library) (matched), with its names changed by decompdecomp */
s32 osDisableInt();
s32 osRestoreInt(s32);
extern s32 __osGlobalIntMask;

/* Clears the given interrupt bits in the global interrupt mask (keeping bits
 * 0x401 set), with interrupts disabled while the mask is changed. */
/* Clears the given interrupt bits in the global interrupt mask (keeping bits 0x401 set), with interrupts disabled while the mask is changed. */ void __osResetGlobalIntMask(s32 mask) {
    s32 savedInt;

    savedInt = osDisableInt();
    __osGlobalIntMask &= ~mask | 0x401;
    osRestoreInt(savedInt);
}

