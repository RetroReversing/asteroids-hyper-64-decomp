#include "decompdecomp_sync_0c0071d933ba70e1d293.h"
#line 1 "func.c"
/* Per-frame update for a bobbing effect: sets its fixed velocity fields, advances its frame counter, and sets its height to base + a slow triangle-like bob. */
void updateBobbingEffect(void *effect)
{
    s32 frame;
    s32 nextFrame;

    *(s16 *)((char *)effect + 2) = -0x1000;
    frame = *(s32 *)((char *)effect + 0x38);
    *(s32 *)((char *)effect + 0x14) = -0x200;
    nextFrame = frame + 1;
    *(s32 *)((char *)effect + 0x38) = nextFrame;
    *(s32 *)((char *)effect + 0x1C) = (s32)(*(s32 *)((char *)effect + 0x1C) + 1);
    *(s16 *)((char *)effect + 0x6A) = (s16)(*(u16 *)((char *)effect + 0x36) + ((nextFrame >> 2) % 0x21));
}
