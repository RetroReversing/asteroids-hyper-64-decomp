#include "decompdecomp_sync_0c0071d933ba70e1d293.h"
#line 1 "func.c"
extern s32 sStateCounter;
extern s32 D_8006DFA0;
extern u16 sPadIndex;
extern u8 D_8006E080[];
extern u8 D_8006EA03;
extern u8 D_80071750;
extern s32 sFireCooldownActive;
extern u32 sFireCooldownFrames;
extern u32 sCooldownLimit;
extern u32 sPadButtons[];

static inline s32 held(s32 mask) {
    return (sPadButtons[sPadIndex] & mask) != 0;
}
/* Returns 1 when the fire button should shoot this frame; during a post-shot cooldown it returns 0 and counts the cooldown down. */ s32 checkFireInput(void) {
    if (sStateCounter <= 0) {
        return 0;
    }
    if (D_8006DFA0 != 0) {
        if (sFireCooldownActive != 0) {
            sFireCooldownFrames++;
            if (sFireCooldownFrames >= sCooldownLimit) {
                sFireCooldownActive = 0;
            }
            return 0;
        }
        return held(4);
    }
    if (sFireCooldownActive != 0) {
        sFireCooldownFrames++;
        if (sFireCooldownFrames >= sCooldownLimit) {
            sFireCooldownActive = 0;
        }
        return 0;
    }
    if (D_8006E080[D_8006EA03] != 0) {
        D_80071750 = 1;
        return 1;
    }
    D_80071750 = 0;
    return 0;
}

