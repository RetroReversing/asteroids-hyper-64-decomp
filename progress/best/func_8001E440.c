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

extern M2C_UNK D_10000B8;
extern M2C_UNK *D_8006DE88;
extern void *D_8006DF10;
extern s32 D_8006DF60;
extern s32 sRenderStateMask;
extern s32 D_80071F88;
extern s32 D_800728E4;
extern s32 D_80078DC0;

typedef struct { int value; } __repair_field_0;
void func_8001E440(s32 arg0, s32 arg1) {
    s32 *__base_D_80071F88;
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

    __base_D_80071F88 = &D_80071F88;
    if ((*__base_D_80071F88) == 0x64) {
        (*__base_D_80071F88) = 3;
    }
    if ((D_8006DF60 == 0) && (D_800728E4 == 0) && ((arg0 != 1) || (D_80078DC0 != 2))) {
        if (arg1 == 0) {
            temp_v1 = D_8006DF10 + 8;
            ((__repair_field_0 *)D_8006DF10)->value = 0xDE000000;
            M2C_FIELD(D_8006DF10, M2C_UNK **, 4) = &D_10000B8;
            temp_a1 = temp_v1 + 8;
            M2C_FIELD(temp_v1, s32 *, 4) = 0x80008000;
            temp_a2 = temp_v1 + 0x10;
            M2C_FIELD(temp_v1, s32 *, 8) = 0xE7000000;
            temp_v0 = temp_v1 + 0x18;
            D_8006DF10 = temp_v1;
            D_8006DF10 = temp_a1;
            M2C_FIELD(D_8006DF10, s32 *, 8) = 0xD7000002;
            M2C_FIELD(temp_a1, s32 *, 4) = 0;
            temp_a1_2 = temp_v1 + 0x20;
            D_8006DF10 = temp_a2;
            M2C_FIELD(temp_v1, s32 *, 0x10) = 0xFCFFFFFF;
            M2C_FIELD(temp_a2, s32 *, 4) = 0xFFFCF279;
            temp_a2_2 = temp_v1 + 0x28;
            D_8006DF10 = temp_v0;
            M2C_FIELD(temp_v1, s32 *, 0x18) = 0xE200001C;
            M2C_FIELD(temp_v0, s32 *, 4) = 0x0F0A4000;
            D_8006DF10 = temp_a1_2;
            D_8006DF10 = temp_a2_2;
            M2C_FIELD(temp_v1, s32 *, 0x20) = 0xE3000C00;
            M2C_FIELD(temp_a1_2, s32 *, 4) = 0;
            D_8006DF10 = temp_v1 + 0x30;
            M2C_FIELD(temp_v1, s32 *, 0x28) = 0xE3001001;
            M2C_FIELD(temp_a2_2, s32 *, 4) = 0;
        } else {
            temp_v1_2 = D_8006DF10 + 8;
            ((__repair_field_0 *)D_8006DF10)->value = 0xE7000000;
            M2C_FIELD(D_8006DF10, M2C_UNK **, 4) = NULL;
            temp_a1_3 = temp_v1_2 + 8;
            M2C_FIELD(temp_v1_2, s32 *, 4) = 0x80008000;
            temp_a2_3 = temp_v1_2 + 0x10;
            M2C_FIELD(temp_v1_2, s32 *, 8) = 0xDE000000;
            D_8006DF10 = temp_v1_2;
            D_8006DF10 = temp_a1_3;
            M2C_FIELD(D_8006DF10, s32 *, 8) = 0xD7000002;
            M2C_FIELD(temp_a1_3, M2C_UNK **, 4) = &D_10000B8;
            temp_a1_4 = temp_v1_2 + 0x18;
            D_8006DF10 = temp_a2_3;
            M2C_FIELD(temp_v1_2, s32 *, 0x10) = 0xFCFFFFFF;
            M2C_FIELD(temp_a2_3, s32 *, 4) = 0xFFFCF279;
            temp_a2_4 = temp_v1_2 + 0x20;
            M2C_FIELD(temp_v1_2, s32 *, 0x18) = 0xE3000C00;
            M2C_FIELD(temp_a1_4, s32 *, 4) = 0x80000;
            temp_v0_2 = temp_v1_2 + 0x28;
            D_8006DF10 = temp_a1_4;
            temp_a1_5 = temp_v1_2 + 0x30;
            D_8006DF10 = temp_a2_4;
            D_8006DF10 = temp_v0_2;
            M2C_FIELD(temp_v1_2, s32 *, 0x20) = 0xE200001C;
            M2C_FIELD(temp_a2_4, s32 *, 4) = 0x504240;
            M2C_FIELD(temp_v1_2, s32 *, 0x28) = 0xE3000C00;
            M2C_FIELD(temp_v0_2, s32 *, 4) = 0;
            D_8006DF10 = temp_a1_5;
            D_8006DF10 = temp_v1_2 + 0x38;
            M2C_FIELD(temp_v1_2, s32 *, 0x30) = 0xE3001001;
            M2C_FIELD(temp_a1_5, s32 *, 4) = 0;
        }
        var_t8 = 0;
        var_s5 = 0;
        var_t9 = 0x80;
        sp0 = 0x07080200;
        temp_v1_3 = D_8006DF10;
        D_8006DF10 += 8;
        ((__repair_field_0 *)temp_v1_3)->value = 0xE3001801;
        M2C_FIELD(temp_v1_3, s32 *, 4) = 0xC0;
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
                temp_v1_4 = D_8006DF10 + 8;
                ((__repair_field_0 *)D_8006DF10)->value = 0xFD10013F;
                M2C_FIELD(D_8006DF10, M2C_UNK **, 4) = (M2C_UNK *) D_8006DE88;
                temp_v0_3 = temp_v1_4 + 8;
                temp_a1_6 = temp_v1_4 + 0x10;
                temp_a2_5 = temp_v1_4 + 0x18;
                M2C_FIELD(D_8006DF10, s32 *, 8) = 0xF5101200;
                temp_a0 = ((var_t4 * 4) & 0xFFF) << 0xC;
                D_8006DF10 = temp_v1_4;
                D_8006DF10 = temp_v0_3;
                D_8006DF10 = temp_a1_6;
                D_8006DF10 = temp_a2_5;
                M2C_FIELD(temp_v1_4, s32 *, 4) = sp0;
                M2C_FIELD(temp_v1_4, s32 *, 8) = 0xE6000000;
                M2C_FIELD(temp_v0_3, s32 *, 4) = 0;
                M2C_FIELD(temp_v1_4, s32 *, 0x10) = (s32) (temp_a3_2 | (temp_t7 | 0xF4000000));
                M2C_FIELD(temp_a1_6, s32 *, 4) = (s32) (temp_a0 | (temp_t6 | 0x07000000));
                temp_a1_7 = temp_v1_4 + 0x20;
                M2C_FIELD(temp_v1_4, s32 *, 0x18) = 0xE7000000;
                M2C_FIELD(temp_a2_5, s32 *, 4) = 0;
                temp_a2_6 = temp_v1_4 + 0x28;
                D_8006DF10 = temp_a1_7;
                M2C_FIELD(temp_v1_4, s32 *, 0x20) = 0xF5101200;
                M2C_FIELD(temp_a1_7, s32 *, 4) = 0x80200;
                temp_a1_8 = temp_v1_4 + 0x30;
                M2C_FIELD(temp_v1_4, s32 *, 0x28) = (s32) (temp_a3_2 | (temp_t7 | 0xF2000000));
                D_8006DF10 = temp_a2_6;
                M2C_FIELD(temp_a2_6, s32 *, 4) = (s32) (temp_a0 | temp_t6);
                temp_a2_7 = temp_v1_4 + 0x38;
                M2C_FIELD(temp_v1_4, s32 *, 0x30) = (s32) (temp_a0 | (temp_t6 | 0xE4000000));
                temp_a0_2 = temp_v1_4 + 0x40;
                M2C_FIELD(temp_a1_8, s32 *, 4) = (s32) (temp_a3_2 | temp_t7);
                M2C_FIELD(temp_v1_4, s32 *, 0x38) = 0xE1000000;
                D_8006DF10 = temp_a1_8;
                D_8006DF10 = temp_a2_7;
                D_8006DF10 = temp_a0_2;
                D_8006DF10 = temp_v1_4 + 0x48;
                M2C_FIELD(temp_a2_7, s32 *, 4) = (s32) (temp_t0 | ((var_t8 << 5) & 0xFFFF));
                M2C_FIELD(temp_v1_4, s32 *, 0x40) = 0xF1000000;
                M2C_FIELD(temp_a0_2, s32 *, 4) = 0x04000400;
                goto loop_12;
            }
            var_t9 += 0x80;
            var_t8 += 0x20;
            var_s5 += 1;
            goto loop_10;
        }
        sRenderStateMask = 0;
        temp_a1_9 = D_8006DF10;
        temp_v1_5 = D_8006DF10 + 8;
        ((__repair_field_0 *)temp_a1_9)->value = 0xE7000000;
        D_8006DF10 = temp_v1_5;
        D_8006DF10 = temp_v1_5 + 8;
        M2C_FIELD(temp_a1_9, s32 *, 4) = 0;
        M2C_FIELD(D_8006DF10, s32 *, 8) = 0xE3000C00;
        M2C_FIELD(temp_v1_5, s32 *, 4) = 0x80000;
    }
}
