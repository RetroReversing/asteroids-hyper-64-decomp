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

void transformPointToScreen(f32 *, f32 *, f32 *); /* matched callee */
M2C_UNK func_80015380(f32 *);                       /* extern */
M2C_UNK guMtxCatL(s32, M2C_UNK *, M2C_UNK *, void **); /* extern */
M2C_UNK guMtxL2F(f32 *, M2C_UNK *);                 /* extern */
M2C_UNK guPosition(s32, s32, s32, s32, f32, f32, f32, f32); /* extern */
extern M2C_UNK D_8006E114;
extern M2C_UNK D_8006E6B4;
extern M2C_UNK D_8006E8C8;
extern s32 D_80071758;
extern s32 D_8007175C;
extern void *gDisplayListPtr;
extern s32 sSceneLights;
extern s32 sSceneMatrixIndex;

s32 func_80015030(s32 arg0, s32 arg1, void *arg2, void *arg3, f32 *arg4) {
    M2C_UNK sp20;
    f32 sp60;
    f32 spA0[3];
    f32 spB0[2];
    s16 *var_s1;
    s16 *var_s1_2;
    s16 temp_a0_2;
    s16 temp_v0_2;
    s32 temp_a0;
    s32 temp_v0;
    u16 *temp_a3;
    u16 *var_a1;
    u16 temp_v1;
    u32 temp_s4;
    u32 var_s3;
    u32 var_s3_2;
    void *temp_a1;
    void *temp_t0;
    void *var_a0;
    void *var_a2;
    void *var_s2;

    var_s3 = 0;
    guPosition(sSceneLights + ((sSceneMatrixIndex << 6) + 0xB8), M2C_FIELD(arg2, s32 *, 0), M2C_FIELD(arg2, s32 *, 4), M2C_FIELD(arg2, s32 *, 8), *arg4, M2C_FIELD(arg3, f32 *, 0), M2C_FIELD(arg3, f32 *, 4), M2C_FIELD(arg3, f32 *, 8));
    temp_t0 = gDisplayListPtr;
    temp_a0 = sSceneLights + ((sSceneMatrixIndex << 6) + 0xB8);
    gDisplayListPtr += 8;
    M2C_FIELD(temp_t0, s32 *, 0) = 0xDA380003;
    M2C_FIELD(temp_t0, s32 *, 4) = (s32) (temp_a0 + 0x80000000);
    guMtxCatL(temp_a0, &D_8006E8C8, &sp20, &gDisplayListPtr);
    guMtxL2F(&sp60, &sp20);
    temp_s4 = M2C_FIELD(arg1, u32 *, 0);
    var_s1 = M2C_FIELD(arg1, s16 **, 0xC);
    var_s2 = var_s1 + 6;
    sSceneMatrixIndex += 1;
loop_1:
    if (var_s3 < temp_s4) {
        spA0[0] = (f32) *var_s1;
        spA0[2] = (f32) M2C_FIELD(var_s2, s16 *, -4);
        spA0[1] = (f32) M2C_FIELD(var_s2, s16 *, -2);
        transformPointToScreen(spB0, spA0, &sp60);
        spB0[1] = 0;
        if ((M2C_FIELD(var_s2, s16 *, 0) != 0) && (((arg1 == (s32) &D_8006E114) | (arg1 == (s32) &D_8006E6B4)) != 0)) {
            func_80015380(spB0);
        }
        var_s3 += 1;
        var_s2 += 8;
        var_s1 += 8;
        goto loop_1;
    }
    var_s3_2 = 0;
    var_s1_2 = M2C_FIELD(arg1, s16 **, 0xC);
    temp_a3 = D_8007175C + (D_80071758 * 0x10);
    var_a1 = temp_a3;
    if (temp_s4 != 0) {
        var_a0 = temp_a3 + 4;
        do {
            var_s3_2 += 1;
            *var_a1 = M2C_FIELD(var_s1_2, u16 *, 0);
            temp_v1 = M2C_FIELD(var_s1_2, u16 *, 2);
            var_s1_2 += 8;
            var_a1 += 0x10;
            M2C_FIELD(var_a0, s16 *, 0) = 0;
            M2C_FIELD(var_a0, u16 *, -2) = temp_v1;
            D_80071758 += 1;
            var_a0 += 0x10;
        } while (var_s3_2 < temp_s4);
        var_s3_2 = 0;
    }
    M2C_FIELD(gDisplayListPtr, s32 *, 0) = (s32) (((temp_s4 & 0xFF) << 0xC) | (((temp_s4 & 0x7F) * 2) | 0x01000000));
    M2C_FIELD(gDisplayListPtr, M2C_UNK **, 4) = (void *) (temp_a3 + 0x80000000);
    var_a2 = M2C_FIELD(arg1, M2C_UNK **, 0x10);
    gDisplayListPtr += 8;
loop_11:
    temp_v0 = var_s3_2 < (u32) M2C_FIELD(arg1, u32 *, 4);
    var_s3_2 += 1;
    if (temp_v0 != 0) {
        temp_v0_2 = M2C_FIELD(var_a2, s16 *, 0);
        temp_a0_2 = M2C_FIELD(var_a2, s16 *, 2);
        var_a2 += 8;
        temp_a1 = gDisplayListPtr;
        gDisplayListPtr += 8;
        M2C_FIELD(temp_a1, s32 *, 0) = (s32) ((((temp_v0_2 * 2) & 0xFF) << 0x10) | ((temp_a0_2 << 9) & 0xFE00) | 0x08000000);
        M2C_FIELD(temp_a1, s32 *, 4) = 0;
        goto loop_11;
    }
    return arg0;
}
