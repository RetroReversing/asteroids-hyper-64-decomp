#include "decompdecomp_sync_0c0071d933ba70e1d293.h"
#line 1 "func.c"
/* identical to setAllSoundsMuted (matched), with its names changed by decompdecomp */
/* Draft from identical target setAllSoundsMutedAlt, retargeted and judged independently. */
/* Draft from identical target setAllSoundsMutedAlt, retargeted and judged independently. */
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */

s32 setSoundEffectMuted(s32, s32);                /* extern */

/* Mutes every sound effect (ids 0..0xA2) when muted is nonzero, otherwise unmutes them all. */ void setAllSoundsMutedAlt(s32 muted) {
    s16 id;
    s16 temp_v0_2;
    u16 var_s0;
    s16 var_s0_2;
    s32 var_a0;
    s32 var_a0_2;

    if ((muted << 0x10) != 0) {
        for (id = 0; id < 0xA3; id++) {
            setSoundEffectMuted(id, 1);
        }
        return;
    }
    var_s0_2 = 0;
    var_a0_2 = 0 << 0x10;
    do {
        var_a0_2 = var_s0_2 << 0x10;
        setSoundEffectMuted(var_a0_2 >> 0x10, 0);
        temp_v0_2 = var_s0_2 + 1;
        var_s0_2 = temp_v0_2;
    } while (temp_v0_2 < 0xA3);
}

