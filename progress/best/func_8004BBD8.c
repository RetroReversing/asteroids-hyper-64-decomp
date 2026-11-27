/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
#define M2C_FIELD(expr, type_ptr, offset) (((struct { __typeof__(*(type_ptr)0) v; } *)((s8 *)(expr) + (offset)))->v)
#define M2C_BITWISE(type, expr) ((type)(expr))
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif

M2C_UNK checkEntityCollisions(void *, M2C_UNK, M2C_UNK);    /* extern */
M2C_UNK releaseEntity(void *);                      /* extern */
extern s32 D_80072804;
extern s32 D_80072808;
extern s8 D_8007280C;
extern u8 sTwoPlayerMode;

void func_8004BBD8(void *arg0) {
  s32 wide_sum;
    M2C_UNK var_a2;
    s32 temp_s1;
    s32 temp_a0;
    s32 temp_v1_2;
    u16 var_v0;
    u8 temp_v1;

    do { M2C_FIELD(arg0, s32 *, 0x34) = (s32) (M2C_FIELD(arg0, s32 *, 0x34) + 1); } while (0);
    M2C_FIELD(arg0, s32 *, 0x3C) = (s32) (M2C_FIELD(arg0, s32 *, 0x3C) + 0xF00);
    if ((M2C_FIELD(arg0, u8 *, 0x70) == 0) || (M2C_FIELD(arg0, s32 *, 0x54) != 0)) {
        var_v0 = M2C_FIELD(arg0, u16 *, 0x10) + 0x60;
    } else {
        var_v0 = M2C_FIELD(arg0, u16 *, 0x10) + 0x15;
    }
    M2C_FIELD(arg0, u16 *, 0x10) = var_v0;
    M2C_FIELD(arg0, u16 *, 0xE) = var_v0;
    M2C_FIELD(arg0, s16 *, 0xC) = var_v0;
    do
    {
      temp_a0 = M2C_FIELD(arg0, s32 *, 0x34);
    }
    while (0);
    temp_v1 = -0x80 - ((s32) M2C_FIELD(arg0, s32 *, 0x3C) >> 0xC);
    M2C_FIELD(arg0, u8 *, 0x73) = temp_v1;
    M2C_FIELD(arg0, u8 *, 0x72) = temp_v1;
    M2C_FIELD(arg0, u8 *, 0x71) = temp_v1;
    if (!(temp_a0 & 1)) {
        M2C_FIELD(arg0, s32 *, 0x40) = (temp_a0 >= 0x40) ? (s32) (1) : (s32) (M2C_FIELD(arg0, s32 *, 0x40) ^ 1);
    }
    if (M2C_FIELD(arg0, u8 *, 0x70) == 1) {
        M2C_FIELD(arg0, s32 *, 0x40) = 0;
    }
    wide_sum = M2C_FIELD(arg0, u16 *, 0x3A) + M2C_FIELD(arg0, u16 *, 0x42);
    M2C_FIELD(arg0, u16 *, 0x6A) = (s16) wide_sum;
    if ((M2C_FIELD(arg0, u8 *, 0x70) == 1) && ((u8) M2C_FIELD(arg0, u8 *, 0x71) >= 0x21U) && (M2C_FIELD(arg0, s32 *, 0x54) == 0)) {
        temp_s1 = (s16) M2C_FIELD(arg0, s16 *, 0xC);
        temp_v1_2 = (s32) (temp_s1 * 0xD99) >> 0xC;
        M2C_FIELD(arg0, u16 *, 0x10) = (u16) temp_v1_2;
        M2C_FIELD(arg0, u16 *, 0xE) = (u16) temp_v1_2;
        M2C_FIELD(arg0, s16 *, 0xC) = (u16) temp_v1_2;
        if (sTwoPlayerMode != 0) {
            if (D_80072804 != 0) {
                var_a2 = 0xCA;
                goto block_22;
            }
            if ((*(s32 *)&D_8007280C) != 0) {
                checkEntityCollisions(arg0, 0xC8, 0xCA);
                checkEntityCollisions(arg0, 0xC8, 0xCB);
                if (D_80072808 == 0) {
                    var_a2 = 0xCC;
                    goto block_22;
                }
            }
        } else {
            var_a2 = 0xC8;
block_22:
            checkEntityCollisions(arg0, 0xC8, var_a2);
        }
        M2C_FIELD(arg0, u16 *, 0x10) = (u16) temp_s1;
        M2C_FIELD(arg0, u16 *, 0xE) = (u16) temp_s1;
        M2C_FIELD(arg0, s16 *, 0xC) = (u16) temp_s1;
    }
    if (M2C_FIELD(arg0, s32 *, 0x34) >= 0x81) {
        releaseEntity(arg0);
    }
}
