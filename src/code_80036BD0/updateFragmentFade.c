#include "decompdecomp_sync_0c0071d933ba70e1d293.h"
#line 1 "func.c"
s32 releaseEntity();

/* Per-frame update for a fragment in fragment mode: advances its age, spins it,
 * fades its three shade bytes with the spin angle, drifts it, and releases it
 * once it is older than 128 frames. */
void updateFragmentFade(void *fragment)
{
    s32 age;
    s32 spin;
    s8 shade;

    age = *(s32 *)((char *)fragment + 0x34);
    spin = *(s32 *)((char *)fragment + 0x3C);
    age = age + 1;
    spin = spin + 0xC80;
    *(s32 *)((char *)fragment + 0x3C) = spin;
    *(s32 *)((char *)fragment + 0x34) = age;
    shade = -0x80 - (spin >> 0xC);
    do {
        *(s8 *)((char *)fragment + 0x73) = shade;
        *(s8 *)((char *)fragment + 0x72) = shade;
        *(s8 *)((char *)fragment + 0x71) = shade;
    } while (0);
    *(s32 *)((char *)fragment + 0x1C) = *(s32 *)((char *)fragment + 0x1C) + 0x39;
    if (*(s32 *)((char *)fragment + 0x34) >= 0x81) {
        releaseEntity();
    }
}
