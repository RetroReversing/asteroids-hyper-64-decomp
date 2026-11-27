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

extern s32 D_8006DF60;

void func_8003DDF0(void *arg0) {
    s16 temp_a1;
    s16 temp_a1_2;
    s32 temp_v1 ;
    s32 temp_v1_2 ;

    if (D_8006DF60 != 0) {
        temp_a1 = M2C_FIELD(arg0, s16 *, 2);
        temp_v1 = (u16) M2C_FIELD(arg0, s16 *, 2);
        if (temp_a1 < -0xC8) {
            M2C_FIELD(arg0, s16 *, 2) = (s16) (temp_v1 + 0xC8);
            return;
        }
        if (temp_a1 >= 0xC9) {
            M2C_FIELD(arg0, s16 *, 2) = (s16) (temp_v1 - 0xC8);
        }
    } else {
        temp_a1_2 = M2C_FIELD(arg0, s16 *, 2);
        temp_v1_2 = (u16) M2C_FIELD(arg0, s16 *, 2);
        if (temp_a1_2 < -0x3000) {
            M2C_FIELD(arg0, s16 *, 2) = (s16) (temp_v1_2 + 0x6000);
            return;
        }
        if (temp_a1_2 >= 0x3001) {
            M2C_FIELD(arg0, s16 *, 2) = (s16) (temp_v1_2 - 0x6000);
        }
    }
}
