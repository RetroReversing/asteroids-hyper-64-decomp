/* machine draft (m2c) for sn-n64-281 -G0 -mips3 -O2 -mgas -meb -mcpu=VR4300 -mhard-float -mfp64, tried by autopilot */
#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
#define M2C_BITWISE(type, expr) ((type)(expr))
#define M2C_BITS_F32(expr) (m2c_bits = (u32)(expr), *(f32 *)&m2c_bits)
extern u32 m2c_bits;
#define M2C_PTR_FROM_F32(type, expr) ((type)(m2c_fbits = (expr), *(u32 *)&m2c_fbits))
extern f32 m2c_fbits;
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif

s32 playSoundEffect(s16); /* matched callee */
u16 lookupSoundPageValue(void *); /* matched callee */
void * allocEntity(void); /* matched callee */
void releaseEntity(void *); /* matched callee */
s32 nextRandom(void); /* matched callee */
extern M2C_UNK sEnemyCounts;

void func_8003EC4C(void *arg0) {
    s32 temp_v0_8;
    u16 temp_v0_7;
    u16 temp_v1;
    void *temp_v0;
    void *temp_v0_2;
    void *temp_v0_3;
    void *temp_v0_4;
    void *temp_v0_5;
    void *temp_v0_6;

    temp_v1 = M2C_FIELD(arg0, u16 *, 0x68);
    if (temp_v1 < (u16) M2C_FIELD(arg0, u16 *, 0x66)) {
        M2C_FIELD(arg0, u16 *, 0x68) = (u16) (temp_v1 + 1);
        return;
    }
    M2C_FIELD(arg0, u8 *, 0x7C) = 0U;
    M2C_FIELD(arg0, s8 *, 0x7D) = 0;
    if (((u8) M2C_FIELD(arg0, u8 *, 0x7C) >= (u8) M2C_FIELD(&sEnemyCounts, u8 *, 0)) && (M2C_FIELD(&sEnemyCounts, u8 *, 1) == 0) && ((u8) M2C_FIELD(arg0, u8 *, 0x7E) >= (u8) M2C_FIELD(&sEnemyCounts, u8 *, 2))) {
        if ((M2C_FIELD(&sEnemyCounts, u8 *, 0) == 0) && (M2C_FIELD(&sEnemyCounts, u8 *, 1) == 0) && (M2C_FIELD(&sEnemyCounts, u8 *, 2) == 0)) {
            releaseEntity(arg0);
            return;
        }
        M2C_FIELD(arg0, s32 *, 0x44) = 0;
        M2C_FIELD(arg0, s32 *, 0x40) = 0;
        M2C_FIELD(arg0, s16 *, 0x6A) = 0x14;
        temp_v0 = allocEntity();
        if (temp_v0 != NULL) {
            M2C_FIELD(temp_v0, s32 *, 0x80) = 0x40E;
            M2C_FIELD(temp_v0, s16 *, 0x6A) = 0x15;
            M2C_FIELD(temp_v0, M2C_UNK **, 0x4C) = arg0;
            M2C_FIELD(arg0, M2C_UNK **, 0x48) = temp_v0;
            M2C_FIELD(temp_v0, s8 *, 0x75) = (s8) (M2C_FIELD(arg0, u8 *, 0x75) + 1);
        }
        temp_v0_2 = allocEntity();
        if (temp_v0_2 != NULL) {
            M2C_FIELD(temp_v0_2, s32 *, 0x80) = 1;
            M2C_FIELD(temp_v0_2, s16 *, 0x6A) = 0x16;
            M2C_FIELD(temp_v0_2, M2C_UNK **, 0x4C) = temp_v0;
            M2C_FIELD(temp_v0, M2C_UNK **, 0x48) = temp_v0_2;
            M2C_FIELD(temp_v0_2, s8 *, 0x74) = 2;
            M2C_FIELD(temp_v0_2, s8 *, 0x73) = 0x80;
            M2C_FIELD(temp_v0_2, s8 *, 0x72) = 0x80;
            M2C_FIELD(temp_v0_2, s8 *, 0x71) = 0x80;
            M2C_FIELD(temp_v0_2, s8 *, 0x75) = (s8) (M2C_FIELD(arg0, u8 *, 0x75) + 1);
        }
        temp_v0_3 = allocEntity();
        if (temp_v0_3 != NULL) {
            M2C_FIELD(temp_v0_3, s32 *, 0x80) = 1;
            M2C_FIELD(temp_v0_3, s16 *, 0x6A) = 0x17;
            M2C_FIELD(temp_v0_3, M2C_UNK **, 0x4C) = temp_v0_2;
            M2C_FIELD(temp_v0_2, M2C_UNK **, 0x48) = temp_v0_3;
            M2C_FIELD(temp_v0_3, s8 *, 0x74) = 2;
            M2C_FIELD(temp_v0_3, s8 *, 0x73) = 0x80;
            M2C_FIELD(temp_v0_3, s8 *, 0x72) = 0x80;
            M2C_FIELD(temp_v0_3, s8 *, 0x71) = 0x80;
            M2C_FIELD(temp_v0_3, s8 *, 0x75) = (s8) (M2C_FIELD(arg0, u8 *, 0x75) + 1);
        }
        temp_v0_4 = allocEntity();
        if (temp_v0_4 != NULL) {
            M2C_FIELD(temp_v0_4, s32 *, 0x80) = 1;
            M2C_FIELD(temp_v0_4, s16 *, 0x6A) = 0x18;
            M2C_FIELD(temp_v0_4, M2C_UNK **, 0x4C) = temp_v0_3;
            M2C_FIELD(temp_v0_3, M2C_UNK **, 0x48) = temp_v0_4;
            M2C_FIELD(temp_v0_4, s8 *, 0x74) = 2;
            M2C_FIELD(temp_v0_4, s8 *, 0x73) = 0x80;
            M2C_FIELD(temp_v0_4, s8 *, 0x72) = 0x80;
            M2C_FIELD(temp_v0_4, s8 *, 0x71) = 0x80;
            M2C_FIELD(temp_v0_4, s8 *, 0x75) = (s8) (M2C_FIELD(arg0, u8 *, 0x75) - 1);
        }
        temp_v0_5 = allocEntity();
        if (temp_v0_5 != NULL) {
            M2C_FIELD(temp_v0_5, s32 *, 0x80) = 0x25F;
            M2C_FIELD(temp_v0_5, M2C_UNK **, 0x4C) = temp_v0_4;
            M2C_FIELD(temp_v0_4, M2C_UNK **, 0x48) = temp_v0_5;
            M2C_FIELD(temp_v0_5, s8 *, 0x74) = 2;
            M2C_FIELD(temp_v0_5, s8 *, 0x73) = 0x80;
            M2C_FIELD(temp_v0_5, s8 *, 0x72) = 0x80;
            M2C_FIELD(temp_v0_5, s8 *, 0x71) = 0x80;
            M2C_FIELD(temp_v0_5, s32 *, 0x44) = 1;
            M2C_FIELD(temp_v0_5, s8 *, 0x75) = (s8) (M2C_FIELD(arg0, u8 *, 0x75) - 1);
        }
        temp_v0_6 = allocEntity();
        if (temp_v0_6 != NULL) {
            M2C_FIELD(temp_v0_6, s32 *, 0x80) = 0x402;
            M2C_FIELD(temp_v0_6, M2C_UNK **, 0x4C) = temp_v0_5;
            M2C_FIELD(temp_v0_5, M2C_UNK **, 0x48) = temp_v0_6;
            M2C_FIELD(temp_v0_6, s8 *, 0x7A) = 2;
            M2C_FIELD(temp_v0_6, s8 *, 0x74) = 2;
            M2C_FIELD(temp_v0_6, s8 *, 0x75) = (s8) (M2C_FIELD(arg0, u8 *, 0x75) + 1);
            temp_v0_7 = lookupSoundPageValue(temp_v0_6);
            M2C_FIELD(temp_v0_6, u16 *, 0x6A) = temp_v0_7;
            M2C_FIELD(temp_v0_6, s32 *, 0x38) = (s32) (temp_v0_7 & 0xFFFF);
            M2C_FIELD(temp_v0_6, s8 *, 0x78) = 5;
            M2C_FIELD(temp_v0_6, s8 *, 0x73) = 0x80;
            M2C_FIELD(temp_v0_6, s8 *, 0x72) = 0x80;
            M2C_FIELD(temp_v0_6, s8 *, 0x71) = 0x80;
            M2C_FIELD(temp_v0_6, s32 *, 0x44) = 1;
        }
        M2C_FIELD(arg0, s32 *, 0x34) = 0x78;
        M2C_FIELD(arg0, s8 *, 0x78) = 1;
        temp_v0_8 = nextRandom();
        M2C_FIELD(arg0, s16 *, 2) = (s16) (0x4000 - temp_v0_8);
        if (temp_v0_8 & 1) {
            M2C_FIELD(arg0, s16 *, 0) = -0x4000;
            M2C_FIELD(arg0, s32 *, 0x38) = -0x4000;
        } else {
            M2C_FIELD(arg0, s16 *, 0) = 0x4000;
            M2C_FIELD(arg0, s32 *, 0x38) = 0x4000;
        }
        M2C_FIELD(arg0, s32 *, 0x20) = (s32) ((s32) -M2C_FIELD(arg0, s32 *, 0x38) >> 1);
        playSoundEffect(0x1E);
    }
}
