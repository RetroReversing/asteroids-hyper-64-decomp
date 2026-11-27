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

s32 playSoundEffect(s16); /* matched callee */
void releaseEntity(void *); /* matched callee */
void func_8003C104(void *arg0) {
    s32 temp_s0;
    s32 temp_v0;
    s32 temp_v0_2;
    s32 temp_v1;
    s32 var_s0;
    u32 temp_a0;
    u32 temp_hi;

    if (M2C_FIELD(arg0, s32 *, 0x38) == 0) {
        var_s0 = M2C_FIELD(arg0, u8 *, 0x72) << 8;
    } else {
        var_s0 = M2C_FIELD(arg0, u8 *, 0x71) << 8;
    }
    temp_v0 = M2C_FIELD(arg0, s32 *, 0x3C);
    temp_v0_2 = temp_v0 - 1;
    if ((temp_v0 < 0) || (M2C_FIELD(arg0, s32 *, 0x3C) = temp_v0_2, (temp_v0_2 < 0))) {
        var_s0 -= M2C_FIELD(arg0, s32 *, 0x34);
    }
    temp_s0 = var_s0 >> 8;
    if (temp_s0 < 0x10) {
        releaseEntity(arg0);
        return;
    }
    if (M2C_FIELD(arg0, s32 *, 0x80) == 0x25E) {
        M2C_FIELD(arg0, u8 *, 0x71) = (u8) temp_s0;
        M2C_FIELD(arg0, u8 *, 0x72) = (u8) temp_s0;
        M2C_FIELD(arg0, s8 *, 0x73) = (s8) temp_s0;
    }
    if (M2C_FIELD(arg0, s32 *, 0x80) == 0x133) {
        if (M2C_FIELD(arg0, s16 *, 0x64) != 0) {
            M2C_FIELD(arg0, s16 *, 0x64) = (s16) ((u16) M2C_FIELD(arg0, s16 *, 0x64) - 1);
        }
        if (M2C_FIELD(arg0, u8 *, 0x76) != 0) {
            playSoundEffect(0x49);
            M2C_FIELD(arg0, s16 *, 0x64) = 0xF;
        }
        M2C_FIELD(arg0, u8 *, 0x71) = (u8) temp_s0;
        temp_a0 = (u8) M2C_FIELD(arg0, u8 *, 0x79) >> 2;
        temp_hi = M2C_FIELD(arg0, u8 *, 0x79) / 6;
        M2C_FIELD(arg0, u8 *, 0x72) = (u8) temp_s0;
        M2C_FIELD(arg0, s8 *, 0x73) = (s8) temp_s0;
        M2C_FIELD(arg0, u8 *, 0x79) = (u8) (M2C_FIELD(arg0, u8 *, 0x79) + 1);
        M2C_FIELD(arg0, s8 *, 0x77) = (s8) (temp_a0 - ((temp_hi >> 3) * 0xC));
    } else {
        temp_v1 = M2C_FIELD(arg0, s32 *, 0x38);
        if (temp_v1 == 0) {
            M2C_FIELD(arg0, u8 *, 0x71) = 0U;
            M2C_FIELD(arg0, s8 *, 0x73) = 0;
            M2C_FIELD(arg0, u8 *, 0x72) = (u8) temp_s0;
        } else {
            if (temp_v1 == 1) {
                M2C_FIELD(arg0, u8 *, 0x72) = 0U;
                M2C_FIELD(arg0, s8 *, 0x73) = (s8) temp_s0;
                goto block_22;
            }
            if (temp_v1 == 2) {
                M2C_FIELD(arg0, u8 *, 0x72) = 0U;
                M2C_FIELD(arg0, s8 *, 0x73) = 0;
block_22:
                M2C_FIELD(arg0, u8 *, 0x71) = (u8) temp_s0;
            }
        }
    }
    M2C_FIELD(arg0, s8 *, 0x74) = 2;
}
