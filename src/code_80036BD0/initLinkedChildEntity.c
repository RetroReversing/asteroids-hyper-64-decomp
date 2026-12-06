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

s16 vectorToAngle();
void *allocEntity();

/* Sets up a parent entity's state and heading, then allocates a linked child entity (type 0x413) that copies the heading, if an entity slot is free. */ void initLinkedChildEntity(void *parent) {
    void *child;
    s32 heading;

    M2C_FIELD(parent, s8 *, 0x78) = 1;
    M2C_FIELD(parent, s8 *, 0x7A) = 2;
    M2C_FIELD(parent, s8 *, 0x74) = 2;
    M2C_FIELD(parent, s16 *, 0x6A) = 0x1B;
    M2C_FIELD(parent, s32 *, 0x1C) = (s32) (vectorToAngle(M2C_FIELD(parent, s32 *, 0x20), M2C_FIELD(parent, s32 *, 0x24)) + 0x400);
    M2C_FIELD(parent, s16 *, 0x10) = 0x3000;
    M2C_FIELD(parent, s16 *, 0xE) = 0x3000;
    M2C_FIELD(parent, s16 *, 0xC) = 0x3000;
    M2C_FIELD(parent, u8 *, 0x73) = 0xFF;
    M2C_FIELD(parent, u8 *, 0x72) = 0xFF;
    M2C_FIELD(parent, u8 *, 0x71) = 0xFF;
    child = allocEntity();
    if (child != NULL) {
        M2C_FIELD(child, s32 *, 0x80) = 0x413;
        M2C_FIELD(child, void **, 0x4C) = parent;
        M2C_FIELD(parent, void **, 0x48) = child;
        M2C_FIELD(child, s16 *, 0x6A) = 0x1C;
        M2C_FIELD(child, s8 *, 0x7A) = 2;
        M2C_FIELD(child, s8 *, 0x74) = 2;
        heading = (s32) M2C_FIELD(parent, s32 *, 0x1C);
        M2C_FIELD(child, s16 *, 0x10) = 0x3000;
        M2C_FIELD(child, s16 *, 0xE) = 0x3000;
        M2C_FIELD(child, s16 *, 0xC) = 0x3000;
        M2C_FIELD(child, s32 *, 0x1C) = heading;
    }
}

