#include "decompdecomp_sync_0c0071d933ba70e1d293.h"
#line 1 "func.c"
/* identical to alSynAddPlayer in Shadowman (local match library) (matched), with its names changed by decompdecomp */
/* identical to alSynAddPlayer in V-RALLY-PAL (local match library) (matched), with its names changed by decompdecomp */
s32 func_8005EB60(s32);

/* Pushes player arg1 onto the front of the list headed at arg0 (next pointer at +0), copying the head's +0x20 word into the player's +0x10, with interrupts masked around the update. */
void alSynAddPlayer(void *arg0, void *arg1) {
    s32 temp_v0;

    temp_v0 = func_8005EB60(1);
    *(s32 *)((char *)arg1 + 0x10) = (s32) *(s32 *)((char *)arg0 + 0x20);
    *(void **)((char *)arg1 + 0) = (void *) *(void **)((char *)arg0 + 0);
    *(void **)((char *)arg0 + 0) = arg1;
    func_8005EB60(temp_v0);
}

