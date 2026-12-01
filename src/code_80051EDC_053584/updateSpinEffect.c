#include "decompdecomp_sync_0c0071d933ba70e1d293.h"
#line 1 "func.c"
#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
#define M2C_FIELD(expr, type_ptr, offset) (((struct { __typeof__(*(type_ptr)0) v; } *)((s8 *)(expr) + (offset)))->v)
#define M2C_BITWISE(type, expr) ((type)(expr))
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif

/* Advances the spin effect one frame: turns it, sets its colour from the fade level, and after 33 frames stops it and snaps its position to the last node in its chain. */ void updateSpinEffect(void *arg0) {
    s32 colour;
    s32 rotation;
    s32 fadeShift;
    u16 chainPos;
    void *node;

    M2C_FIELD(arg0, u8 *, 0x74) = 2;
    M2C_FIELD(arg0, s32 *, 0x34) = (s32) (M2C_FIELD(arg0, const s32 *, 0x34) + 1);
    rotation = M2C_FIELD(arg0, const u16 *, 0x10) + 0x400;
    fadeShift = M2C_FIELD(arg0, const u8 *, 0x37) * 4;
    M2C_FIELD(arg0, u16 *, 0x10) = rotation;
    M2C_FIELD(arg0, u16 *, 0xE) = rotation;
    M2C_FIELD(arg0, u16 *, 0xC) = rotation;
    colour = -0x80 - fadeShift;
    M2C_FIELD(arg0, u8 *, 0x73) = colour;
    M2C_FIELD(arg0, u8 *, 0x72) = colour;
    M2C_FIELD(arg0, u8 *, 0x71) = colour;
    if (M2C_FIELD(arg0, const s32 *, 0x34) >= 0x21) {
        node = M2C_FIELD(arg0, void **, 0x4C);
        if (M2C_FIELD(node, const s32 *, 0x4C) != 0) {
            do {
                node = M2C_FIELD(node, void **, 0x4C);
            } while (M2C_FIELD(node, const s32 *, 0x4C) != 0);
        }
        chainPos = M2C_FIELD(node, const u16 *, 0xC);
        M2C_FIELD(arg0, s32 *, 0x34) = 0;
        M2C_FIELD(arg0, u16 *, 0x6A) = 0xFFFF;
        M2C_FIELD(arg0, u16 *, 0x10) = chainPos;
        M2C_FIELD(arg0, u16 *, 0xE) = chainPos;
        M2C_FIELD(arg0, u16 *, 0xC) = chainPos;
    }
}

