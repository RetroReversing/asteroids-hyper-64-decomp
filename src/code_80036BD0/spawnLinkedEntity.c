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

void * allocEntity(void); /* matched callee */
extern s32 D_8007FAB0;
extern s32 D_8007FAB8;
extern s32 D_8007FAC0;
extern s32 D_8007FAC8;

/* Spawns a linked child entity for parent (child type 2, flagged active) and records it in the per-slot table. */ void spawnLinkedEntity(void *parent) {
    u8 slot;
    void *child;

    child = allocEntity();
    if (child != NULL) {
        M2C_FIELD(child, s32 *, 0x80) = 1;
        M2C_FIELD(child, M2C_UNK **, 0x4C) = parent;
        M2C_FIELD(parent, M2C_UNK **, 0x48) = child;
        M2C_FIELD(child, s8 *, 0x74) = 2;
        M2C_FIELD(child, s8 *, 0x7F) = 1;
        M2C_FIELD(child, s8 *, 0x7A) = 2;
        slot = M2C_FIELD(parent, u8 *, 0x6E);
        if (slot == 0) {
            D_8007FAB0 = 1;
        } else if (slot == 1) {
            D_8007FAB8 = 1;
        } else if (slot == 2) {
            D_8007FAC0 = 1;
        } else if (slot == 3) {
            D_8007FAC8 = 1;
        }
    }
    M2C_FIELD(parent, s8 *, 0x7F) = 1;
    M2C_FIELD(parent, s8 *, 0x78) = 3;
    M2C_FIELD(parent, s8 *, 0x74) = 2;
    M2C_FIELD(parent, s8 *, 0x7A) = 2;
}
