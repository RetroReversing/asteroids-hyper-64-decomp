#include "decompdecomp_sync_0c0071d933ba70e1d293.h"
#line 1 "func.c"
/* identical to alSynAddPlayer in Shadowman (local match library) (matched), with its names changed by decompdecomp */
/* identical to alSynAddPlayer in V-RALLY-PAL (local match library) (matched), with its names changed by decompdecomp */
s32 func_8005EB60(s32);

/* Pushes player arg1 onto the front of the list headed at arg0 (next pointer at +0), copying the head's +0x20 word into the player's +0x10, with interrupts masked around the update. */
/* Adds a player to the front of the synth's player list, copying the synth's +0x20 word into the player, with interrupts masked during the update. */ void alSynAddPlayer(void *synth, void *player) {
    s32 savedInterruptState;

    savedInterruptState = func_8005EB60(1);
    *(s32 *)((char *)player + 0x10) = (s32) *(s32 *)((char *)synth + 0x20);
    *(void **)((char *)player + 0) = (void *) *(void **)((char *)synth + 0);
    *(void **)((char *)synth + 0) = player;
    func_8005EB60(savedInterruptState);
}

