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

void releaseEntity(void *); /* matched callee */
void func_80036C38(void *arg0) {
    s32 temp_v0;
    s32 temp_v1;
    s8 temp_a0;
    u8 temp_v0_2;
    u8 temp_v0_3;

    temp_v1 = M2C_FIELD(arg0, s32 *, 0x34) + 1;
    temp_v0 = temp_v1 >> 2;
    M2C_FIELD(arg0, s8 *, 0x77) = (s8) temp_v0;
    M2C_FIELD(arg0, s32 *, 0x34) = temp_v1;
    temp_a0 = (temp_v0 & 0xFF) % 5;
    M2C_FIELD(arg0, s8 *, 0x77) = temp_a0;
    if (temp_a0 & 0xFF) {
        M2C_FIELD(arg0, s8 *, 0x77) = (s8) (temp_a0 + 0x20);
    }
    if (M2C_FIELD(arg0, s32 *, 0x3C) == 1) {
        temp_v0_2 = M2C_FIELD(arg0, u8 *, 0x73);
        M2C_FIELD(arg0, u8 *, 0x72) = temp_v0_2;
        M2C_FIELD(arg0, u8 *, 0x71) = temp_v0_2;
        M2C_FIELD(arg0, u8 *, 0x73) = (u8) (temp_v0_2 + 0xFF);
        if ((u32) (temp_v0_2 & 0xFF) < 0xAU) {
            releaseEntity(arg0);
        }
    } else {
        temp_v0_3 = M2C_FIELD(arg0, u8 *, 0x73) + 2;
        M2C_FIELD(arg0, u8 *, 0x73) = temp_v0_3;
        M2C_FIELD(arg0, u8 *, 0x72) = temp_v0_3;
        M2C_FIELD(arg0, u8 *, 0x71) = temp_v0_3;
        if ((u32) (temp_v0_3 & 0xFF) >= 0xFBU) {
            M2C_FIELD(arg0, s32 *, 0x3C) = 1;
        }
    }
}
