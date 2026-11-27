#include "common.h"

/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
#define M2C_FIELD(expr, type_ptr, offset) (((struct { __typeof__(*(type_ptr)0) v; } *)((s8 *)(expr) + (offset)))->v)
#define M2C_FIELD_PTR(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
#define M2C_BITWISE(type, expr) ((type)(expr))
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif

M2C_UNK playSoundEffect(M2C_UNK);                     /* extern */
s32 absS32(s16);                             /* extern */
M2C_UNK applyVelocity();                            /* extern */
void *allocEntity();                              /* extern */
M2C_UNK releaseEntity(void *);                      /* extern */
s32 nextRandom();                                /* extern */

void updateEdgeSpawnFragment(void *arg0) {
    s32 var_s0;
    s8 temp_v0_2;
    void *temp_v0;

    M2C_FIELD(arg0, s32 *, 0x1C) = (s32) (M2C_FIELD(arg0, const s32 *, 0x1C) + 0x51);
    applyVelocity();
    if (M2C_FIELD(arg0, const u8 *, 0x76) != 0) {
        playSoundEffect(0x84);
        temp_v0 = allocEntity();
        if (temp_v0 != NULL) {
            u16 temp_v1;
            M2C_FIELD(temp_v0, u16 *, 0) = (u16) M2C_FIELD(arg0, const u16 *, 0);
            temp_v1 = (u16) M2C_FIELD(arg0, const u16 *, 2);
            M2C_FIELD(temp_v0, s32 *, 0x80) = 0x25A;
            M2C_FIELD(temp_v0, u16 *, 2) = temp_v1;
            M2C_FIELD(temp_v0, s32 *, 0x38) = (s32) ((nextRandom() & 1) * 0x10);
            M2C_FIELD(temp_v0, s16 *, 0x6A) = 0xFE;
            M2C_FIELD(temp_v0, s32 *, 0x34) = 0;
            M2C_FIELD(temp_v0, u8 *, 0x77) = (u8) M2C_FIELD(temp_v0, const u8 *, 0x3B);
            temp_v0_2 = (nextRandom() >> 0xA) + 0x40;
            M2C_FIELD(temp_v0, s8 *, 0x73) = temp_v0_2;
            M2C_FIELD(temp_v0, s8 *, 0x72) = temp_v0_2;
            M2C_FIELD(temp_v0, s8 *, 0x71) = temp_v0_2;
            M2C_FIELD(temp_v0, s8 *, 0x74) = 2;
        }
        goto block_7;
    }
    var_s0 = 0;
    if ((absS32((s16) M2C_FIELD(arg0, const u16 *, 0)) >= 0x4E21) || (absS32((s16) M2C_FIELD(arg0, const u16 *, 2)) >= 0x4E21)) {
        var_s0 = 1;
    }
    if (var_s0 != 0) {
block_7:
        releaseEntity(arg0);
    }
}
