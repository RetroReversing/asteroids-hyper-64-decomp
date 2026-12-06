#include "decompdecomp_sync_0c0071d933ba70e1d293.h"
#line 1 "func.c"
#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
#define M2C_BITWISE(type, expr) ((type)(expr))
#define M2C_BITS_F32(expr) (m2c_bits = (u32)(expr), *(f32 *)&m2c_bits)
extern u32 m2c_bits;
#define M2C_PTR_FROM_F32(type, expr) ((type)(m2c_fbits = (expr), *(u32 *)&m2c_fbits))
extern f32 m2c_fbits;
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif

/* Advances a chain segment's timer and frame, bounces it between two frame limits, and copies shade and heading from the chain's root entity. */ void stepChainSegment(void *segment) {
    s32 phase;
    s8 shade;
    void *root;

    if (M2C_FIELD(segment, s32 *, 0x3C) == 0) {
        M2C_FIELD(segment, s32 *, 0x3C) = 1;
    }
    phase = M2C_FIELD(segment, s32 *, 0x34) + M2C_FIELD(segment, s32 *, 0x3C);
    M2C_FIELD(segment, s32 *, 0x34) = phase;
    M2C_FIELD(segment, u16 *, 0x6A) = (u16) (M2C_FIELD(segment, u16 *, 0x3A) + (phase >> 2));
    if ((M2C_FIELD(segment, s32 *, 0x38) + 4) < (s32) M2C_FIELD(segment, u16 *, 0x6A)) {
        M2C_FIELD(segment, s32 *, 0x34) = 0x13;
        M2C_FIELD(segment, s32 *, 0x3C) = -1;
        M2C_FIELD(segment, u16 *, 0x6A) = (u16) (M2C_FIELD(segment, u16 *, 0x3A) + 5);
    }
    if ((s32) M2C_FIELD(segment, u16 *, 0x6A) < M2C_FIELD(segment, s32 *, 0x38)) {
        M2C_FIELD(segment, s32 *, 0x34) = 0;
        M2C_FIELD(segment, s32 *, 0x3C) = 1;
        M2C_FIELD(segment, u16 *, 0x6A) = (u16) M2C_FIELD(segment, u16 *, 0x3A);
    }
    root = segment;
    if (M2C_FIELD(segment, s32 *, 0x4C) != 0) {
        do {
            root = M2C_FIELD(root, M2C_UNK **, 0x4C);
        } while (M2C_FIELD(root, s32 *, 0x4C) != 0);
    }
    shade = -0x80 - (M2C_FIELD(root, u8 *, 0x7B) * 0x10);
    M2C_FIELD(segment, s8 *, 0x73) = shade;
    M2C_FIELD(segment, s8 *, 0x72) = shade;
    M2C_FIELD(segment, s8 *, 0x71) = shade;
    M2C_FIELD(segment, s32 *, 0x1C) = (s32) M2C_FIELD(root, s32 *, 0x1C);
}
