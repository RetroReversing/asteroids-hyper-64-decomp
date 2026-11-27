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

f32 func_80059BD0(f32);                             /* extern */
f32 func_80059D00(f32);                             /* extern */
M2C_UNK guMtxF2L(f32 *, s32);                       /* extern */
M2C_UNK guMtxIdentF(f32 *);                         /* extern */
extern f64 D_80008E30;
extern f64 D_80008E38;
extern f64 D_80008E40;
extern f64 D_80008E48;

void guPerspective(s32 arg0, s16 *arg1, f32 arg2, f32 arg3, f32 arg4, f32 arg5, f32 arg6) {
    f32 sp10;
    f32 sp24;
    f32 sp38[2];
    f32 sp48[2];
    f32 *var_s0;
    f32 *var_v1;
    f32 temp_fs0;
    f32 temp_fs0_2;
    f32 temp_fs0_3;
    f32 temp_fs1;
    f32 temp_fv1;
    f64 temp_fv1_2;
    f64 temp_fv1_3;
    u16 var_v0;
    s32 var_a0;
    s32 var_a1;
    s32 var_v0_2;

    var_s0 = &sp10;
    guMtxIdentF(var_s0);
    temp_fs0 = (f32) ((f64) arg2 * D_80008E30) / 2.0f;
    temp_fs0_2 = func_80059D00(temp_fs0);
    temp_fs0_3 = temp_fs0_2 / func_80059BD0(temp_fs0);
    temp_fv1 = arg4 - arg5;
    temp_fs1 = temp_fs0_3 / arg3;
    var_a1 = 0;
    sp48[1] = 0;
    sp38[1] = -1.0f;
    sp24 = temp_fs0_3;
    sp38[0] = (arg4 + arg5) / (arg4 - arg5);
    sp48[0] = (2.0f * arg4 * arg5) / (arg4 - arg5);
    sp10 = temp_fs1;
    do {
        var_a0 = 0;
        var_v1 = var_s0;
loop_2:
        var_a0 += 1;
        *var_v1 *= arg6;
        var_v1 += 4;
        if (var_a0 < 4) {
            goto loop_2;
        }
        var_a1 += 1;
        var_s0 += 4;
    } while (var_a1 < 4);
    if (arg1 != NULL) {
        temp_fv1_2 = (f64) (arg4 + arg5);
        var_v0 = 0xFFFF;
        if (!(temp_fv1_2 <= D_80008E38)) {
            temp_fv1_3 = D_80008E40 / temp_fv1_2;
            var_v0_2 = (u32) temp_fv1_3;
            *arg1 = (s16) var_v0_2;
            if (!(var_v0_2 & 0xFFFF)) {
                var_v0 = 1;
                goto block_13;
            }
        } else {
block_13:
            *arg1 = var_v0;
        }
    }
    guMtxF2L(&sp10, arg0);
}
