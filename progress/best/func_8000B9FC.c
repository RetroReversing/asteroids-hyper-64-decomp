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

s32 osVirtualToPhysical(s32); /* matched callee */
extern M2C_UNK D_1000000;
extern f32 D_800004B0;
extern M2C_UNK D_8006DE78;
extern s32 D_8006DE9C;
extern s16 gScreenWidth;
extern s16 gScreenHeight;

typedef struct {
    s32 m0;
    void *m4;
    s32 m8;
} Rec_func_8000B9FC_arg0;
typedef struct {
    char pad0[0x4];
    s32 m4;
    s32 m8;
} Rec_func_8000B9FC_temp_s0_2;
typedef struct {
    char pad0[0x4];
    s32 m4;
    s32 m8;
} Rec_func_8000B9FC_temp_s0_3;
typedef struct {
    char pad0[0x4];
    s32 m4;
    s32 m8;
} Rec_func_8000B9FC_temp_s0_4;
typedef struct {
    char pad0[0x4];
    void *m4;
    s32 m8;
} Rec_func_8000B9FC_temp_s0_5;
typedef struct {
    char pad0[0x4];
    s32 m4;
} Rec_func_8000B9FC_temp_s0;

s32 func_8000B9FC(void *arg0, s32 arg1) {
    void *temp_s0;
    void *temp_s0_2;
    void *temp_s0_3;
    void *temp_s0_4;
    void *temp_s0_5;

    temp_s0_2 = arg0 + 8;
    temp_s0_3 = temp_s0_2 + 8;
    temp_s0_4 = temp_s0_3 + 8;
    (((Rec_func_8000B9FC_arg0 *) arg0)->m4) = &D_8006DE78;
    (((Rec_func_8000B9FC_arg0 *) arg0)->m0) = 0xDC080008;
    (((Rec_func_8000B9FC_arg0 *) arg0)->m8) = 0xDB060000;
    (((Rec_func_8000B9FC_temp_s0_2 *) temp_s0_2)->m4) = 0;
    (((Rec_func_8000B9FC_temp_s0_2 *) temp_s0_2)->m8) = 0xDB060004;
    temp_s0_5 = temp_s0_4 + 8;
    (((Rec_func_8000B9FC_temp_s0_3 *) temp_s0_3)->m4) = osVirtualToPhysical(D_8006DE9C);
    (((Rec_func_8000B9FC_temp_s0_3 *) temp_s0_3)->m8) = 0xDB060008;
    temp_s0 = temp_s0_5 + 8;
    (((Rec_func_8000B9FC_temp_s0_4 *) temp_s0_4)->m4) = osVirtualToPhysical(arg1);
    (((Rec_func_8000B9FC_temp_s0_4 *) temp_s0_4)->m8) = 0xDE000000;
    (((Rec_func_8000B9FC_temp_s0_5 *) temp_s0_5)->m4) = &D_1000000;
    (((Rec_func_8000B9FC_temp_s0_5 *) temp_s0_5)->m8) = 0xED000000;
    (((Rec_func_8000B9FC_temp_s0 *) temp_s0)->m4) = (s32) ((((s32) ((f32) gScreenWidth * D_800004B0) & 0xFFF) << 0xC) | ((s32) ((f32) gScreenHeight * D_800004B0) & 0xFFF));
    return temp_s0 + 8;
}
