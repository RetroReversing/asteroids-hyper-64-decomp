/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */

s32 func_80022BD4(s32 *, s32, s32, f64, s8 *, s32); /* extern */
extern f64 D_800017B8;
extern s32 D_800F9F78;
extern s32 func_80001500;

void func_800137A8(void) {
    s32 *__base_D_800F9F78;
    s8 sp20;
    s8 sp21;
    s8 sp22;
    f64 temp_fs0;
    s32 *var_s0;
    s32 *var_s1;
    s32 var_s3;
    u32 var_s2;
    void *temp_v0;

    var_s3 = 0x3C;
    var_s2 = 0;
    __base_D_800F9F78 = &D_800F9F78;
    var_s0 = __base_D_800F9F78;
    temp_fs0 = D_800017B8;
    temp_v0 = &func_80001500 + 0x2B0;
    sp20 = (*(s8 *)((char *)(&func_80001500) + 0x2B0));
    var_s1 = __base_D_800F9F78 + 0x1;
    sp21 = (*(s8 *)((char *)(temp_v0) + 1));
    sp22 = (*(s8 *)((char *)(temp_v0) + 2));
    for (;;) {
        if (var_s2 < 8U) {
            if (*var_s0 != 0) {
                func_80022BD4(var_s1, 0x5F, var_s3, temp_fs0, &sp20, 0);
            }
            var_s3 += 0xF;
            var_s1 += 17;
            var_s0 += 17;
            ++var_s2;
            continue;
        }
        break;
    }
}
