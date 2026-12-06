#include "decompdecomp_sync_0c0071d933ba70e1d293.h"
#line 1 "func.c"
/* identical to func_80087664 in ARMYMEN SARGE 2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8007D3C4 in Army Men Sarge (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80095E24 in ARMYMENAIRCOMBAT (local match library) (matched), with its names changed by decompdecomp */
/* adapted from similar verified C in countActiveVoices in BLUES BROTHERS 2000 (matched), with its names changed by decompdecomp */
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

typedef struct E8D594 {
    s32 flags;
    s32 f4;
    u8 pad8[0x70];
    s32 f78;
    u8 pad7C[0x13C - 0x7C];
} E8D594;
extern s32 gAudioVoiceCount;
extern E8D594 *gAudioVoices;

/* Counts the in-use voices whose kind matches mask: bit 1 selects voices with a bank (f78 set), bit 2 selects the rest. */ /* Counts the in-use voices whose kind matches mask: bit 1 selects voices with a bank (f78 set), bit 2 selects the rest. */ /* Counts the voice channels that are in use and match the mask: bit 1 for channels whose f78 is set, bit 2 for the rest. */ s32 countVoicesMatchingMask(s32 mask) {
    E8D594 *voice;
    s32 voiceIndex;
    s32 count;

    count = 0;
    voiceIndex = 0;
    voice = gAudioVoices;
    for (; voiceIndex < gAudioVoiceCount; voiceIndex++, voice++) {
        if (voice->f4 == 0) {
            continue;
        }
        if (voice->f78 != 0 ? (mask & 1) : (mask & 2)) {
            count++;
        }
    }
    return count;
}

