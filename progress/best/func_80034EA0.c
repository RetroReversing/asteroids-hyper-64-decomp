/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */

s16 angleSin();
s16 angleCos();
s32 vectorToAngle();
void *allocEntity();
s32 nextRandom();
extern char sTypeSizeTable[];

void func_80034EA0(void *arg0) {
    s32 temp_a2;
    s16 temp_s0;
    s32 temp_a1;

    
    unsigned long temp_s1;
    s32 temp_v0_2;
    u32 temp_lo;
    u32 temp_s2;
    
    s32 temp_v1;
    void *temp_v0;

    temp_v0 = allocEntity();
    if (temp_v0 != NULL) {
        temp_s1 = nextRandom() >> 4;
        temp_s0 = vectorToAngle((*(s32 *)((char *)(arg0) + 0x20)), (*(s32 *)((char *)(arg0) + 0x24))) + (temp_s1 + 0x800);
        temp_a1 = *(((*(u16 *)((char *)(arg0) + 0x6A)) * 4) + sTypeSizeTable);
        temp_v0_2 = (nextRandom() >> 5) + 0x2F33;
        (*(u16 *)((char *)(temp_v0) + 0)) = (u16) (*(u16 *)((char *)(arg0) + 0));
        (*(u16 *)((char *)(temp_v0) + 2)) = (u16) (*(u16 *)((char *)(arg0) + 2));
        (*(s32 *)((char *)(temp_v0) + 0x20)) = (s32) -(*(s32 *)((char *)(arg0) + 0x20));
        (*(u16 *)((char *)(temp_v0) + 4)) = (u16) (*(u16 *)((char *)(arg0) + 4));
        temp_a2 = (*(s16 *)((char *)(arg0) + 0xC));
        temp_lo = ((u32) (temp_v0_2 * temp_a1) >> 0xC) * temp_a2;
        (*(s32 *)((char *)(temp_v0) + 0x24)) = (s32) -(*(s32 *)((char *)(arg0) + 0x24));
        temp_s2 = temp_lo >> 0xC;
        (*(u16 *)((char *)(temp_v0) + 0)) += ((s32) (angleCos(temp_s0, temp_a1, temp_a2, temp_lo) * temp_s2) >> 0xD);
        temp_v0_2 = angleSin(temp_s0) * temp_s2;
        (*(s32 *)((char *)(temp_v0) + 0x38)) = 0x20;
        temp_v1 = ((s32) (temp_s1 << 0x10) >> 0x16) + 0x30;
        (*(u8 *)((char *)(temp_v0) + 0x73)) = temp_v1;
        (*(u8 *)((char *)(temp_v0) + 0x72)) = temp_v1;
        (*(u8 *)((char *)(temp_v0) + 0x71)) = temp_v1;
        (*(s32 *)((char *)(temp_v0) + 0x80)) = 0x25A;
        (*(u16 *)((char *)(temp_v0) + 2)) -= (temp_v0_2 >> 0xD);
        (*(s8 *)((char *)(temp_v0) + 0x74)) = 2;
        (*(s8 *)((char *)(temp_v0) + 0x86)) = 1;
        (*(s16 *)((char *)(temp_v0) + 0x6A)) = 0;
        (*(u8 *)((char *)(temp_v0) + 0x77)) = (u8) (*(u8 *)((char *)(arg0) + 0x3B));
        (*(s8 *)((char *)(temp_v0) + 0x75)) = (s8) ((*(u8 *)((char *)(arg0) + 0x75)) - (temp_s1 & 1));
        if (!(temp_s1 & 1)) {
            temp_s2 = (u8) (*(u8 *)((char *)(temp_v0) + 0x73)) >> 1;
            (*(u8 *)((char *)(temp_v0) + 0x73)) = (u8) temp_s2;
            (*(u8 *)((char *)(temp_v0) + 0x72)) = (u8) temp_s2;
            (*(u8 *)((char *)(temp_v0) + 0x71)) = (u8) temp_s2;
        }
    }
}
