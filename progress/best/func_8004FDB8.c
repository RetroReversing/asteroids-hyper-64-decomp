/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */

void func_8004FDB8(void *arg0) {
    
    s16 temp_a1;
    s16 temp_a1_2;
    s16 var_v0;
    u16 temp_v1;
    u16 temp_v1_2;

    temp_a1 = (*(s16 *)((char *)(arg0) + 2));
    var_v0 = temp_v1 + 0x4E20;
    temp_v1 = (u16) (*(s16 *)((char *)(arg0) + 2));
    if ((temp_a1 < -0x2710) || (var_v0 = temp_v1 - 0x4E20, ((temp_a1 < 0x2711) == 0))) {
        (*(s16 *)((char *)(arg0) + 2)) = var_v0;
    }
    temp_a1 = (*(s16 *)((char *)(arg0) + 0));
    temp_v1_2 = (u16) (*(s16 *)((char *)(arg0) + 0));
    if (temp_a1 < -0x3A98) {
        var_v0 = (s16) ((s32)temp_v1_2 + 0x7530);
        (*(s16 *)((char *)(arg0) + 0)) = var_v0;
        return;
    }
    if (temp_a1 >= 0x3A99) {
        (*(s16 *)((char *)(arg0) + 0)) = (s16) (temp_v1_2 - 0x7530);
    }
}
