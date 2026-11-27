/* machine draft (m2c) for sn-n64-281 -G0 -mips3 -O2 -mgas -meb -mcpu=VR4300 -mhard-float -mfp64, tried by autopilot */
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

s32 func_8003B3D8();
s32 func_8004FDB8();
extern char sTypeSizeTable[];
extern char D_8007FC34[];
extern char D_8007FC68[];

void func_8004FE10(void *arg0) {
    s32 var_s1;
    u16 *temp_a0;
    u16 temp_v1;
    u32 temp_lo;
    u32 temp_s2;
    u32 temp_s3;

    M2C_FIELD(arg0, s16 *, 0x10) = 0x6000;
    M2C_FIELD(arg0, s16 *, 0xE) = 0x6000;
    M2C_FIELD(arg0, s16 *, 0xC) = 0x6000;
    temp_lo = *((M2C_FIELD(arg0, u16 *, 0x6A) * 4) + sTypeSizeTable) * 0x6000;
    var_s1 = 0;
    temp_s3 = temp_lo >> 0xD;
    temp_s2 = temp_lo >> 0xE;
loop_1:
    if (func_8003B3D8(arg0, 0x12C, 0x257) != 0) {
        var_s1 += 1;
        M2C_FIELD(arg0, u16 *, 0) += temp_s3;
        M2C_FIELD(arg0, u16 *, 2) += temp_s2;
        func_8004FDB8(arg0);
        if ((u32) (var_s1 & 0xFFFF) >= 0x3E9U) {
            M2C_FIELD(arg0, u16 *, 0x6A) = 0xFFFFU;
            temp_a0 = (M2C_FIELD(arg0, u8 *, 0x6E) * 2) + D_8007FC68;
            temp_v1 = *temp_a0;
            if (temp_v1 < 0x3CU) {
                *temp_a0 = temp_v1 + 1;
                M2C_FIELD(arg0, s8 *, 0x76) = 0;
                return;
            }
            goto block_5;
        }
        goto loop_1;
    }
block_5:
    *((M2C_FIELD(arg0, u8 *, 0x6E) * 2) + D_8007FC68) = 0;
    M2C_FIELD(arg0, s8 *, 0x76) = 0;
    M2C_FIELD(arg0, s8 *, 0x78) = 1;
    M2C_FIELD(arg0, s16 *, 0x10) = 0x1400;
    M2C_FIELD(arg0, s16 *, 0xE) = 0x1400;
    M2C_FIELD(arg0, s16 *, 0xC) = 0x1400;
    M2C_FIELD(arg0, s32 *, 0x24) = 0;
    M2C_FIELD(arg0, s32 *, 0x20) = 0;
    M2C_FIELD(arg0, u16 *, 0x6A) = (u16) *((M2C_FIELD(arg0, u8 *, 0x6E) * 2) + D_8007FC34);
}
