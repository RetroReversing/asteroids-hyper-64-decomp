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

u8 func_80027DE8();
u8 func_80027E24();
u8 func_80027E34();
u8 func_80027E44();
void * allocEntity();
void releaseEntity();
extern char D_8007F90C[];
extern char D_8007FC34[];

void func_8004A6E4(void *arg0) {
    s32 saved_reg_s3;
    s32 var_v1;
    u8 temp_a0;
    u8 temp_a0_2;
    u8 var_s3;
    void *temp_v0;
    void *var_s1;

    var_s1 = M2C_FIELD(arg0, s32 **, 0x48);
    if (var_s1 != NULL) {
        if (M2C_FIELD(var_s1, s32 *, 0x48) != 0) {
            do {
                var_s1 = M2C_FIELD(var_s1, s32 **, 0x48);
            } while (M2C_FIELD(var_s1, s32 *, 0x48) != 0);
        }
        temp_a0 = M2C_FIELD(arg0, u8 *, 0x6E);
        if (*(s32 *)((temp_a0 * 4) + D_8007F90C) < M2C_FIELD(arg0, s32 *, 0x38)) {
            if (M2C_FIELD(var_s1, u16 *, 0x6A) == *(s32 *)((temp_a0 * 2) + D_8007FC34)) {
                releaseEntity(var_s1);
            }
        } else {
            temp_v0 = allocEntity();
            if (temp_v0 != NULL) {
                M2C_FIELD(temp_v0, s16 *, 8) = 0;
                M2C_FIELD(temp_v0, s32 *, 0x80) = 1;
                M2C_FIELD(temp_v0, s32 **, 0x4C) = var_s1;
                M2C_FIELD(temp_v0, s16 *, 6) = (s16) (M2C_FIELD(arg0, s32 *, 0x38) * 0x5DC);
                M2C_FIELD(temp_v0, u8 *, 0x75) = (u8) M2C_FIELD(var_s1, u8 *, 0x75);
                M2C_FIELD(var_s1, s32 **, 0x48) = temp_v0;
                temp_a0_2 = M2C_FIELD(temp_v0, u8 *, 0x6E);
                M2C_FIELD(temp_v0, u8 *, 0x73) = 0xFF;
                M2C_FIELD(temp_v0, u8 *, 0x72) = 0xFF;
                M2C_FIELD(temp_v0, u8 *, 0x71) = 0xFF;
                M2C_FIELD(temp_v0, s8 *, 0x74) = 1;
                M2C_FIELD(temp_v0, s16 *, 0x10) = 0x1400;
                M2C_FIELD(temp_v0, s16 *, 0xE) = 0x1400;
                M2C_FIELD(temp_v0, s16 *, 0xC) = 0x1400;
                M2C_FIELD(temp_v0, u16 *, 0x6A) = (u16) *((M2C_FIELD(arg0, u8 *, 0x6E) * 2) + D_8007FC34);
                if (temp_a0_2 == 0) {
                    var_s3 = func_80027DE8();
                    goto block_15;
                }
                if (temp_a0_2 == 1) {
                    var_s3 = func_80027E24();
                    goto block_15;
                }
                if (temp_a0_2 == 2) {
                    var_s3 = func_80027E34();
                    goto block_15;
                }
                var_v1 = saved_reg_s3 & 0xFF;
                if (temp_a0_2 == 3) {
                    var_s3 = func_80027E44();
block_15:
                    var_v1 = var_s3 & 0xFF;
                }
                if (var_v1 == 2) {
                    M2C_FIELD(temp_v0, s8 *, 0x84) = 1;
                }
            }
        }
    }
}
