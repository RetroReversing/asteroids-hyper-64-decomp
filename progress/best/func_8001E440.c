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

extern M2C_UNK D_10000B8;
extern M2C_UNK *D_8006DE88;
extern void *gDisplayListPtr;
extern s32 D_8006DF60;
extern s32 D_80071760;
extern s32 D_80071F88;
extern s32 D_800728E4;
extern s32 sSoundPage;

typedef struct {
    s32 m0;
    void *m4;
    s32 m8;
} Rec_func_8001E440_D_8006DF10;
typedef struct {
    char pad0[0x4];
    s32 m4;
    s32 m8;
    char padC[0x4];
    s32 m10;
    char pad14[0x4];
    s32 m18;
    char pad1C[0x4];
    s32 m20;
    char pad24[0x4];
    s32 m28;
} Rec_func_8001E440_temp_v1;
typedef struct {
    char pad0[0x4];
    s32 m4;
} Rec_func_8001E440_temp_a1;
typedef struct {
    char pad0[0x4];
    s32 m4;
} Rec_func_8001E440_temp_a2;
typedef struct {
    char pad0[0x4];
    s32 m4;
} Rec_func_8001E440_temp_v0;
typedef struct {
    char pad0[0x4];
    s32 m4;
} Rec_func_8001E440_temp_a1_2;
typedef struct {
    char pad0[0x4];
    s32 m4;
} Rec_func_8001E440_temp_a2_2;
typedef struct {
    char pad0[0x4];
    s32 m4;
    s32 m8;
    char padC[0x4];
    s32 m10;
    char pad14[0x4];
    s32 m18;
    char pad1C[0x4];
    s32 m20;
    char pad24[0x4];
    s32 m28;
    char pad2C[0x4];
    s32 m30;
} Rec_func_8001E440_temp_v1_2;
typedef struct {
    char pad0[0x4];
    void *m4;
} Rec_func_8001E440_temp_a1_3;
typedef struct {
    char pad0[0x4];
    s32 m4;
} Rec_func_8001E440_temp_a2_3;
typedef struct {
    char pad0[0x4];
    s32 m4;
} Rec_func_8001E440_temp_a1_4;
typedef struct {
    char pad0[0x4];
    s32 m4;
} Rec_func_8001E440_temp_a2_4;
typedef struct {
    char pad0[0x4];
    s32 m4;
} Rec_func_8001E440_temp_v0_2;
typedef struct {
    char pad0[0x4];
    s32 m4;
} Rec_func_8001E440_temp_a1_5;
typedef struct {
    s32 m0;
    s32 m4;
} Rec_func_8001E440_temp_v1_3;
typedef struct {
    char pad0[0x4];
    s32 m4;
    s32 m8;
    char padC[0x4];
    s32 m10;
    char pad14[0x4];
    s32 m18;
    char pad1C[0x4];
    s32 m20;
    char pad24[0x4];
    s32 m28;
    char pad2C[0x4];
    s32 m30;
    char pad34[0x4];
    s32 m38;
    char pad3C[0x4];
    s32 m40;
} Rec_func_8001E440_temp_v1_4;
typedef struct {
    char pad0[0x4];
    s32 m4;
} Rec_func_8001E440_temp_v0_3;
typedef struct {
    char pad0[0x4];
    s32 m4;
} Rec_func_8001E440_temp_a1_6;
typedef struct {
    char pad0[0x4];
    s32 m4;
} Rec_func_8001E440_temp_a2_5;
typedef struct {
    char pad0[0x4];
    s32 m4;
} Rec_func_8001E440_temp_a1_7;
typedef struct {
    char pad0[0x4];
    s32 m4;
} Rec_func_8001E440_temp_a2_6;
typedef struct {
    char pad0[0x4];
    s32 m4;
} Rec_func_8001E440_temp_a1_8;
typedef struct {
    char pad0[0x4];
    s32 m4;
} Rec_func_8001E440_temp_a2_7;
typedef struct {
    char pad0[0x4];
    s32 m4;
} Rec_func_8001E440_temp_a0_2;
typedef struct {
    s32 m0;
    s32 m4;
} Rec_func_8001E440_temp_a1_9;
typedef struct {
    char pad0[0x4];
    s32 m4;
} Rec_func_8001E440_temp_v1_5;

