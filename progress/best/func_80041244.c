/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
#define M2C_BITWISE(type, expr) ((type)(expr))
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif

s32 playSoundEffect();
s32 func_800170B4();
s32 angleSin();
s32 angleCos();
void *allocEntity();
s32 nextRandom();
extern char playerScores[];

void func_80041244(void *arg0) {
    s32 *temp_v1;
    s32 temp_hi;
    s32 temp_v0_3;
    s8 temp_v0_2;
    s8 temp_v0_6;
    u16 temp_a0;
    u16 temp_v0_4;
    u32 temp_s0;
    void *temp_v0;
    void *temp_v0_5;

    if (M2C_FIELD(arg0, u8 *, 0x76) != 0) {
        temp_v1 = (M2C_FIELD(arg0, u8 *, 0x6E) * 4) + playerScores;
        *temp_v1 += 0x3E8;
        temp_v0 = allocEntity();
        if (temp_v0 != NULL) {
            M2C_FIELD(temp_v0, u16 *, 0) = (u16) M2C_FIELD(arg0, u16 *, 0);
            M2C_FIELD(temp_v0, s32 *, 0x80) = 0x25A;
            M2C_FIELD(temp_v0, u16 *, 2) = (u16) M2C_FIELD(arg0, u16 *, 2);
            M2C_FIELD(temp_v0, s32 *, 0x38) = (s32) ((nextRandom() & 1) * 0x10);
            M2C_FIELD(temp_v0, s16 *, 0x6A) = 0xFE;
            M2C_FIELD(temp_v0, s32 *, 0x34) = 0;
            M2C_FIELD(temp_v0, u8 *, 0x77) = (u8) M2C_FIELD(temp_v0, u8 *, 0x3B);
            temp_v0_2 = (nextRandom() >> 0xA) + 0x40;
            M2C_FIELD(temp_v0, s8 *, 0x73) = temp_v0_2;
            M2C_FIELD(temp_v0, s8 *, 0x72) = temp_v0_2;
            M2C_FIELD(temp_v0, s8 *, 0x71) = temp_v0_2;
            M2C_FIELD(temp_v0, s8 *, 0x74) = 2;
        }
        temp_a0 = M2C_FIELD(arg0, u16 *, 0x6A);
        temp_v0_3 = M2C_FIELD(arg0, s32 *, 0x38);
        temp_hi = MULT_HI((temp_a0 - temp_v0_3), 0x66666667);
        M2C_FIELD(arg0, s32 *, 0x34) = 0xF0;
        temp_v0_4 = (M2C_FIELD(arg0, u16 *, 0x6A) - ((temp_a0 - temp_v0_3) % 5)) + 5;
        M2C_FIELD(arg0, u16 *, 0x6A) = temp_v0_4;
        M2C_FIELD(arg0, s32 *, 0x40) = (s32) ((temp_v0_4 & 0xFFFF) - 5);
        if ((M2C_FIELD(arg0, s32 *, 0x38) + 0x14) < (s32) M2C_FIELD(arg0, u16 *, 0x6A)) {
            playSoundEffect(0x84, temp_hi);
            func_800170B4(0x81);
            M2C_FIELD(arg0, s8 *, 0x78) = 2;
            return;
        }
        playSoundEffect(0x84, temp_hi);
        temp_v0_5 = allocEntity();
        if (temp_v0_5 != NULL) {
            M2C_FIELD(temp_v0_5, u16 *, 0) = (u16) M2C_FIELD(arg0, u16 *, 0);
            M2C_FIELD(temp_v0_5, s32 *, 0x80) = 0x195;
            M2C_FIELD(temp_v0_5, s8 *, 0x78) = 5;
            M2C_FIELD(temp_v0_5, u16 *, 2) = (u16) M2C_FIELD(arg0, u16 *, 2);
            temp_s0 = (u32) (nextRandom() & 0xFFFF) >> 3;
            M2C_FIELD(temp_v0_5, s32 *, 0x20) = (s32) ((s32) (angleCos(temp_s0) << 0x10) >> 0xD);
            M2C_FIELD(temp_v0_5, s32 *, 0x24) = (s32) ((s32) (angleSin(temp_s0) << 0x10) >> 0xD);
            M2C_FIELD(temp_v0_5, s16 *, 0x6A) = (s16) (M2C_FIELD(arg0, u16 *, 0x3A) + 0x16);
            temp_v0_6 = (nextRandom() >> 0xA) + 0x40;
            M2C_FIELD(temp_v0_5, s8 *, 0x73) = temp_v0_6;
            M2C_FIELD(temp_v0_5, s8 *, 0x72) = temp_v0_6;
            M2C_FIELD(temp_v0_5, s8 *, 0x71) = temp_v0_6;
            M2C_FIELD(temp_v0_5, s8 *, 0x74) = 2;
        }
        M2C_FIELD(arg0, u8 *, 0x76) = 0U;
    }
}
