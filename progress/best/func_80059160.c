/* Partial candidate from function #670014899176 in project #156; rechecked locally. */
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
extern f64 D_80008DC0;
extern f64 D_80008DC8;
extern f64 D_80008DD0;
extern f64 D_80008DD8;
extern f64 D_80008DE0;
extern f64 D_80008DE8;
extern f64 D_80008DF0;
extern f64 D_80008DF8;
extern f64 D_80008E00;

f64 func_80059160(f64 arg0, f64 arg1) {
    f32 unset_f1;
    f64 temp_f0;
    f64 temp_f2;
    f64 temp_f8;
    f64 var_f0;
    f64 var_f4;
    f64 var_f4_2;
    f64 var_f6;
    s32 var_v0;
    s32 var_v1;
    s32 var_v1_2;
    u32 var_f1;

    var_v0 = 1;
    if (arg1 != unset_f1) {
        var_v0 = 0;
    }
    var_v1 = 1;
    if (arg0 != unset_f1) {
        var_v1 = 0;
    }
    if (var_v0 & var_v1) {
        return 0.0;
    }
    if (arg1 != unset_f1) {
        temp_f8 = arg0 / arg1;
        var_f4_2 = temp_f8;
        if (!(fabs(temp_f8) <= D_80008DD0)) {
            var_f4_2 = D_80008DD0 / temp_f8;
        }
        var_f6 = 0.0;
        var_v1_2 = 0xE;
        __repair_rows: {
            temp_f2 = (f64) (var_v1_2 * var_v1_2) * var_f4_2 * var_f4_2;
            temp_f0 = (f64) ((var_v1_2 * 2) + 1) + var_f6;
            var_v1_2 -= 1;
            var_f6 = temp_f2 / temp_f0;
        }
if (var_v1_2 > 0) goto __repair_rows;
        var_f4 = var_f4_2 / (var_f6 + D_80008DD8);
        if (D_80008DD8 < temp_f8) {
            var_f4 = D_80008DE0 - var_f4;
        }
        var_f1 = 0.0;
        if (temp_f8 < D_80008DE8) {
            var_f1 = 0.0;
            var_f4 = D_80008DF0 - var_f4;
        }
        var_f0 = var_f4;
        if (!(GLUE_F64(var_f1, 0U) < arg1)) {
            if (!(GLUE_F64(0.0, 0U) < arg0)) {
                return var_f4 - D_80008DF8;
            }
            var_f0 = var_f4 + D_80008E00;
            /* Duplicate return node #23. Try simplifying control flow for better match */
            return var_f0;
        }
        /* Duplicate return node #23. Try simplifying control flow for better match */
        return var_f0;
    }
    var_f0 = D_80008DC0;
    if (unset_f1 < arg0) {
        return D_80008DC8;
    }
    return var_f0;
}
