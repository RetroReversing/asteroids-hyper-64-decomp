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

extern u8 D_800F9068[];

void func_80011E94(void) {
    s32 temp_a0;
    s32 temp_v1;
    u8 temp_v0;

    do { temp_v0 = M2C_FIELD(D_800F9068, u8 *, 0xD) - 1; } while (0);
    if (M2C_FIELD(D_800F9068, u8 *, 0xD) != 0) {
        do { do { do { M2C_FIELD(D_800F9068, u8 *, 0xD) = temp_v0; } while (0); } while (0); } while (0);
        temp_a0 = M2C_FIELD((((temp_v0 & 0xFF) * 4) + D_800F9068), s32 *, 0x10);
        do { temp_v1 = M2C_FIELD(D_800F9068, s32 *, 0); } while (0);
        M2C_FIELD(D_800F9068, s32 *, 0) = temp_a0;
        M2C_FIELD(D_800F9068, s32 *, 8) = (s32) (M2C_FIELD(D_800F9068, s32 *, 8) + (temp_v1 - temp_a0));
    }
}
