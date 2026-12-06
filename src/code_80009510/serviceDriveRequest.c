#include "decompdecomp_sync_0c0071d933ba70e1d293.h"
#line 1 "func.c"
extern s32 sServiceState;
s32 disableInterrupts(void);
void restoreInterrupts(s32);
s32 func_8000A7BC(s32, s32, s32, s32);

/* Marks the drive service busy and issues drive command 0x101 with interrupts masked, returning the command result. */ s32 serviceDriveRequest(void) {
    s32 result;
    s32 savedInterruptState;

    savedInterruptState = disableInterrupts();
    sServiceState = 1;
    result = func_8000A7BC(0x101, 0, 0, 0);
    restoreInterrupts(savedInterruptState);
    return result;
}

