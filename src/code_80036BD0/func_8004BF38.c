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

s32 playSoundEffect(s16);
s16 lookupActorIndex();
void *allocEntity();

void func_8004BF38(void *arg0) {
    s16 temp_v0;
    s16 temp_v0_3;
    void *temp_v0_2;
    void *temp_v0_4;
    void *h;

    M2C_FIELD(arg0, s32 *, 0x44) = 0;
    M2C_FIELD(arg0, s32 *, 0x40) = 0;
    M2C_FIELD(arg0, s32 *, 0x3C) = 0;
    M2C_FIELD(arg0, s32 *, 0x38) = 0;
    M2C_FIELD(arg0, s32 *, 0x34) = 0;
    temp_v0 = lookupActorIndex();
    M2C_FIELD(arg0, s16 *, 0x6A) = temp_v0;
    M2C_FIELD(arg0, s32 *, 0x38) = (s32) (temp_v0 & 0xFFFF);
    M2C_FIELD(arg0, s8 *, 0x7A) = 2;
    M2C_FIELD(arg0, s8 *, 0x74) = 2;
    M2C_FIELD(arg0, s8 *, 0x78) = 1;
    M2C_FIELD(arg0, s8 *, 0x7F) = 1;
    M2C_FIELD(arg0, s8 *, 0x75) = 0;
    h = allocEntity();
    temp_v0_2 = h;
    if (h != NULL) {
        s32 temp_v0_5 = M2C_FIELD(arg0, s32 *, 0x80);
        M2C_FIELD(h, s8 *, 0x78) = 2;
        M2C_FIELD(h, s32 *, 0x80) = temp_v0_5;
        temp_v0_3 = M2C_FIELD(arg0, u16 *, 0x3A) + 7;
        M2C_FIELD(h, M2C_UNK **, 0x4C) = arg0;
        M2C_FIELD(h, s16 *, 0x6A) = temp_v0_3;
        M2C_FIELD(h, s32 *, 0x38) = (s32) (temp_v0_3 & 0xFFFF);
        M2C_FIELD(arg0, M2C_UNK **, 0x48) = h;
        M2C_FIELD(h, s8 *, 0x74) = 2;
        M2C_FIELD(h, s8 *, 0x7A) = 2;
    }
    playSoundEffect(0x5B);
    temp_v0_4 = allocEntity();
    if (temp_v0_4 != NULL) {
        M2C_FIELD(temp_v0_4, s32 *, 0x80) = 1;
        M2C_FIELD(temp_v0_4, M2C_UNK **, 0x4C) = temp_v0_2;
        M2C_FIELD(temp_v0_2, M2C_UNK **, 0x48) = temp_v0_4;
    }
}
