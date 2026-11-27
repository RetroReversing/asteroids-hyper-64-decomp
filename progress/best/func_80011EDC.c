/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */

extern int D_800F9068;
extern unsigned int D_800F9070;

s32 func_80011EDC(s32 arg0, s32 arg1) {
    unsigned int *__base_D_800F9070;
    s32 temp_a0;
    s32 temp_a1;
    s32 temp_v1;
    int *__base_D_800F9068;

    __base_D_800F9068 = &D_800F9068;

    temp_a1 = arg1 & 0xFF;
    temp_v1 = ((u32) ((*__base_D_800F9068) - 1 + (1 << temp_a1)) >> temp_a1) << temp_a1;
    temp_a0 = ((u32) (arg0 + 3) >> 2) * 4;
    (*__base_D_800F9068) = (s32) (temp_v1 + temp_a0);
    (*__base_D_800F9070) = (u32) ((((u32) (*__base_D_800F9070) >> temp_a1) << temp_a1) - temp_a0);
    __base_D_800F9070 = &D_800F9070;
    return temp_v1;
}
