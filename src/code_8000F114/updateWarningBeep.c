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

M2C_UNK playSoundEffect(M2C_UNK);                     /* extern */
extern s32 sSoundPage;

/* Plays the warning beep while the flag at +0x76 is set, bumping the beep counter at +0x85 each time; once the counter reaches 0x82 the state at +0x78 moves to 2. */ void updateWarningBeep(void *ent) {
    M2C_UNK soundId;

    if (M2C_FIELD(ent, u8 *, 0x76) != 0) {
        if (M2C_FIELD(ent, u8 *, 0x78) != 5) {
            M2C_FIELD(ent, u8 *, 0x85) = (u8) (M2C_FIELD(ent, u8 *, 0x85) + 1);
        }
        M2C_FIELD(ent, u8 *, 0x76) = 0U;
        if ((u8) M2C_FIELD(ent, u8 *, 0x85) < 0x82U) {
            soundId = 0x11;
            if (sSoundPage == 4) {
                soundId = 0x7E;
            }
            playSoundEffect(soundId);
            goto block_7;
        }
        goto block_8;
    }
block_7:
    if ((u8) M2C_FIELD(ent, u8 *, 0x85) >= 0x82U) {
block_8:
        M2C_FIELD(ent, u8 *, 0x78) = 2U;
    }
}

