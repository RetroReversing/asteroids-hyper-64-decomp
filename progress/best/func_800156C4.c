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

extern M2C_UNK D_6E948;
extern M2C_UNK D_6E988;
extern s32 D_8006DE58;
extern void *gDisplayListPtr;
extern M2C_UNK D_8006E908;
extern s32 D_8006E948;
extern s32 D_8006E988;

typedef struct {
    s32 m0;
    void *m4;
} Rec_func_800156C4_temp_a0;
typedef struct {
    s32 m0;
    void *m4;
} Rec_func_800156C4_temp_a0_2;
typedef struct {
    char pad0[0x4];
    s32 m4;
    s32 m8;
    s32 mC;
    s32 m10;
    s32 m14;
    s32 m18;
    s32 m1C;
    s32 m20;
    s32 m24;
    s32 m28;
    s32 m2C;
    s32 m30;
    s32 m34;
    s32 m38;
    s32 m3C;
} Rec_func_800156C4_var_v1;

s32 func_800156C4(s32 arg0) {
    s32 *var_v1;
    s32 var_a0;
    void *temp_a0;
    void *temp_a0_2;

    if (D_8006DE58 == 0) {
        temp_a0 = gDisplayListPtr;
        gDisplayListPtr += 8;
        (((Rec_func_800156C4_temp_a0 *) temp_a0)->m4) = &D_6E948;
        (((Rec_func_800156C4_temp_a0 *) temp_a0)->m0) = 0xDA380003;
        var_a0 = D_8006E948;
        var_v1 = &D_8006E948;
    } else {
        temp_a0_2 = gDisplayListPtr;
        gDisplayListPtr += 8;
        (((Rec_func_800156C4_temp_a0_2 *) temp_a0_2)->m4) = &D_6E988;
        (((Rec_func_800156C4_temp_a0_2 *) temp_a0_2)->m0) = 0xDA380003;
        var_a0 = D_8006E988;
        var_v1 = &D_8006E988;
    }
    M2C_FIELD(&D_8006E908, s32 *, 0) = var_a0;
    M2C_FIELD(&D_8006E908, s32 *, 4) = (s32) (((Rec_func_800156C4_var_v1 *) var_v1)->m4);
    M2C_FIELD(&D_8006E908, s32 *, 8) = (s32) (((Rec_func_800156C4_var_v1 *) var_v1)->m8);
    M2C_FIELD(&D_8006E908, s32 *, 0xC) = (s32) (((Rec_func_800156C4_var_v1 *) var_v1)->mC);
    M2C_FIELD(&D_8006E908, s32 *, 0x10) = (s32) (((Rec_func_800156C4_var_v1 *) var_v1)->m10);
    M2C_FIELD(&D_8006E908, s32 *, 0x14) = (s32) (((Rec_func_800156C4_var_v1 *) var_v1)->m14);
    M2C_FIELD(&D_8006E908, s32 *, 0x18) = (s32) (((Rec_func_800156C4_var_v1 *) var_v1)->m18);
    M2C_FIELD(&D_8006E908, s32 *, 0x1C) = (s32) (((Rec_func_800156C4_var_v1 *) var_v1)->m1C);
    M2C_FIELD(&D_8006E908, s32 *, 0x20) = (s32) (((Rec_func_800156C4_var_v1 *) var_v1)->m20);
    M2C_FIELD(&D_8006E908, s32 *, 0x24) = (s32) (((Rec_func_800156C4_var_v1 *) var_v1)->m24);
    M2C_FIELD(&D_8006E908, s32 *, 0x28) = (s32) (((Rec_func_800156C4_var_v1 *) var_v1)->m28);
    M2C_FIELD(&D_8006E908, s32 *, 0x2C) = (s32) (((Rec_func_800156C4_var_v1 *) var_v1)->m2C);
    M2C_FIELD(&D_8006E908, s32 *, 0x30) = (s32) (((Rec_func_800156C4_var_v1 *) var_v1)->m30);
    M2C_FIELD(&D_8006E908, s32 *, 0x34) = (s32) (((Rec_func_800156C4_var_v1 *) var_v1)->m34);
    M2C_FIELD(&D_8006E908, s32 *, 0x38) = (s32) (((Rec_func_800156C4_var_v1 *) var_v1)->m38);
    M2C_FIELD(&D_8006E908, s32 *, 0x3C) = (s32) (((Rec_func_800156C4_var_v1 *) var_v1)->m3C);
    return arg0;
}
