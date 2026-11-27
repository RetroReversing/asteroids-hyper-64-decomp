/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */

s32 checkEntityCollisions();
s32 releaseEntity();

void func_8004E1DC(void *arg0) {
    s16 temp_s0;
    register s16 temp_v0;
    s32 temp_v0_2;
    s32 temp_v1;
    s8 temp_v1_2;

    (*(s32 *)((char *)(arg0) + 0x34)) += 1;
    do {
    temp_v1 = (*(s32 *)((char *)(arg0) + 0x3C)) + 0x1E00;
    (*(s32 *)((char *)(arg0) + 0x3C)) = temp_v1;
    temp_v0 = (*(u16 *)((char *)(arg0) + 0x10)) + 0x15;
    (*(s16 *)((char *)(arg0) + 0xC)) = temp_v0;
    temp_s0 = (*(s16 *)((char *)(arg0) + 0xC));
    temp_v1_2 = ~(temp_v1 >> 0xC);
    (*(s8 *)((char *)(arg0) + 0x73)) = (~(temp_v1 >> 0xC));
    (*(s8 *)((char *)(arg0) + 0x72)) = (~(temp_v1 >> 0xC));
    (*(s8 *)((char *)(arg0) + 0x71)) = (~(temp_v1 >> 0xC));
    (*(u16 *)((char *)(arg0) + 0x10)) = (u16) temp_v0;
    (*(s16 *)((char *)(arg0) + 0xE)) = temp_v0;
    temp_v0_2 = (s32) (((*(s16 *)((char *)(arg0) + 0xC))) * 3) >> 2;
    (*(u16 *)((char *)(arg0) + 0x10)) = (u16) temp_v0_2;
    (*(s16 *)((char *)(arg0) + 0xE)) = (s16) temp_v0_2;
    (*(s16 *)((char *)(arg0) + 0xC)) = (s16) temp_v0_2;
    } while (0);
    do { checkEntityCollisions(arg0); } while (0);
    (*(u16 *)((char *)(arg0) + 0x10)) = (u16) ((*(s16 *)((char *)(arg0) + 0xC)));
    (*(s16 *)((char *)(arg0) + 0xE)) = temp_s0;
    (*(s16 *)((char *)(arg0) + 0xC)) = temp_s0;
    (*(s8 *)((char *)(arg0) + 0x77)) = (s8) (((s32) (*(s32 *)((char *)(arg0) + 0x34)) >> 2) - (((*(s32 *)((char *)(arg0) + 0x34)) / 20) * 5));
    do { if ((*(s32 *)((char *)(arg0) + 0x34)) >= 0x81) {
        releaseEntity(arg0);
    } } while (0);
}
