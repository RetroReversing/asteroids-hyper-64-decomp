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

s32 func_80027DA8();
s32 sprintf();
extern char D_80008840[];
extern char playerScores[];
extern char D_8007F90C[];
extern char D_8007F920[];
extern char D_8007F930[];

void func_8004A894(void *arg0) {
    s32 *temp_v1_2;
    s32 *var_v1;
    s32 temp_a0;
    s32 temp_v0_2;
    s32 temp_v1;
    s32 var_v0;
    u8 temp_v0;

    temp_v1 = *((M2C_FIELD(arg0, u8 *, 0x6E) * 4) + playerScores);
    if (M2C_FIELD(arg0, s32 *, 0x34) != temp_v1) {
        temp_v0 = M2C_FIELD(arg0, u8 *, 0x6E);
        M2C_FIELD(arg0, s32 *, 0x34) = temp_v1;
        sprintf((temp_v0 * 0x14) + D_8007F930, D_80008840, *(s32 *)((temp_v0 * 4) + playerScores));
        temp_a0 = M2C_FIELD(arg0, u8 *, 0x6E) * 4;
        if ((u32) *(s32 *)(temp_a0 + D_8007F920) < (u32) *(s32 *)(temp_a0 + playerScores)) {
            temp_v1_2 = temp_a0 + D_8007F90C;
            *temp_v1_2 += 1;
            temp_v0_2 = func_80027DA8();
            if (temp_v0_2 != 0) {
                if (temp_v0_2 != 1) {
                    if (temp_v0_2 == 2) {
                        var_v1 = (M2C_FIELD(arg0, u8 *, 0x6E) * 4) + D_8007F920;
                        var_v0 = *var_v1 + 0x3E80;
                        goto block_12;
                    }
                } else {
                    var_v1 = (M2C_FIELD(arg0, u8 *, 0x6E) * 4) + D_8007F920;
                    var_v0 = *var_v1 + 0x2EE0;
                    goto block_12;
                }
            } else {
                var_v1 = (M2C_FIELD(arg0, u8 *, 0x6E) * 4) + D_8007F920;
                var_v0 = *var_v1 + 0x1F40;
block_12:
                *var_v1 = var_v0;
            }
        }
    }
}
