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

extern s32 D_800F9060;
extern M2C_UNK D_800F9068;

void func_80011E10(s32 arg0) {
    s32 temp_a0;
    u32 temp_v1;
    u32 temp_v1_2;

    temp_v1 = 0x3FFC00 - arg0;
    M2C_FIELD(&D_800F9068, s8 *, 0xD) = 0;
    D_800F9060 = arg0;
    M2C_FIELD(&D_800F9068, s32 *, 0) = arg0;
    temp_a0 = ((u32) (arg0 + 0x3F) >> 6) << 6;
    M2C_FIELD(&D_800F9068, u32 *, 8) = temp_v1;
    temp_v1_2 = (temp_v1 >> 6) << 6;
    M2C_FIELD(&D_800F9068, s32 *, 0) = temp_a0;
    M2C_FIELD(&D_800F9068, u32 *, 8) = temp_v1_2;
    M2C_FIELD(&D_800F9068, s8 *, 0xC) = 0;
    M2C_FIELD(&D_800F9068, s8 *, 0xE) = 0;
    M2C_FIELD(&D_800F9068, s32 *, 4) = (s32) (temp_a0 + temp_v1_2);
}
