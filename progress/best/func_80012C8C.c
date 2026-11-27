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

s32 func_80012070();
s32 memSet();
s32 func_80065A54();
extern s32 D_800F90E0;
extern char D_800F90F0[];
extern char D_B03EA380[];
extern char D_B03FE810[];
extern char D_B03FEFA0[];

void func_80012C8C(s16 arg0) {
    char *__base_D_800F90F0;
    u8 sp10[0x8C];
    s32 *sp98;
    s32 sp9C;
    u8 spA8[0x8C];
    s32 *sp130;
    s32 sp134;
    u8 sp140[0x8C];
    s32 *sp1C8;
    s32 sp1CC;
    s32 temp_a1;
    s32 temp_a1_2;
    s32 temp_s0;
    s32 temp_s2;
    s32 temp_s3;
    void *temp_a0;
    void *temp_s1;
    void *temp_v0;

    memSet(sp10, 0, 0x98);
    temp_s3 = D_800F90E0;
    sp98 = D_B03FE810;
    sp9C = 0x788;
    memSet(spA8, 0, 0x98);
    sp130 = D_B03FEFA0;
    sp134 = 0x599;
    memSet(sp140, 0, 0x98);
    temp_s2 = arg0 * 8;
    sp1C8 = D_B03EA380;
    temp_a0 = sp10 + temp_s2;
    sp1CC = 0x14482;
    if (M2C_FIELD(temp_a0, s32 *, 0) != 0) {
        temp_a1 = ((u32) (temp_s3 + 0xF) >> 4) * 0x10;
        __base_D_800F90F0 = D_800F90F0;
        temp_s1 = (arg0 * 0x10) + __base_D_800F90F0;
        M2C_FIELD(temp_s1, s32 *, 0) = temp_a1;
        temp_s0 = ((u32) (M2C_FIELD(temp_a0, s32 *, 4) + 0xF) >> 4) * 0x10;
        func_80012070(M2C_FIELD(temp_a0, s32 *, 0), temp_a1, temp_s0);
        temp_a1_2 = ((u32) (temp_s3 + temp_s0 + 0xF) >> 4) * 0x10;
        temp_v0 = spA8 + temp_s2;
        M2C_FIELD(temp_s1, s32 *, 4) = temp_a1_2;
        func_80012070(M2C_FIELD(temp_v0, s32 *, 0), temp_a1_2, ((u32) (M2C_FIELD(temp_v0, s32 *, 4) + 0xF) >> 4) * 0x10);
        func_80065A54(M2C_FIELD(temp_s1, s32 *, 0), *(sp140 + temp_s2));
    }
}
