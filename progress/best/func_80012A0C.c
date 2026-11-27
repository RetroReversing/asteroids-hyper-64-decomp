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

M2C_UNK func_80012070(s32, s32, s32);               /* extern */
M2C_UNK func_80065A54(s32, M2C_UNK *);              /* extern */
M2C_UNK func_80065C1C(s32);                         /* extern */
M2C_UNK func_80065CCC(s32, s32);                    /* extern */
extern M2C_UNK D_800014E0;
extern s32 D_800F90E0;
extern M2C_UNK D_800F9230;
extern M2C_UNK D_B02DAE18;
extern M2C_UNK D_B02DB920;
extern M2C_UNK D_B02DC868;
extern M2C_UNK D_B02DE290;
extern M2C_UNK func_80001500;

void func_80012A0C(void) {
    s32 *__base_D_800F90E0;
    s32 sp10;
    s32 sp14;
    s32 sp18;
    s32 sp1C;
    s32 sp20;
    s32 sp24;
    s32 sp28;
    s32 sp2C;
    s32 sp30;
    s32 sp34;
    s32 sp38;
    s32 sp3C;
    s32 sp40;
    s32 sp44;
    s32 sp48;
    s32 sp4C;
    M2C_UNK *var_s0;
    
    M2C_UNK *var_s3;
    M2C_UNK *var_v1;
    s32 *var_s2;
    s32 *var_s4;
    s32 temp_a0;
    s32 temp_a1;
    s32 temp_a1_2;
    s32 temp_a1_3;
    s32 temp_s0;
    s32 temp_s0_2;
    s32 temp_s5;
    s32 var_s5;
    u32 var_s1;
    u32 var_s1_2;
    u32 var_s1_3;
    u32 var_s1_4;

    var_s1 = 0;
    var_v1 = &D_800F9230;
    __base_D_800F90E0 = &D_800F90E0;
    var_s5 = (*__base_D_800F90E0);
    sp10 = M2C_FIELD(&D_800014E0, s32 *, 0);
    sp14 = M2C_FIELD(&D_800014E0, s32 *, 4);
    sp18 = M2C_FIELD(&D_800014E0, s32 *, 8);
    sp1C = M2C_FIELD(&D_800014E0, s32 *, 0xC);
    sp20 = M2C_FIELD(&D_800014E0, s32 *, 0x10);
    sp24 = M2C_FIELD(&D_800014E0, s32 *, 0x14);
    sp28 = M2C_FIELD(&D_800014E0, s32 *, 0x18);
    sp2C = M2C_FIELD(&D_800014E0, s32 *, 0x1C);
    sp30 = M2C_FIELD(&func_80001500, s32 *, 0);
    sp34 = M2C_FIELD(&func_80001500, s32 *, 4);
    sp38 = M2C_FIELD(&func_80001500, s32 *, 8);
    sp3C = M2C_FIELD(&func_80001500, s32 *, 0xC);
    sp40 = M2C_FIELD(&func_80001500, s32 *, 0x10);
    sp44 = M2C_FIELD(&func_80001500, s32 *, 0x14);
    sp48 = M2C_FIELD(&func_80001500, s32 *, 0x18);
    sp4C = M2C_FIELD(&func_80001500, s32 *, 0x1C);
    do {
        M2C_FIELD(var_v1, s32 *, 0) = 0;
        M2C_FIELD(var_v1, s32 *, 4) = 0;
        M2C_FIELD(var_v1, s32 *, 8) = 0;
        M2C_FIELD(var_v1, s8 *, 0xC) = 0;
        M2C_FIELD(var_v1, s8 *, 0xD) = 0;
        var_s1 += 1;
        var_v1 += 0x10;
    } while (var_s1 < 5U);
    var_s1_2 = 0;
    var_s4 = &sp30;
    var_s2 = &sp10;
    var_s3 = &D_800F9230;
    do {
        if (M2C_FIELD(var_s2, s32 *, 0) != 0) {
            temp_a1 = ((u32) (var_s5 + 0xF) >> 4) * 0x10;
            M2C_FIELD(var_s3, s32 *, 0) = temp_a1;
            temp_s0 = ((u32) (M2C_FIELD(var_s2, s32 *, 4) + 0xF) >> 4) * 0x10;
            func_80012070(M2C_FIELD(var_s2, s32 *, 0), temp_a1, temp_s0);
            temp_s5 = var_s5 + temp_s0;
            temp_a1_2 = ((u32) (temp_s5 + 0xF) >> 4) * 0x10;
            M2C_FIELD(var_s3, s32 *, 4) = temp_a1_2;
            temp_s0_2 = ((u32) (M2C_FIELD(var_s4, s32 *, 4) + 0xF) >> 4) * 0x10;
            func_80012070(M2C_FIELD(var_s4, s32 *, 0), temp_a1_2, temp_s0_2);
            var_s5 = temp_s5 + temp_s0_2;
        }
        var_s4 += 8;
        var_s2 += 8;
        var_s1_2 += 1;
        var_s3 += 0x10;
    } while (var_s1_2 < 4U);
    var_s1_3 = 0;
    var_s0 = &D_800F9230;
    (*__base_D_800F90E0) = var_s5;
    func_80065A54(M2C_FIELD(&D_800F9230, s32 *, 0), &D_B02DAE18);
    func_80065A54(M2C_FIELD(&D_800F9230, s32 *, 0x10), &D_B02DB920);
    func_80065A54(M2C_FIELD(&D_800F9230, s32 *, 0x20), &D_B02DC868);
    func_80065A54(M2C_FIELD(&D_800F9230, s32 *, 0x30), &D_B02DE290);
    do {
        temp_a0 = M2C_FIELD(var_s0, s32 *, 4);
        var_s1_3 += 1;
        if (temp_a0 != 0) {
            func_80065C1C(temp_a0);
        }
        var_s0 += 0x10;
    } while (var_s1_3 < 5U);
    var_s1_4 = 0;
    var_s0 = &D_800F9230;
    do {
        temp_a1_3 = M2C_FIELD(var_s0, s32 *, 0);
        var_s1_4 += 1;
        if (temp_a1_3 != 0) {
            func_80065CCC(M2C_FIELD(var_s0, s32 *, 4), temp_a1_3);
        }
        var_s0 += 0x10;
    } while (var_s1_4 < 5U);
}
