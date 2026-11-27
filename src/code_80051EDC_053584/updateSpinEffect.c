#include "common_local_source_103079215904.h"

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

void updateSpinEffect(void *arg0) {
    s32 temp_v0_2;
    s32 temp_v0;
    s32 shift;
    u16 temp_v1;
    void *var_v1;

    M2C_FIELD(arg0, u8 *, 0x74) = 2;
    M2C_FIELD(arg0, s32 *, 0x34) = (s32) (M2C_FIELD(arg0, const s32 *, 0x34) + 1);
    temp_v0 = M2C_FIELD(arg0, const u16 *, 0x10) + 0x400;
    shift = M2C_FIELD(arg0, const u8 *, 0x37) * 4;
    M2C_FIELD(arg0, u16 *, 0x10) = temp_v0;
    M2C_FIELD(arg0, u16 *, 0xE) = temp_v0;
    M2C_FIELD(arg0, u16 *, 0xC) = temp_v0;
    temp_v0_2 = -0x80 - shift;
    M2C_FIELD(arg0, u8 *, 0x73) = temp_v0_2;
    M2C_FIELD(arg0, u8 *, 0x72) = temp_v0_2;
    M2C_FIELD(arg0, u8 *, 0x71) = temp_v0_2;
    if (M2C_FIELD(arg0, const s32 *, 0x34) >= 0x21) {
        var_v1 = M2C_FIELD(arg0, void **, 0x4C);
        if (M2C_FIELD(var_v1, const s32 *, 0x4C) != 0) {
            do {
                var_v1 = M2C_FIELD(var_v1, void **, 0x4C);
            } while (M2C_FIELD(var_v1, const s32 *, 0x4C) != 0);
        }
        temp_v1 = M2C_FIELD(var_v1, const u16 *, 0xC);
        M2C_FIELD(arg0, s32 *, 0x34) = 0;
        M2C_FIELD(arg0, u16 *, 0x6A) = 0xFFFF;
        M2C_FIELD(arg0, u16 *, 0x10) = temp_v1;
        M2C_FIELD(arg0, u16 *, 0xE) = temp_v1;
        M2C_FIELD(arg0, u16 *, 0xC) = temp_v1;
    }
}
