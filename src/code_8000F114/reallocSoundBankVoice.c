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

s32 allocSoundBankVoice(M2C_UNK);                         /* extern */
M2C_UNK setNextSoundBank(s32);                         /* extern */
extern s32 sSlotLocked;
extern M2C_UNK gAudioBanks;

/* For a sound bank index below 5 (when no pause is set), frees the bank's current voice and allocates a new one into its voice slot. */ void reallocSoundBankVoice(s16 bankIndex) {
    M2C_UNK *__base_D_800F9230;
    void *bank;

    if ((bankIndex < 5) && (sSlotLocked == 0)) {
        __base_D_800F9230 = &gAudioBanks;
        bank = (void *) (((bankIndex * 0x10)) + (s32) __base_D_800F9230);
        if (M2C_FIELD(bank, s32 *, 0) != 0) {
            setNextSoundBank(M2C_FIELD(bank, s32 *, 4));
            M2C_FIELD(bank, s32 *, 8) = allocSoundBankVoice(0);
        }
    }
}

