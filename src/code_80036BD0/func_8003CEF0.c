#include "common_local_source_103079215557.h"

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

void func_8003CEF0(void *arg0) {
    void *temp_v0;
    s32 temp_copy;

    M2C_FIELD(arg0, s8 *, 0x78) = 1;
    M2C_FIELD(arg0, s8 *, 0x7A) = 2;
    M2C_FIELD(arg0, s8 *, 0x74) = 2;
    M2C_FIELD(arg0, s16 *, 0x6A) = 0x1B;
    M2C_FIELD(arg0, s32 *, 0x1C) = (s32) (vectorToAngle(M2C_FIELD(arg0, s32 *, 0x20), M2C_FIELD(arg0, s32 *, 0x24)) + 0x400);
    M2C_FIELD(arg0, s16 *, 0x10) = 0x3000;
    M2C_FIELD(arg0, s16 *, 0xE) = 0x3000;
    M2C_FIELD(arg0, s16 *, 0xC) = 0x3000;
    M2C_FIELD(arg0, u8 *, 0x73) = 0xFF;
    M2C_FIELD(arg0, u8 *, 0x72) = 0xFF;
    M2C_FIELD(arg0, u8 *, 0x71) = 0xFF;
    temp_v0 = allocEntity();
    if (temp_v0 != NULL) {
        M2C_FIELD(temp_v0, s32 *, 0x80) = 0x413;
        M2C_FIELD(temp_v0, void **, 0x4C) = arg0;
        M2C_FIELD(arg0, void **, 0x48) = temp_v0;
        M2C_FIELD(temp_v0, s16 *, 0x6A) = 0x1C;
        M2C_FIELD(temp_v0, s8 *, 0x7A) = 2;
        M2C_FIELD(temp_v0, s8 *, 0x74) = 2;
        temp_copy = (s32) M2C_FIELD(arg0, s32 *, 0x1C);
        M2C_FIELD(temp_v0, s16 *, 0x10) = 0x3000;
        M2C_FIELD(temp_v0, s16 *, 0xE) = 0x3000;
        M2C_FIELD(temp_v0, s16 *, 0xC) = 0x3000;
        M2C_FIELD(temp_v0, s32 *, 0x1C) = temp_copy;
    }
}
