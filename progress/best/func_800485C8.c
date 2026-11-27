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

void func_8003DDC8(s32, s32); /* matched callee */
void * memSet(void *, s32, u32); /* matched callee */
M2C_UNK func_8001A620(); /* extern */
M2C_UNK func_8003DDA8(s32, void *);                 /* extern */
M2C_UNK setSoundPageMatrices(s32);                         /* extern */
M2C_UNK setSoundPageParams(s32);                         /* extern */
extern M2C_UNK sModelHandles;
extern u32 D_80078DE8;
extern M2C_UNK D_800794A4;
extern u8 D_8007A444[];
extern u32 D_8007DB10;
extern s32 sEntityPool;
extern void *sFirstEmitter;
extern void *sSecondEmitter;
extern s32 sSoundPage;

void func_800485C8(s32 arg0) {
    M2C_UNK var_a3;
    s32 temp_v0;
    s32 temp_v1;
    s32 temp_v1_3;
    s32 temp_v1_5;
    s32 temp_v1_7;
    s32 var_a0;
    s32 var_s0;
    s32 var_s0_2;
    s32 var_s1;
    s32 var_s1_2;
    s32 var_s1_3;
    s32 var_s2;
    s32 var_s3;
    s32 var_v1;
    u16 *temp_v1_2;
    u16 *temp_v1_4;
    u8 temp_a0;
    u8 temp_a0_2;
    u8 temp_v1_6;
    void *temp_s0;
    void *var_a1;
    void *var_a1_2;

    D_8007DB10 = 2;
    D_80078DE8 = 0;
    memSet(D_8007A444, 0, 0x14U);
    var_s1 = 0;
    var_s0 = sEntityPool;
    var_a1 = var_s0 + 0x75;
    do {
        temp_v1 = M2C_FIELD(var_a1, s32 *, 0xB);
        if (temp_v1 == 0x3F3) {
            var_s1 += 1;
        } else if (M2C_FIELD(var_a1, u16 *, -0xB) == 0xFFFF) {
            var_s1 += 1;
        } else {
            var_s1 += 1;
            if ((temp_v1 != 0) && (M2C_FIELD(var_a1, u8 *, -1) == 0)) {
                temp_a0 = M2C_FIELD(var_a1, u8 *, 0);
                *((*(s32 *)((temp_a0 * 2) + D_8007A444) * 4) + (temp_a0 * 0x190) + &D_800794A4) = var_s0;
                temp_v1_2 = (M2C_FIELD(var_a1, u8 *, 0) * 2) + D_8007A444;
                *temp_v1_2 += 1;
            }
        }
        var_a1 += 0x88;
        var_s0 += 0x88;
    } while ((var_s1 & 0xFFFF) != 0x64);
    var_s0_2 = sEntityPool;
    var_s1_2 = 0;
    var_a1_2 = var_s0_2 + 0x75;
    do {
        temp_v1_3 = M2C_FIELD(var_a1_2, s32 *, 0xB);
        if (temp_v1_3 == 0x3F3) {
            var_s1_2 += 1;
        } else if (M2C_FIELD(var_a1_2, u16 *, -0xB) == 0xFFFF) {
            var_s1_2 += 1;
        } else {
            var_s1_2 += 1;
            if ((temp_v1_3 != 0) && (M2C_FIELD(var_a1_2, u8 *, -1) != 0)) {
                temp_a0_2 = M2C_FIELD(var_a1_2, u8 *, 0);
                *((*(s32 *)((temp_a0_2 * 2) + D_8007A444) * 4) + (temp_a0_2 * 0x190) + &D_800794A4) = var_s0_2;
                temp_v1_4 = (M2C_FIELD(var_a1_2, u8 *, 0) * 2) + D_8007A444;
                *temp_v1_4 += 1;
            }
        }
        var_a1_2 += 0x88;
        var_s0_2 += 0x88;
    } while ((var_s1_2 & 0xFFFF) != 0x64);
    if ((sSoundPage == 1) || (var_s3 = 0, (sSoundPage == 6))) {
        if (sSecondEmitter != NULL) {
            func_8001A620(sSecondEmitter, &sModelHandles, 0, 1, 0);
        }
        if (sFirstEmitter != NULL) {
            func_8001A620(sFirstEmitter, &sModelHandles, 0, 1, 0);
        }
        var_s3 = 0;
    }
    var_s1_3 = 0;
    do {
        var_a0 = var_s1_3 & 0xFFFF;
        var_s2 = 0;
        if (*(s32 *)((var_a0 * 2) + D_8007A444) != 0) {
            var_v1 = 0 & 0xFFFF;
            do {
                temp_s0 = *(s32 *)((var_v1 * 4) + (var_a0 * 0x190) + &D_800794A4);
                if (M2C_FIELD(temp_s0, u8 *, 0x7A) != 5) {
                    temp_v0 = M2C_FIELD(temp_s0, s32 *, 0x80);
                    if ((temp_v0 == 0x3EB) || (temp_v0 == 0x3F1) || (temp_v0 == 0x3E9) || (temp_v0 == 0x3F3) || (temp_v0 == 0x3F2)) {
                        if (var_s3 != 2) {
                            var_s3 = 2;
                            setSoundPageParams(var_a0);
                        }
                    } else if (var_s3 != 1) {
                        var_s3 = 1;
                        setSoundPageMatrices(var_a0);
                    }
                }
                temp_v1_5 = M2C_FIELD(temp_s0, s32 *, 0x80);
                if ((temp_v1_5 == 0x64) || (temp_v1_5 == 0x25A) || (temp_v1_5 == 0x25C) || (temp_v1_5 == 0x25D) || (temp_v1_5 == 0x25E) || (temp_v1_5 == 0x25B)) {
                    func_8003DDC8(arg0, (s32) temp_s0);
                    var_s2 += 1;
                } else {
                    temp_v1_6 = M2C_FIELD(temp_s0, u8 *, 0x7A);
                    if (temp_v1_6 == 3) {
                        var_a3 = 1;
                        goto block_58;
                    }
                    if (temp_v1_6 == 2) {
                        var_a3 = 1;
                        goto block_58;
                    }
                    if (temp_v1_6 != 1) {
                        var_a3 = 0;
block_58:
                        func_8001A620(temp_s0, &sModelHandles, 0, var_a3);
                    } else {
                        func_8001A620(temp_s0, &sModelHandles, 0, 1, 0);
                        func_8003DDA8(arg0, temp_s0);
                    }
                    temp_v1_7 = M2C_FIELD(temp_s0, s32 *, 0x80);
                    if (((temp_v1_7 == 0x3EB) || (temp_v1_7 == 0x3F1) || (temp_v1_7 == 0x3E9) || (temp_v1_7 == 0x3F3) || (temp_v1_7 == 0x3F2)) && ((u32) D_8007DB10 >= (u32) D_80078DE8)) {
                        if ((u32) (sSoundPage - 5) < 2U) {
                            D_8007DB10 = D_80078DE8 - 1;
                        } else {
                            D_8007DB10 = D_80078DE8;
                        }
                    }
                    var_s2 += 1;
                }
                var_a0 = var_s1_3 & 0xFFFF;
                var_v1 = var_s2 & 0xFFFF;
            } while ((u32) (var_s2 & 0xFFFF) < (u16) *(s32 *)((var_a0 * 2) + D_8007A444));
        }
        var_s1_3 += 1;
    } while ((u32) (var_s1_3 & 0xFFFF) < 0xAU);
}
