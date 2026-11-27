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

s16 angleSin(s16);                             /* extern */
s16 angleCos(s16);                             /* extern */
s32 vectorToAngle(s16, s32, s32);                   /* extern */
s32 nextRandom();                                /* extern */

void func_80032D34(void *arg0) {
    s16 temp_s0_3;
    s32 temp_a1;
    s32 temp_a2;
    s32 temp_hi;
    s32 temp_s0_2;
    s32 temp_s1;
    s32 temp_v1;
    void *temp_s0;

    temp_s0 = M2C_FIELD(arg0, void **, 0x5C);
    temp_a1 = M2C_FIELD(temp_s0, s32 *, 8);
    temp_v1 = temp_a1 * 2 * nextRandom();
    temp_hi = MULT_HI(temp_v1, 0x80010003);
    temp_a2 = M2C_FIELD(temp_s0, s32 *, 4);
    M2C_FIELD(arg0, u16 *, 0x66) = (u16) M2C_FIELD(temp_s0, u16 *, 0xE);
    temp_s1 = ((((s32) (temp_hi + temp_v1) >> 0xE) - (temp_v1 >> 0x1F)) - temp_a1) + temp_a2;
    temp_s0_2 = vectorToAngle(M2C_FIELD(arg0, s16 *, 0), M2C_FIELD(arg0, s16 *, 2) - 0x4000, temp_a2);
    temp_s0_3 = temp_s0_2 - ((nextRandom() / 192) - 0x455);
    M2C_FIELD(arg0, s32 *, 0x20) = (s32) -((s32) (angleCos(temp_s0_3) * temp_s1) >> 8);
    M2C_FIELD(arg0, s32 *, 0x24) = (s32) ((s32) (angleSin(temp_s0_3) * temp_s1) >> 8);
}
