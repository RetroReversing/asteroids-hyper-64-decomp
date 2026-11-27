#include "common.h"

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

M2C_UNK func_800390F8(void *);                      /* extern */
s16 vectorToAngle(s32, s32, s16);                   /* extern */
extern M2C_UNK sSpriteScreenPos;

void func_800397B4(void *arg0) {
    s16 temp_a2;
    s32 temp_v1;

    temp_a2 = M2C_FIELD(arg0, s16 *, 0);
    M2C_FIELD(arg0, s32 *, 0x1C) = (s32) (vectorToAngle(temp_a2 - M2C_FIELD(&sSpriteScreenPos, s16 *, 0), M2C_FIELD(arg0, s16 *, 2) - M2C_FIELD(&sSpriteScreenPos, s16 *, 2), temp_a2) + 0x400);
    temp_v1 = M2C_FIELD(arg0, s32 *, 0x34) + 1;
    M2C_FIELD(arg0, s32 *, 0x34) = temp_v1;
    M2C_FIELD(arg0, s32 *, 0x30) = (s32) (temp_v1 >> 2);
    func_800390F8(arg0);
    if (M2C_FIELD(arg0, u8 *, 0x6F) != 0) {
        M2C_FIELD(arg0, u8 *, 0x6F) = 0U;
        M2C_FIELD(arg0, s8 *, 0x78) = 7;
        M2C_FIELD(arg0, s32 *, 0x34) = 0;
        M2C_FIELD(arg0, s8 *, 0x7B) = 0;
        M2C_FIELD(arg0, s32 *, 0x40) = 0;
    }
}
