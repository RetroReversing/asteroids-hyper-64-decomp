/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */

s32 appendFrameSetupCommands(s32);                         /* extern */

void func_8000BB2C(void *arg0_in, s32 arg2, s32 arg3) {
  void * arg0;
    void *temp_a0;
    s32 *temp;

    (*(s32 *)((char *)(arg0) + 0)) = 0xE1000000;
    do { temp_a0 = arg0 + 8;
  arg0 = arg0_in;
  temp = (s32 *)((char *)(arg0) + 8);
  arg0_in = 0;
    (*(s32 *)((char *)(arg0) + 4)) = arg3;
    (*(s32 *)((char *)(temp_a0) + 4)) = arg2;
    appendFrameSetupCommands(temp_a0 + 8);
    (*temp) = 0xDD0007FF; } while (0);
}
