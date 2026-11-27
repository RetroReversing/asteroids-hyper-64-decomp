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

M2C_UNK playSoundEffect(M2C_UNK);                     /* extern */
M2C_UNK respawnOnOpenEdge(void *, M2C_UNK *);           /* extern */
s32 func_8003E3AC(void *);                          /* extern */
s32 angleSin(s16);                             /* extern */
s32 angleCos(s16);                             /* extern */
s16 vectorToAngle(s16, s16);                        /* extern */
void *allocEntity();                              /* extern */
s32 nextRandom();                                /* extern */
extern u32 D_80075E20;
extern M2C_UNK sEnemyCounts;

void func_80043284(void *arg0) {
    s16 temp_s0;
    s32 var_v0;
    u16 temp_v1;
    void *temp_v0;
    void *temp_v0_2;

    temp_v1 = M2C_FIELD(arg0, u16 *, 0x68);
    if (temp_v1 < (u16) M2C_FIELD(arg0, u16 *, 0x66)) {
        M2C_FIELD(arg0, u16 *, 0x68) = (u16) (temp_v1 + 1);
        return;
    }
    M2C_FIELD(arg0, s32 *, 0x44) = 0;
    M2C_FIELD(arg0, s32 *, 0x40) = 0;
    M2C_FIELD(arg0, s32 *, 0x3C) = 0;
    M2C_FIELD(arg0, s32 *, 0x38) = 0;
    M2C_FIELD(arg0, s32 *, 0x34) = 0;
    if (((u8) M2C_FIELD(arg0, u8 *, 0x7C) >= (u8) M2C_FIELD(&sEnemyCounts, u8 *, 0)) && ((u8) M2C_FIELD(arg0, u8 *, 0x7D) >= (u8) M2C_FIELD(&sEnemyCounts, u8 *, 1)) && ((u8) M2C_FIELD(arg0, u8 *, 0x7E) >= (u8) M2C_FIELD(&sEnemyCounts, u8 *, 2)) && ((u8) M2C_FIELD(arg0, u8 *, 0x7D) >= (u32) D_80075E20)) {
        respawnOnOpenEdge(arg0, &sEnemyCounts);
        var_v0 = func_8003E3AC(arg0);
        if (var_v0 == 0) {
            var_v0 = 0x2000;
        }
        M2C_FIELD(arg0, s32 *, 0x3C) = var_v0;
        M2C_FIELD(arg0, u16 *, 0x6A) = 0x38U;
        M2C_FIELD(arg0, s8 *, 0x78) = 1;
        temp_s0 = vectorToAngle(M2C_FIELD(arg0, s16 *, 0), M2C_FIELD(arg0, s16 *, 2));
        M2C_FIELD(arg0, s32 *, 0x1C) = (s32) ((temp_s0 + 0x200) - (nextRandom() >> 5));
        M2C_FIELD(arg0, s32 *, 0x20) = (s32) ((s32) (angleCos(M2C_FIELD(arg0, s16 *, 0x1E)) << 0x10) >> 0xC);
        M2C_FIELD(arg0, s32 *, 0x24) = (s32) ((s32) (angleSin(M2C_FIELD(arg0, s16 *, 0x1E)) << 0x10) >> 0xC);
        temp_v0 = allocEntity();
        if (temp_v0 != NULL) {
            M2C_FIELD(arg0, void **, 0x48) = temp_v0;
            M2C_FIELD(temp_v0, void **, 0x4C) = arg0;
            M2C_FIELD(temp_v0, s32 *, 0x80) = (s32) M2C_FIELD(arg0, s32 *, 0x80);
            M2C_FIELD(temp_v0, s8 *, 0x78) = 4;
            M2C_FIELD(temp_v0, s16 *, 0x6A) = (s16) (M2C_FIELD(arg0, u16 *, 0x6A) + 1);
            M2C_FIELD(temp_v0, u16 *, 0) = (u16) M2C_FIELD(arg0, s16 *, 0);
            M2C_FIELD(temp_v0, u16 *, 2) = (u16) M2C_FIELD(arg0, s16 *, 2);
            M2C_FIELD(temp_v0, u16 *, 4) = (u16) M2C_FIELD(arg0, u16 *, 4);
        }
        temp_v0_2 = allocEntity();
        if (temp_v0_2 != NULL) {
            M2C_FIELD(temp_v0, void **, 0x48) = temp_v0_2;
            M2C_FIELD(temp_v0_2, void **, 0x4C) = temp_v0;
            M2C_FIELD(temp_v0_2, s32 *, 0x80) = (s32) M2C_FIELD(arg0, s32 *, 0x80);
            M2C_FIELD(temp_v0_2, s8 *, 0x78) = 4;
            M2C_FIELD(temp_v0_2, s32 *, 0x34) = 1;
            M2C_FIELD(temp_v0_2, s16 *, 0x6A) = (s16) (M2C_FIELD(arg0, u16 *, 0x6A) + 1);
            M2C_FIELD(temp_v0_2, u16 *, 0) = (u16) M2C_FIELD(arg0, s16 *, 0);
            M2C_FIELD(temp_v0_2, u16 *, 2) = (u16) M2C_FIELD(arg0, s16 *, 2);
            M2C_FIELD(temp_v0_2, u16 *, 4) = (u16) M2C_FIELD(arg0, u16 *, 4);
        }
        playSoundEffect(0x60);
    }
}
