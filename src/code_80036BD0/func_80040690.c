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

s16 angleSin(s16);                             /* extern */
s16 angleCos(s16);                             /* extern */
M2C_UNK func_80048204(void *, M2C_UNK);             /* extern */
s32 vectorToAngle(s32, s32, s16);                   /* extern */
extern M2C_UNK sSpriteScreenPos;
extern void *sActorUpdateParam;

void func_80040690(void *arg0) {
    s16 temp_a2;
    s16 temp_s0;

    if (M2C_FIELD(sActorUpdateParam, u16 *, 0x6A) != 0xFFFF) {
        temp_a2 = M2C_FIELD(arg0, s16 *, 0);
        temp_s0 = vectorToAngle(temp_a2 - M2C_FIELD(&sSpriteScreenPos, s16 *, 0), M2C_FIELD(arg0, s16 *, 2) - M2C_FIELD(&sSpriteScreenPos, s16 *, 2), temp_a2) + 0x400;
        M2C_FIELD(arg0, s32 *, 0x20) = (s32) (M2C_FIELD(arg0, s32 *, 0x20) - angleCos(temp_s0));
        M2C_FIELD(arg0, s32 *, 0x24) = (s32) (M2C_FIELD(arg0, s32 *, 0x24) + angleSin(temp_s0));
        func_80048204(arg0, 0x10000);
    }
}
