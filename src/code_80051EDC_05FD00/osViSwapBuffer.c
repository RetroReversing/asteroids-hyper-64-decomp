#include "decompdecomp_sync_0c0071d933ba70e1d293.h"
#line 1 "func.c"
extern void *viPendingContext;
s32 osDisableInt();
void osRestoreInt(s32);

/* Points the pending VI context at a new framebuffer and sets the update flag (0x10) in its control word, with interrupts off. */
void osViSwapBuffer(s32 framebuffer) {
    s32 savedIntState;

    savedIntState = osDisableInt();
    *(s32 *)((s8 *)viPendingContext + 4) = framebuffer;
    *(u16 *)((s8 *)viPendingContext + 0) = (u16)(*(u16 *)((s8 *)viPendingContext + 0) | 0x10);
    osRestoreInt(savedIntState);
}
