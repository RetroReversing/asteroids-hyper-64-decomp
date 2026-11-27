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

f64 func_80059330();
extern f32 D_80001870;
extern f64 D_80001878;

s32 func_8001A420(s32 arg0, void *arg1) {
    char *var_s1;
    f32 temp_fs1;
    f32 temp_ft0;
    f32 temp_fv0;
    f64 temp_fa0;
    f64 var_fs0;
    f64 var_fv0;
    s32 var_a2;
    u16 temp_s3;
    u32 var_s2;
    void *temp_a0;
    void *var_s0;

    temp_a0 = (*(void **)((s8 *)arg1 + 0));
    var_a2 = 0;
    var_fs0 = 0.0;
    if ((*(u8 *)((s8 *)temp_a0 + 0)) == 0x4D) {
        var_a2 = (*(u8 *)((s8 *)temp_a0 + 1)) == 0x41;
    }
    var_s1 = temp_a0 + 0x2C;
    if (var_a2 == 0) {
        var_s1 = temp_a0 + 0x28;
    }
    var_s2 = 0;
    var_s0 = (void *)((char *)((void *)(var_s1)) + (s32)(8));
    temp_s3 = (*(u16 *)((s8 *)arg1 + 0xC));
    temp_fs1 = D_80001870;
loop_5:
    if (var_s2 < temp_s3) {
        loop_goto_1:
        {
 temp_fv0 = *(f32 *)var_s1 / temp_fs1;
        }
        if (0)
        {
            goto loop_goto_1;
        }
        temp_ft0 = (*(f32 *)((s8 *)var_s0 + (-4))) / temp_fs1;
        do { temp_fa0 = (f64) ((temp_fv0 * temp_fv0) + (temp_ft0 * temp_ft0) + (((*(f32 *)((s8 *)var_s0 + 0)) / temp_fs1) * ((*(f32 *)((s8 *)var_s0 + 0)) / temp_fs1))); } while (0);
        var_fv0 = func_80059330(temp_fa0);
        if (var_fv0 != var_fv0) {
            var_fv0 = func_80059330();
        }
        if (var_fs0 < var_fv0) {
            var_fs0 = var_fv0;
        }
        var_s0 += 0x10;
        var_s1 += 0x10;
        var_s2 += 1;
        goto loop_5;
    }
    return (s32) (var_fs0 * D_80001878);
}