void func_8001E440(s32 arg0, s32 arg1) {
    s32 sp0;
    s32 temp_a0;
    s32 temp_a3;
    s32 temp_a3_2;
    s32 temp_t0;
    s32 temp_t6;
    s32 temp_t7;
    s32 var_t4;
    s32 var_t8;
    s32 var_t9;
    u32 var_s5;
    u32 var_t5;
    void *temp_a0_2;
    void *temp_a1;
    void *temp_a1_2;
    void *temp_a1_3;
    void *temp_a1_4;
    void *temp_a1_5;
    void *temp_a1_6;
    void *temp_a1_7;
    void *temp_a1_8;
    void *temp_a1_9;
    void *temp_a2;
    void *temp_a2_2;
    void *temp_a2_3;
    void *temp_a2_4;
    void *temp_a2_5;
    void *temp_a2_6;
    void *temp_a2_7;
    void *temp_v0;
    void *temp_v0_2;
    void *temp_v0_3;
    void *temp_v1;
    void *temp_v1_2;
    void *temp_v1_3;
    void *temp_v1_4;
    void *temp_v1_5;

    if (D_80071F88 == 0x64) {
        D_80071F88 = 3;
    }
    if ((D_8006DF60 == 0) && (D_800728E4 == 0) && ((arg0 != 1) || (sSoundPage != 2))) {
        if (arg1 == 0) {
            temp_v1 = gDisplayListPtr + 8;
            (((Rec_func_8001E440_D_8006DF10 *) gDisplayListPtr)->m0) = 0xDE000000;
            (((Rec_func_8001E440_D_8006DF10 *) gDisplayListPtr)->m4) = &D_10000B8;
            temp_a1 = temp_v1 + 8;
            (((Rec_func_8001E440_temp_v1 *) temp_v1)->m4) = 0x80008000;
            temp_a2 = temp_v1 + 0x10;
            (((Rec_func_8001E440_temp_v1 *) temp_v1)->m8) = 0xE7000000;
            temp_v0 = temp_v1 + 0x18;
            gDisplayListPtr = temp_v1;
            gDisplayListPtr = temp_a1;
            (((Rec_func_8001E440_D_8006DF10 *) gDisplayListPtr)->m8) = 0xD7000002;
            (((Rec_func_8001E440_temp_a1 *) temp_a1)->m4) = 0;
            temp_a1_2 = temp_v1 + 0x20;
            gDisplayListPtr = temp_a2;
            (((Rec_func_8001E440_temp_v1 *) temp_v1)->m10) = 0xFCFFFFFF;
            (((Rec_func_8001E440_temp_a2 *) temp_a2)->m4) = 0xFFFCF279;
            temp_a2_2 = temp_v1 + 0x28;
            gDisplayListPtr = temp_v0;
            (((Rec_func_8001E440_temp_v1 *) temp_v1)->m18) = 0xE200001C;
            (((Rec_func_8001E440_temp_v0 *) temp_v0)->m4) = 0x0F0A4000;
            gDisplayListPtr = temp_a1_2;
            gDisplayListPtr = temp_a2_2;
            (((Rec_func_8001E440_temp_v1 *) temp_v1)->m20) = 0xE3000C00;
            (((Rec_func_8001E440_temp_a1_2 *) temp_a1_2)->m4) = 0;
            gDisplayListPtr = temp_v1 + 0x30;
            (((Rec_func_8001E440_temp_v1 *) temp_v1)->m28) = 0xE3001001;
            (((Rec_func_8001E440_temp_a2_2 *) temp_a2_2)->m4) = 0;
        } else {
            temp_v1_2 = gDisplayListPtr + 8;
            (((Rec_func_8001E440_D_8006DF10 *) gDisplayListPtr)->m0) = 0xE7000000;
            (((Rec_func_8001E440_D_8006DF10 *) gDisplayListPtr)->m4) = NULL;
            temp_a1_3 = temp_v1_2 + 8;
            (((Rec_func_8001E440_temp_v1_2 *) temp_v1_2)->m4) = 0x80008000;
            temp_a2_3 = temp_v1_2 + 0x10;
            (((Rec_func_8001E440_temp_v1_2 *) temp_v1_2)->m8) = 0xDE000000;
            gDisplayListPtr = temp_v1_2;
            gDisplayListPtr = temp_a1_3;
            (((Rec_func_8001E440_D_8006DF10 *) gDisplayListPtr)->m8) = 0xD7000002;
            (((Rec_func_8001E440_temp_a1_3 *) temp_a1_3)->m4) = &D_10000B8;
            temp_a1_4 = temp_v1_2 + 0x18;
            gDisplayListPtr = temp_a2_3;
            (((Rec_func_8001E440_temp_v1_2 *) temp_v1_2)->m10) = 0xFCFFFFFF;
            (((Rec_func_8001E440_temp_a2_3 *) temp_a2_3)->m4) = 0xFFFCF279;
            temp_a2_4 = temp_v1_2 + 0x20;
            (((Rec_func_8001E440_temp_v1_2 *) temp_v1_2)->m18) = 0xE3000C00;
            (((Rec_func_8001E440_temp_a1_4 *) temp_a1_4)->m4) = 0x80000;
            temp_v0_2 = temp_v1_2 + 0x28;
            gDisplayListPtr = temp_a1_4;
            temp_a1_5 = temp_v1_2 + 0x30;
            gDisplayListPtr = temp_a2_4;
            gDisplayListPtr = temp_v0_2;
            (((Rec_func_8001E440_temp_v1_2 *) temp_v1_2)->m20) = 0xE200001C;
            (((Rec_func_8001E440_temp_a2_4 *) temp_a2_4)->m4) = 0x504240;
            (((Rec_func_8001E440_temp_v1_2 *) temp_v1_2)->m28) = 0xE3000C00;
            (((Rec_func_8001E440_temp_v0_2 *) temp_v0_2)->m4) = 0;
            gDisplayListPtr = temp_a1_5;
            gDisplayListPtr = temp_v1_2 + 0x38;
            (((Rec_func_8001E440_temp_v1_2 *) temp_v1_2)->m30) = 0xE3001001;
            (((Rec_func_8001E440_temp_a1_5 *) temp_a1_5)->m4) = 0;
        }
        var_t8 = 0;
        var_s5 = 0;
        var_t9 = 0x80;
        sp0 = 0x07080200;
        temp_v1_3 = gDisplayListPtr;
        gDisplayListPtr += 8;
        (((Rec_func_8001E440_temp_v1_3 *) temp_v1_3)->m0) = 0xE3001801;
        (((Rec_func_8001E440_temp_v1_3 *) temp_v1_3)->m4) = 0xC0;
loop_10:
        var_t4 = 0;
        if (var_s5 < 8U) {
            var_t5 = 0;
            temp_t7 = (var_t8 * 4) & 0xFFF;
            temp_t6 = var_t9 & 0xFFF;
loop_12:
            if (var_t5 < 0xAU) {
                temp_a3 = var_t4 * 4;
                temp_t0 = var_t4 << 0x15;
                var_t4 += 0x20;
                var_t5 += 1;
                temp_a3_2 = (temp_a3 & 0xFFF) << 0xC;
                temp_v1_4 = gDisplayListPtr + 8;
                (((Rec_func_8001E440_D_8006DF10 *) gDisplayListPtr)->m0) = 0xFD10013F;
                (((Rec_func_8001E440_D_8006DF10 *) gDisplayListPtr)->m4) = (M2C_UNK *) D_8006DE88;
                temp_v0_3 = temp_v1_4 + 8;
                temp_a1_6 = temp_v1_4 + 0x10;
                temp_a2_5 = temp_v1_4 + 0x18;
                (((Rec_func_8001E440_D_8006DF10 *) gDisplayListPtr)->m8) = 0xF5101200;
                temp_a0 = ((var_t4 * 4) & 0xFFF) << 0xC;
                gDisplayListPtr = temp_v1_4;
                gDisplayListPtr = temp_v0_3;
                gDisplayListPtr = temp_a1_6;
                gDisplayListPtr = temp_a2_5;
                (((Rec_func_8001E440_temp_v1_4 *) temp_v1_4)->m4) = sp0;
                (((Rec_func_8001E440_temp_v1_4 *) temp_v1_4)->m8) = 0xE6000000;
                (((Rec_func_8001E440_temp_v0_3 *) temp_v0_3)->m4) = 0;
                (((Rec_func_8001E440_temp_v1_4 *) temp_v1_4)->m10) = (s32) (temp_a3_2 | (temp_t7 | 0xF4000000));
                (((Rec_func_8001E440_temp_a1_6 *) temp_a1_6)->m4) = (s32) (temp_a0 | (temp_t6 | 0x07000000));
                temp_a1_7 = temp_v1_4 + 0x20;
                (((Rec_func_8001E440_temp_v1_4 *) temp_v1_4)->m18) = 0xE7000000;
                (((Rec_func_8001E440_temp_a2_5 *) temp_a2_5)->m4) = 0;
                temp_a2_6 = temp_v1_4 + 0x28;
                gDisplayListPtr = temp_a1_7;
                (((Rec_func_8001E440_temp_v1_4 *) temp_v1_4)->m20) = 0xF5101200;
                (((Rec_func_8001E440_temp_a1_7 *) temp_a1_7)->m4) = 0x80200;
                temp_a1_8 = temp_v1_4 + 0x30;
                (((Rec_func_8001E440_temp_v1_4 *) temp_v1_4)->m28) = (s32) (temp_a3_2 | (temp_t7 | 0xF2000000));
                gDisplayListPtr = temp_a2_6;
                (((Rec_func_8001E440_temp_a2_6 *) temp_a2_6)->m4) = (s32) (temp_a0 | temp_t6);
                temp_a2_7 = temp_v1_4 + 0x38;
                (((Rec_func_8001E440_temp_v1_4 *) temp_v1_4)->m30) = (s32) (temp_a0 | (temp_t6 | 0xE4000000));
                temp_a0_2 = temp_v1_4 + 0x40;
                (((Rec_func_8001E440_temp_a1_8 *) temp_a1_8)->m4) = (s32) (temp_a3_2 | temp_t7);
                (((Rec_func_8001E440_temp_v1_4 *) temp_v1_4)->m38) = 0xE1000000;
                gDisplayListPtr = temp_a1_8;
                gDisplayListPtr = temp_a2_7;
                gDisplayListPtr = temp_a0_2;
                gDisplayListPtr = temp_v1_4 + 0x48;
                (((Rec_func_8001E440_temp_a2_7 *) temp_a2_7)->m4) = (s32) (temp_t0 | ((var_t8 << 5) & 0xFFFF));
                (((Rec_func_8001E440_temp_v1_4 *) temp_v1_4)->m40) = 0xF1000000;
                (((Rec_func_8001E440_temp_a0_2 *) temp_a0_2)->m4) = 0x04000400;
                goto loop_12;
            }
            var_t9 += 0x80;
            var_t8 += 0x20;
            var_s5 += 1;
            goto loop_10;
        }
        D_80071760 = 0;
        temp_a1_9 = gDisplayListPtr;
        temp_v1_5 = gDisplayListPtr + 8;
        (((Rec_func_8001E440_temp_a1_9 *) temp_a1_9)->m0) = 0xE7000000;
        gDisplayListPtr = temp_v1_5;
        gDisplayListPtr = temp_v1_5 + 8;
        (((Rec_func_8001E440_temp_a1_9 *) temp_a1_9)->m4) = 0;
        (((Rec_func_8001E440_D_8006DF10 *) gDisplayListPtr)->m8) = 0xE3000C00;
        (((Rec_func_8001E440_temp_v1_5 *) temp_v1_5)->m4) = 0x80000;
    }
}
