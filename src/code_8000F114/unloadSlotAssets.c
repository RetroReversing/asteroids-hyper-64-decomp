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

M2C_UNK fadeVoiceChannels(M2C_UNK, M2C_UNK);            /* extern */
s32 countVoicesMatchingMask(M2C_UNK);                         /* extern */
extern s32 sSlotLocked;
extern s32 sSlotAssetsLoaded;
extern s16 sRequestedSlot;

/* Unloads the loaded sound slot: if one is loaded and not locked, fades its voices out, waits until none are playing, then clears the slot. */ void unloadSlotAssets(void) {
    if ((sSlotAssetsLoaded != 0) && (sSlotLocked == 0)) {
        fadeVoiceChannels(2, 0);
        do {

        } while (countVoicesMatchingMask(2) != 0);
        sSlotAssetsLoaded = 0;
        sRequestedSlot = 0;
    }
}

