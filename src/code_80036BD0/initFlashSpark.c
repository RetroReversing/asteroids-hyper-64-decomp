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

s32 nextRandom();

/* Initialises a flash spark: sets its timer and state, picks a random frame offset and colour, sets a large scale, and brightens its parent entity. */ void initFlashSpark(void *arg0) {
    s32 temp_a0;
    s32 temp_hi;
    s32 randomSeed;
    s32 randomValue;
    s8 randomBrightness;
    void *parent;
    void *temp_v1_2;
    void *temp_v1_3;

    (*(s32 *)((s8 *)arg0 + 0x38)) = 0x20;
    randomSeed = nextRandom();
    randomValue = randomSeed;
    (*(s8 *)((s8 *)arg0 + 0x74)) = 2;
    (*(s8 *)((s8 *)arg0 + 0x78)) = 1;
    (*(s16 *)((s8 *)arg0 + 0x6A)) = (s16) ((*(u16 *)((s8 *)arg0 + 0x3A)) + (randomValue % 3));
    (*(s32 *)((s8 *)arg0 + 0x1C)) = nextRandom();
    (*(s8 *)((s8 *)arg0 + 0x7A)) = 2;
    parent = (*(void **)((s8 *)arg0 + 0x4C));
    if (parent != NULL) {
        (*(u8 *)((s8 *)parent + 0x71)) += 0x40;
        temp_v1_2 = (*(void **)((s8 *)arg0 + 0x4C));
        (*(u8 *)((s8 *)temp_v1_2 + 0x72)) += 0x40;
        temp_v1_3 = (*(void **)((s8 *)arg0 + 0x4C));
        (*(u8 *)((s8 *)temp_v1_3 + 0x73)) += 0x40;
    }
    randomBrightness = (nextRandom() >> 0xB) + 0x10;
    (*(s8 *)((s8 *)arg0 + 0x73)) = randomBrightness;
    (*(s8 *)((s8 *)arg0 + 0x72)) = randomBrightness;
    (*(s8 *)((s8 *)arg0 + 0x71)) = randomBrightness;
    (*(s16 *)((s8 *)arg0 + 0x10)) = 0x2800;
    (*(s16 *)((s8 *)arg0 + 0xE)) = 0x2800;
    (*(s16 *)((s8 *)arg0 + 0xC)) = 0x2800;
    (*(s8 *)((s8 *)arg0 + 0x75)) = 0;
    (*(u8 *)((s8 *)arg0 + 0x73)) = 0xFF;
    (*(u8 *)((s8 *)arg0 + 0x72)) = 0xFF;
    (*(u8 *)((s8 *)arg0 + 0x71)) = 0xFF;
}

