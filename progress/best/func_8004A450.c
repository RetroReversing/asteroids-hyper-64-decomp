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
void * allocEntity();
s32 sprintf();
extern char D_80008840[];
extern char playerScores[];
extern char D_8007F90C[];
extern char D_8007F930[];
extern char D_8007FC34[];

void func_8004A450(void *arg0) {
    s16 var_v0;
    s16 var_v0_2;
    s16 var_v0_3;
    s16 var_v0_4;
    s32 var_v1;
    u8 temp_a0;
    void *temp_v0;
    void *temp_v0_2;
    void *temp_v0_3;

    temp_a0 = M2C_FIELD(arg0, u8 *, 0x6E);
    sprintf((temp_a0 * 0x14) + D_8007F930, D_80008840, *(s32 *)((temp_a0 * 4) + playerScores));
    var_v0 = 0x2AF8;
    if (M2C_FIELD(arg0, u8 *, 0x6E) == 0) {
        var_v0 = -0x3A98;
    }
    M2C_FIELD(arg0, s16 *, 0) = var_v0;
    M2C_FIELD(arg0, s16 *, 2) = -0x1F40;
    M2C_FIELD(arg0, u8 *, 0x75) = 9U;
    var_v0_2 = 0x39D0;
    if (M2C_FIELD(arg0, u8 *, 0x6E) == 0) {
        var_v0_2 = -0x36B0;
    }
    M2C_FIELD(arg0, s16 *, 0) = var_v0_2;
    M2C_FIELD(arg0, s16 *, 2) = -0x1F40;
    M2C_FIELD(arg0, u8 *, 0x75) = 9U;
    M2C_FIELD(arg0, s32 *, 0x38) = (s32) *((M2C_FIELD(arg0, u8 *, 0x6E) * 4) + D_8007F90C);
    temp_v0 = allocEntity();
    if (temp_v0 != NULL) {
        M2C_FIELD(temp_v0, s16 *, 6) = 0;
        M2C_FIELD(temp_v0, s16 *, 8) = 0;
        M2C_FIELD(temp_v0, s32 *, 0x80) = 0x410;
        M2C_FIELD(temp_v0, s32 **, 0x4C) = arg0;
        M2C_FIELD(temp_v0, u8 *, 0x75) = (u8) M2C_FIELD(arg0, u8 *, 0x75);
        M2C_FIELD(arg0, s32 **, 0x48) = temp_v0;
        M2C_FIELD(temp_v0, u16 *, 0x6A) = (u16) *((M2C_FIELD(arg0, u8 *, 0x6E) * 2) + D_8007FC34);
        M2C_FIELD(temp_v0, s8 *, 0x74) = 1;
        M2C_FIELD(temp_v0, u8 *, 0x73) = 0xFF;
        M2C_FIELD(temp_v0, u8 *, 0x72) = 0xFF;
        M2C_FIELD(temp_v0, u8 *, 0x71) = 0xFF;
        M2C_FIELD(temp_v0, s16 *, 0x10) = 0x1400;
        M2C_FIELD(temp_v0, s16 *, 0xE) = 0x1400;
        M2C_FIELD(temp_v0, s16 *, 0xC) = 0x1400;
        M2C_FIELD(temp_v0, u8 *, 0x77) = (u8) M2C_FIELD(arg0, u8 *, 0x6E);
        if (M2C_FIELD(temp_v0, u8 *, 0x6E) == 0) {
            var_v1 = func_80027DE8() & 0xFF;
        } else {
            var_v1 = func_80027E24() & 0xFF;
        }
        if (var_v1 == 2) {
            M2C_FIELD(temp_v0, s8 *, 0x84) = 1;
        }
    }
    temp_v0_2 = allocEntity();
    if (temp_v0_2 != NULL) {
        var_v0_3 = 0x1F4;
        if (M2C_FIELD(arg0, u8 *, 0x6E) == 0) {
            var_v0_3 = 0x28;
        }
        M2C_FIELD(temp_v0_2, s16 *, 0) = var_v0_3;
        M2C_FIELD(temp_v0_2, s16 *, 2) = 0x20;
        M2C_FIELD(temp_v0_2, s8 *, 0x78) = 2;
        M2C_FIELD(temp_v0_2, s8 *, 0x73) = 0;
        M2C_FIELD(temp_v0_2, s8 *, 0x71) = 0;
        M2C_FIELD(temp_v0_2, s32 *, 0x80) = 0x408;
        M2C_FIELD(temp_v0_2, u8 *, 0x6E) = (u8) M2C_FIELD(arg0, u8 *, 0x6E);
    }
    temp_v0_3 = allocEntity();
    if (temp_v0_3 != NULL) {
        var_v0_4 = 0x21C;
        if (M2C_FIELD(arg0, u8 *, 0x6E) == 0) {
            var_v0_4 = 0x40;
        }
        M2C_FIELD(temp_v0_3, s16 *, 0) = var_v0_4;
        M2C_FIELD(temp_v0_3, s16 *, 2) = 0x30;
        M2C_FIELD(temp_v0_3, s8 *, 0x78) = 3;
        M2C_FIELD(temp_v0_3, s8 *, 0x73) = 0;
        M2C_FIELD(temp_v0_3, s8 *, 0x71) = 0;
        M2C_FIELD(temp_v0_3, s32 *, 0x80) = 0x408;
        M2C_FIELD(temp_v0_3, u8 *, 0x6E) = (u8) M2C_FIELD(arg0, u8 *, 0x6E);
    }
    M2C_FIELD(arg0, s8 *, 0x78) = 1;
}
