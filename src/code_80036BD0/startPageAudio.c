#include "decompdecomp_sync_0c0071d933ba70e1d293.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
#define M2C_BITWISE(type, expr) ((type)(expr))
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif

M2C_UNK bumpPageAudioCounter();                            /* extern */
M2C_UNK setSoundPageMatrices();                            /* extern */
M2C_UNK loadPageAssets();                            /* extern */
M2C_UNK loadBootAssets();                            /* extern */
M2C_UNK resetAudioPageState();                            /* extern */
M2C_UNK resetEffectPools();                            /* extern */
M2C_UNK startPageSounds();                            /* extern */
extern s32 sSlotLocked;
extern s32 sMenuPendingFlag;
extern s32 sSoundVolumes;
extern u8 D_80078DD4;
extern s32 sParticleState;
extern s32 D_80078E9C;

/* Restarts the audio state for a new page: resets volumes and boot assets when the page flag is set, then starts the page sounds and matrices. */ void startPageAudio(void) {
    resetAudioPageState();
    if (D_80078DD4 != 0) {
        sSoundVolumes = 0;
        if (sSlotLocked == 0) {
            if (sMenuPendingFlag == 0) {
                bumpPageAudioCounter();
                loadBootAssets();
                loadPageAssets();
            }
        }
        D_80078E9C = 0;
    }
    resetEffectPools();
    startPageSounds();
    setSoundPageMatrices();
    sParticleState = 1;
}

