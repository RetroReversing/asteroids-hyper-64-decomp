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

s32 allocSeqSlotVoice(void *, s32, M2C_UNK, M2C_UNK, s32); /* extern */
extern s32 sSoundBankData;
extern void *gFirstSoundBank;
extern void *sNextSoundBank;

/* Allocates a sound voice for a slot in the next-bank override, or the first sound bank if none is set; returns the voice id or 0. */ s32 allocSoundBankVoice(s32 slotIndex) {
    s32 voiceId;
    void *bank;

    bank = sNextSoundBank;
    if (bank == NULL) {
        bank = gFirstSoundBank;
        if (bank == NULL) {
            sSoundBankData = 0;
            return 0;
        }
        goto block_4;
    }
    sNextSoundBank = NULL;
block_4:
    if (sSoundBankData == 0) {
        sSoundBankData = M2C_FIELD(bank, s32 *, 0x10);
    }
    voiceId = allocSeqSlotVoice(bank, slotIndex, 0x80, 0x80, -1);
    sSoundBankData = 0;
    return voiceId;
}

