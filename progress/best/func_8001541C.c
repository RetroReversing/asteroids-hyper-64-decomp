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

extern s16 gScreenWidth;
extern s16 gScreenHeight;
extern s32 *D_8006E110;
extern s32 D_8006E8C0;

void *func_8001541C(void *arg0) {
    char *var_a1;
    char *var_t4;
    s32 temp_a0;
    s32 temp_v1;
    s32 var_t6;
    void *temp_t3;
    void *temp_t3_2;
    void *temp_t3_3;
    void *var_t3;
    void *var_t5;

    temp_t3 = arg0 + 8;
    temp_t3_2 = temp_t3 + 8;
    temp_t3_3 = temp_t3_2 + 8;
    var_t3 = temp_t3_3 + 8;
    var_t6 = 0;
    var_t5 = var_t3 - 4;
    var_t4 = D_8006E110;
    M2C_FIELD(arg0, s32 *, 0) = 0xE7000000;
    M2C_FIELD(arg0, s32 *, 4) = 0;
    M2C_FIELD(temp_t3, s32 *, 4) = 0x300000;
    M2C_FIELD(arg0, s32 *, 8) = 0xE3000A01;
    M2C_FIELD(temp_t3, s32 *, 8) = 0xE200001C;
    M2C_FIELD(temp_t3_2, s32 *, 4) = 0x0F0A4000;
    M2C_FIELD(temp_t3_2, s32 *, 8) = 0xF7000000;
    M2C_FIELD(temp_t3_3, s32 *, 4) = 0xC631C631;
    var_a1 = var_t4 + 4;
loop_1:
    if (var_t6 < D_8006E8C0) {
        temp_v1 = *(s32 *)var_t4;
        if ((temp_v1 >= 0) && (temp_v1 < gScreenWidth)) {
            temp_a0 = *(s32 *)var_a1;
            if ((temp_a0 >= 0) && (temp_a0 < gScreenHeight)) {
                var_t5 += 8;
                var_t3 += 8;
                M2C_FIELD(var_t5, s32 *, -4) = (s32) (((temp_v1 & 0x3FF) << 0xE) | (((temp_a0 & 0x3FF) * 4) | 0xF6000000));
                M2C_FIELD(var_t5, s32 *, 0) = (s32) (((*(s32 *)var_t4 & 0x3FF) << 0xE) | ((*(s32 *)var_a1 & 0x3FF) * 4));
            }
        }
        var_t6 += 1;
        var_a1 += 0x10;
        var_t4 += 0x10;
        goto loop_1;
    }
    M2C_FIELD(var_t3, s32 *, 0) = 0xE7000000;
    M2C_FIELD(var_t3, s32 *, 4) = 0;
    return var_t3 + 8;
}
