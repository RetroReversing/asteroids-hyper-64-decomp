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

M2C_UNK releaseEntity();                            /* extern */

void func_8004B578(void *arg0) {
    s32 temp_v1;
    s32 temp_v1_2;
s32 __repair_phase_temp_v1_2;
    u16 temp_v0;

    do { M2C_FIELD(arg0, s32 *, 0x34) = (s32) (M2C_FIELD(arg0, s32 *, 0x34) + 1); } while (0);
    temp_v1 = M2C_FIELD(arg0, s32 *, 0x3C) + 0x2F9E;
    M2C_FIELD(arg0, s32 *, 0x3C) = temp_v1;
    __repair_phase_temp_v1_2 = (u16)(M2C_FIELD(arg0, u16 *, 0x10) + 0x1E);
    M2C_FIELD(arg0, u16 *, 0x10) = __repair_phase_temp_v1_2;
    M2C_FIELD(arg0, u16 *, 0xE) = __repair_phase_temp_v1_2;
    M2C_FIELD(arg0, u16 *, 0xC) = __repair_phase_temp_v1_2;
    temp_v1_2 = ~(temp_v1 >> 0xC);
    do { M2C_FIELD(arg0, s8 *, 0x73) = (~(temp_v1 >> 0xC)); } while (0);
    M2C_FIELD(arg0, s8 *, 0x72) = (~(temp_v1 >> 0xC));
    M2C_FIELD(arg0, s8 *, 0x71) = (~(temp_v1 >> 0xC));
    if (M2C_FIELD(arg0, s32 *, 0x34) >= 0x41) {
        releaseEntity();
    }
}
