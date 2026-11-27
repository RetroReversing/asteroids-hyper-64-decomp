/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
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

M2C_UNK func_80010AA0(u8, M2C_UNK, M2C_UNK);        /* extern */
s32 func_80027DE8();                                /* extern */
s32 func_80027E24();                                /* extern */
s32 func_80027E34();                                /* extern */
s32 func_80027E44();                                /* extern */
void *allocEntity();                              /* extern */
extern u8 D_8007FC34[];

void func_800533AC(void *arg0) {
    s32 saved_reg_s2;
    s32 var_s2;
    s32 var_v1;
    u8 temp_v1;
    void *temp_v0;

    func_80010AA0(M2C_FIELD(arg0, u8 *, 0x6E), 1, 0);
    M2C_FIELD(arg0, s32 *, 0x34) = (s32) (M2C_FIELD(arg0, s32 *, 0x34) + 1);
    M2C_FIELD(arg0, s32 *, 0x1C) = (s32) (M2C_FIELD(arg0, s32 *, 0x1C) + 0x28);
    temp_v0 = allocEntity();
    if (temp_v0 != NULL) {
        M2C_FIELD(temp_v0, s32 *, 0x80) = 0x40F;
        M2C_FIELD(temp_v0, M2C_UNK **, 0x4C) = arg0;
        M2C_FIELD(arg0, M2C_UNK **, 0x48) = temp_v0;
        M2C_FIELD(temp_v0, u16 *, 0x6A) = (u16) *((M2C_FIELD(arg0, u8 *, 0x6E) * 2) + D_8007FC34);
        M2C_FIELD(temp_v0, s16 *, 0x10) = 0x400;
        M2C_FIELD(temp_v0, s16 *, 0xE) = 0x400;
        M2C_FIELD(temp_v0, s16 *, 0xC) = 0x400;
        M2C_FIELD(temp_v0, u8 *, 0x77) = (u8) M2C_FIELD(arg0, u8 *, 0x6E);
        temp_v1 = M2C_FIELD(arg0, u8 *, 0x6E);
        M2C_FIELD(arg0, s8 *, 0x78) = 2;
        if (temp_v1 == 0) {
            var_s2 = func_80027DE8();
            goto block_9;
        }
        if (temp_v1 == 1) {
            var_s2 = func_80027E24();
            goto block_9;
        }
        if (temp_v1 == 2) {
            var_s2 = func_80027E34();
            goto block_9;
        }
        var_v1 = saved_reg_s2 & 0xFF;
        if (temp_v1 == 3) {
            var_s2 = func_80027E44();
block_9:
            var_v1 = var_s2 & 0xFF;
        }
        if (var_v1 == 2) {
            M2C_FIELD(temp_v0, s8 *, 0x84) = 1;
        }
    }
}
