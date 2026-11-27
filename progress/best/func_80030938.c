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

void func_80013168(void); /* matched callee */
void func_80017238(void); /* matched callee */
extern s32 D_8006DF14;
extern s32 D_8006DF24;
extern s32 D_8006DF28;
extern s32 D_8006DF34;
extern M2C_UNK D_80075D54;

void func_80030938(void) {
    if (M2C_FIELD(&D_80075D54, s32 *, 0) == 1) {
        M2C_FIELD(&D_80075D54, s32 *, 0) = 0;
        return;
    }
    if (M2C_FIELD(&D_80075D54, s32 *, 0) != 0) {
        D_8006DF14 = 2;
        D_8006DF28 = 1;
        D_8006DF34 = 0;
        D_8006DF24 = 1;
        func_80017238();
        func_80013168();
        return;
    }
    M2C_FIELD(&D_80075D54, s32 *, 0x5D54) = 1;
}
