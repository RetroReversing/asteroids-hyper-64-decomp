#include "decompdecomp_sync_0c0071d933ba70e1d293.h"
#line 1 "func.c"
void applyVelocity();
s32 updateHitState(void *);
void wrapActorAngles(void *);

/* Hold phase: runs for 64 frames, advancing the angle by 0x40 per frame and
 * updating hit state; when the hold ends it sets the state byte to 8 and
 * clears the angle. */
void updateHoldPhase(void *actor)
{
    *(s32 *)((char *)actor + 0x34) = *(s32 *)((char *)actor + 0x34) + 1;
    *(s32 *)((char *)actor + 0x18) = *(s32 *)((char *)actor + 0x18) + 0x40;
    applyVelocity();
    wrapActorAngles(actor);
    if (*(s32 *)((char *)actor + 0x34) == 0x40) {
        *(s8 *)((char *)actor + 0x78) = 8;
        *(s32 *)((char *)actor + 0x18) = 0;
    }
    updateHitState(actor);
}
