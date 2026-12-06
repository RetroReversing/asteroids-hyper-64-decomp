#include "decompdecomp_sync_0c0071d933ba70e1d293.h"
#line 1 "func.c"
s32 releaseEntity();
extern void *gActorTarget;

/* Ages a fading beam segment: advances its phase, sets its brightness from the phase, copies the target's anchor, and releases the segment after 0x21 frames. */ void updateFadingBeam(void *beam) {
    s32 phase;
    s8 brightness;

    phase = (*(s32 *)((char *)(beam) + 0x3C)) + 0x6E00;
    (*(s32 *)((char *)(beam) + 0x34)) = (s32) ((*(s32 *)((char *)(beam) + 0x34)) + 1);
    (*(s32 *)((char *)(beam) + 0x3C)) = phase;
    brightness = -0x1C - (phase >> 0xC);
    (*(s8 *)((char *)(beam) + 0x73)) = brightness;
    (*(s8 *)((char *)(beam) + 0x72)) = brightness;
    (*(s8 *)((char *)(beam) + 0x71)) = brightness;
    (*(s32 *)((char *)(beam) + 0x1C)) = (s32) (*(s32 *)((char *)gActorTarget + 0x1C));
    if ((*(s32 *)((char *)(beam) + 0x34)) >= 0x21) {
        releaseEntity();
    }
}

