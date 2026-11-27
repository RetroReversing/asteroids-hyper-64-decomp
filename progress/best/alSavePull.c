/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */

s32 alSavePull(const void *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    void *temp_a0;
    void *temp_v0;
    register void *temp_v1_2;
    void *temp_v1;
    void *temp_v1_3;

    temp_a0 = (*(void **)((char *)(arg0) + 0));
    temp_v0 = (*(void *(**)(void *, s32))((char *)(temp_a0) + 4))(temp_a0, arg4);
    temp_v1_2 = temp_v0 + 8;
    temp_v1_3 = temp_v1_2 + 8;
    temp_v1 = temp_v1_3 + 8;
    (*(s32 *)((char *)(temp_v0) + 4)) = (s32) ((arg2 * 2) & 0xFFFF);
    (*(s32 *)((char *)(temp_v0) + 8)) = 0x0D000000;
    (*(s32 *)((char *)(temp_v0) + 0)) = 0x08000000;
    (*(s32 *)((char *)(temp_v1_2) + 4)) = 0x04400580;
    (*(s32 *)((char *)(temp_v1_2) + 8)) = 0x08000000;
    (*(s32 *)((char *)(temp_v1_3) + 4)) = (s32) ((arg2 * 4) & 0xFFFF);
    (*(s32 *)((char *)(temp_v1_3) + 8)) = 0x06000000;
    (*(s32 *)((char *)(temp_v1) + 4)) = (s32) (*(const s32 *)((char *)(arg0) + 0x14));
    return temp_v1 + 8;
}
