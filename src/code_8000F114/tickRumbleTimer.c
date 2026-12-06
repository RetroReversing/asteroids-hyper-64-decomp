#include "decompdecomp_sync_0c0071d933ba70e1d293.h"
#line 1 "func.c"
extern s32 D_8006DFA0;
extern s32 sRumbleDuration[];
extern s32 sRumbleElapsed[];
extern u8 sRumbleReady[];
extern s32 sRumbleCmdState[];
void queueRumbleCommand(s32, s32, s32);

/* Counts one frame for a controller slot's rumble. When the slot's rumble is active and its
 * elapsed count reaches the duration, queues a stop command for it. */
void tickRumbleTimer(s32 slot) {
    s32 elapsed;

    if (sRumbleReady[slot] != 0 && D_8006DFA0 == 0) {
        if (sRumbleCmdState[slot] == 1) {
            elapsed = sRumbleElapsed[slot] + 1;
            sRumbleElapsed[slot] = elapsed;
            if (elapsed >= sRumbleDuration[slot]) {
                queueRumbleCommand(slot, 2, 0);
            }
        }
    }
}
