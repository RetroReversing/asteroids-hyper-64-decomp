/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */

s32 func_80058760(s32,  s32);      /* extern */
u64 osGetTime(s32);                             /* extern */
extern s32 D_8006DF60;
extern u8 D_80071FA8[];
extern u32 D_80071FAC;
extern s32 D_80071FB0;
extern u32 D_80071FB4;
extern s32 D_80071FB8;
extern u32 D_80071FBC;

s32 func_800214C4(void) {
    s32 *__base_D_80071FB0;
    s32 temp_ret_2;
    s32 temp_v0;
    s32 var_v0;
    u32 temp_a1;
    u32 temp_v1;
    u32 temp_v1_2;
    u32 temp_v1_3;
    u64 temp_ret;
    s32 temp;
    s32 temp2;

    (*(s32 *)((char *)(D_80071FA8) + 0)) = (s32) D_80071FB8;
    D_80071FAC = D_80071FBC;
    temp_ret = osGetTime(4);
    temp_v1 = (u32) temp_ret;
    temp_ret_2 = func_80058760((temp_ret << 6) | (((u32) (s32)temp_ret) >> 0x1A),  temp_v1 << 6);
    temp_v0 = temp_ret_2;
    temp_v1_2 = (u32) (u64) temp_ret_2;
    D_80071FB8 = temp_v0;
    D_80071FBC = temp_v1_2;
    temp2 = *(s32 *)((char *)(D_80071FA8) + 4);
    if (((*(s32 *)((char *)(D_80071FA8) + 0)) | temp2) != 0) {
        temp_v1_3 = temp_v1_2 - (*(s32 *)&D_80071FAC);
        temp_a1 = D_80071FB4 + temp_v1_3;
        __base_D_80071FB0 = &D_80071FB0;
        temp_ret_2 = (temp_v0 - (*(s32 *)((char *)(D_80071FA8) + 0))) - (temp_v1_2 < (u32) D_80071FAC);
        (*(&D_80071FB0)) = (*__base_D_80071FB0) + temp_ret_2 + (temp_a1 < temp_v1_3);
        D_80071FB4 = temp_a1;
    }
    var_v0 = 1;
    if (D_8006DF60) return var_v0;
        var_v0 = 2;
    
    return var_v0;
}
