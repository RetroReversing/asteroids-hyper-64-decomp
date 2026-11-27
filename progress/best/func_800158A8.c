/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */

s32 transformPointToScreen();
s32 guMtxCatL();
s32 guMtxL2F();
extern void *gDisplayListPtr;
extern char D_8006E8C8[];
extern char sModelViewMatrix[];
extern s32 D_80071758;
extern s32 D_8007175C;

typedef struct { int value; } __repair_field_0;
s32 func_800158A8(s32 arg0, void *arg1, void *arg2) {
    s32 *__base_D_80071758;
    void **__base_D_8006DF10;
    char sp10[0x40];
    char sp50[0x40];
    f32 sp90[3];
    s32 spA0[2];
    s16 *temp_t0;
    char *var_a0;
    
    char *var_s0_2;
    s32 temp_a0;
    s32 temp_v0;
    s32 temp_v0_2;
    s32 temp_v0_3;
    u32 temp_s3;
    u32 var_s2;
    
    void *temp_a1;
    void *var_a2;
    void *var_s1;
    void *var_v1;

    guMtxCatL(sModelViewMatrix, D_8006E8C8, sp10);
    do { do { guMtxL2F(sp50, sp10); } while (0); } while (0);
    var_s2 = 0;
    var_a0 = (*(s16 **)((char *)(arg1) + 0xC));
    temp_s3 = ((__repair_field_0 *)arg1)->value;
    var_s1 = var_a0 + 4;
loop_1:
    if (var_s2 < temp_s3) {
        sp90[0] = (f32) *(s16 *)var_a0 + (*(f32 *)((char *)(arg2) + 0));
        var_s2 += 1;
        var_a0 += 8;
        sp90[2] = (f32) -(*(s16 *)((char *)(var_s1) + -2)) + (*(f32 *)((char *)(arg2) + 4));
        temp_v0 = (*(s16 *)((char *)(var_s1) + 0));
        sp90[1] = (f32) temp_v0;
        var_s1 += 8;
        transformPointToScreen(spA0, sp90, sp50);
        spA0[1] = 0;
        goto loop_1;
    }
    var_s2 = 0;
    var_s0_2 = (*(s16 **)((char *)(arg1) + 0xC));
    __base_D_80071758 = &D_80071758;
    temp_t0 = D_8007175C + ((*__base_D_80071758) * 0x10);
    var_a0 = temp_t0;
    if (temp_s3 != 0) {
        var_v1 = (D_8007175C + ((*__base_D_80071758) * 0x10)) + 4;
        loop_goto_1:
        {
            var_s2 += 1;
            (*__base_D_80071758) += 1;
            *(s16 *)var_a0 = (s16) (s32) ((f32) (*(s16 *)((char *)(var_s0_2) + 0)) + (*(f32 *)((char *)(arg2) + 0)));
            do { temp_v0_2 = (*(s16 *)((char *)(var_s0_2) + 2));
            var_s0_2 += 8;
            var_a0 += 0x10;
            (*(s16 *)((char *)(var_v1) + 0)) = 0;
            (*(s16 *)((char *)(var_v1) + -2)) = (s16) (s32) ((f32) -temp_v0_2 + (*(f32 *)((char *)(arg2) + 4)));
            var_v1 += 0x10; } while (0);
        }
        if (var_s2 < temp_s3)
        {
            goto loop_goto_1;
        }
        var_s2 = 0;
    }
    __base_D_8006DF10 = &gDisplayListPtr;
    do { ((__repair_field_0 *)(*__base_D_8006DF10))->value = (s32) (((temp_s3 & 0xFF) << 0xC) | (((temp_s3 & 0x7F) * 2) | 0x01000000));
    (*(void **)((char *)((*__base_D_8006DF10)) + 4)) = (void *) (temp_t0 + 0x80000000);
    var_a2 = (*(void **)((char *)(arg1) + 0x10));
    (*__base_D_8006DF10) += 8; } while (0);
loop_8:
    var_s2 += 1;
    if (var_s2 < (u32) (*(u32 *)((char *)(arg1) + 4))) {
        temp_a1 = (*__base_D_8006DF10);
        temp_v0_3 = (*(s16 *)((char *)(var_a2) + 0));
        temp_a0 = (*(s16 *)((char *)(var_a2) + 2));
        var_a2 += 8;
        (*__base_D_8006DF10) += 8;
        ((__repair_field_0 *)temp_a1)->value = (s32) ((((temp_v0_3 * 2) & 0xFF) << 0x10) | ((temp_a0 << 9) & 0xFE00) | 0x08000000);
        (*(s32 *)((char *)(temp_a1) + 4)) = 0;
        goto loop_8;
    }
    return arg0;
}
