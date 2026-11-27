/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */

extern s32 D_8007FAE0;

void func_8004F224(void *arg0_in) {
  void * arg0;
    u8 temp_v0;
    register void *temp_v1;
    u8 temp_v0_2;
  arg0 = arg0_in;

    do { (*(s16 *)((char *)(arg0) + 0x6A)) = 0x11;
    if ((*(s32 *)((char *)(arg0) + 0x34)) != 0) {
        temp_v0 = (*(u8 *)((char *)(arg0) + 0x73)) - 4;
        (*(u8 *)((char *)(arg0) + 0x73)) = (u32)temp_v0;
        (*(u8 *)((char *)(arg0) + 0x72)) = (s32)temp_v0;
        (*(u8 *)((char *)(arg0) + 0x71)) = temp_v0;
        if ((u32) (temp_v0 & 0xFF) < 0xAU) {
            temp_v1 = (*(void **)((char *)(arg0) + 0x48));
            if (temp_v1 != NULL) {
                (*(void **)((char *)(temp_v1) + 0x4C)) = (void *) (*(void **)((char *)(arg0) + 0x4C));
            }
            (*(void **)((char *)((*(void **)((char *)(arg0) + 0x4C))) + 0x48)) = (void *) (*(void **)((char *)(arg0) + 0x48));
            D_8007FAE0--;
            (*(s32 *)((char *)(arg0) + 0x80)) = 0;
        }
    } else {
        temp_v0_2 = (*(u8 *)((char *)(arg0) + 0x73)) + 8;
        (*(u8 *)((char *)(arg0) + 0x73)) = temp_v0_2;
        (*(u8 *)((char *)(arg0) + 0x72)) = temp_v0_2;
        (*(u8 *)((char *)(arg0) + 0x71)) = temp_v0_2;
        if ((u32) (temp_v0_2 & 0xFF) >= 0x39U) {
            (*(s32 *)((char *)(arg0) + 0x34)) = 1;
        }
    } } while (0);
}
