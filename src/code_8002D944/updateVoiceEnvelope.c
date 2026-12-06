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

s32 playSoundEffect();
s16 angleCos();
s16 angleSin();
s16 vectorToAngle();
s32 releaseEntity();
s32 doNothingCallbackAZ();
extern s32 sSoundPage;
extern u8 sEnemyCounts;
extern char playerScores[];

/* Advances one voice's volume envelope each frame and applies the result to its pan and output levels. */ void updateVoiceEnvelope(void *voice) {
    s16 temp_v0_2;
    s32 *temp_v1_2;
    s32 temp_v1;
    s32 var_v0;
    s8 temp_v0;
    u8 temp_a0;
    u8 temp_v0_3;

    temp_v1 = M2C_FIELD(voice, s32 *, 0x34) + M2C_FIELD(voice, s32 *, 0x38);
    M2C_FIELD(voice, s32 *, 0x34) = temp_v1;
    if (temp_v1 >= 0x100) {
        M2C_FIELD(voice, s32 *, 0x34) = 0xFF;
        var_v0 = -4;
        goto block_4;
    }
    if (temp_v1 < 0x80) {
        M2C_FIELD(voice, s32 *, 0x34) = 0x80;
        var_v0 = 4;
block_4:
        M2C_FIELD(voice, s32 *, 0x38) = var_v0;
    }
    temp_v0 = M2C_FIELD(voice, s32 *, 0x34) << M2C_FIELD(voice, s32 *, 0x3C);
    M2C_FIELD(voice, s8 *, 0x72) = temp_v0;
    M2C_FIELD(voice, s8 *, 0x71) = temp_v0;
    if (sSoundPage == 5) {
        temp_v0_2 = vectorToAngle(M2C_FIELD(voice, s16 *, 0), M2C_FIELD(voice, s16 *, 2) - 0x4000);
        M2C_FIELD(voice, s32 *, 0x20) = (s32) -((s32) (angleSin(temp_v0_2) * M2C_FIELD(voice, s32 *, 0x44)) >> 8);
        M2C_FIELD(voice, s32 *, 0x24) = (s32) ((s32) (angleCos(temp_v0_2) * M2C_FIELD(voice, s32 *, 0x44)) >> 8);
        if (M2C_FIELD(voice, s16 *, 2) >= 0x4E21) {
            M2C_FIELD(voice, s8 *, 0x78) = 2;
            return;
        }
    }
    temp_a0 = M2C_FIELD(voice, u8 *, 0x76);
    if (temp_a0 != 0) {
        if (sSoundPage != 5) {
            M2C_FIELD(voice, u8 *, 0x76) = 0U;
            temp_v0_3 = M2C_FIELD(voice, u8 *, 0x7B) + temp_a0;
            M2C_FIELD(voice, u8 *, 0x7B) = temp_v0_3;
            if ((u32) (temp_v0_3 & 0xFF) >= 0xBU) {
                playSoundEffect(0xF);
                sEnemyCounts -= 1;
                temp_v1_2 = (M2C_FIELD(voice, u8 *, 0x6E) * 4) + playerScores;
                *temp_v1_2 += 0x32;
                playSoundEffect(6);
                doNothingCallbackAZ(3);
                releaseEntity(voice);
            } else if (M2C_FIELD(voice, s16 *, 0x64) == 0) {
                playSoundEffect(0x3D);
                M2C_FIELD(voice, s16 *, 0x64) = 6;
            }
        } else {
            playSoundEffect(0x8F);
            M2C_FIELD(voice, u8 *, 0x76) = 0U;
        }
    }
    if (M2C_FIELD(voice, s16 *, 0x64) > 0) {
        M2C_FIELD(voice, s16 *, 0x64) = (s16) ((u16) M2C_FIELD(voice, s16 *, 0x64) - 1);
    }
}

