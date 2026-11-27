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

M2C_UNK applyVelocity();                            /* extern */
M2C_UNK releaseEntity(void *);                      /* extern */

void func_8003A790(void *arg0) {
    s32 temp_v0;
    u8 temp_s0;

    temp_s0 = M2C_FIELD(arg0, const u8 *, 0x71);
    applyVelocity();
    temp_v0 = temp_s0 - 1;
    M2C_FIELD(arg0, s8 *, 0x73) = (temp_s0 - 1);
    M2C_FIELD(arg0, s8 *, 0x72) = (temp_s0 - 1);
    M2C_FIELD(arg0, u8 *, 0x71) = (u8) (temp_s0 - 1);
    if (((temp_s0 - 1) < 0x81) || (M2C_FIELD(arg0, const u8 *, 0x76) != 0)) {
        releaseEntity(arg0);
        return;
    }
    do { M2C_FIELD(arg0, s32 *, 0x18) = (s32) (M2C_FIELD(arg0, const s32 *, 0x18) - ((s32) M2C_FIELD(arg0, const s32 *, 0x20) >> 8)); } while (0);
    M2C_FIELD(arg0, s32 *, 0x14) = (s32) (M2C_FIELD(arg0, const s32 *, 0x14) + ((s32) M2C_FIELD(arg0, const s32 *, 0x24) >> 8));
}
