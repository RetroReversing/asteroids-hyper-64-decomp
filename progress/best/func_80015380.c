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

extern s32 D_8006E110;
extern s32 D_8006E8C0;

#define sp0 (*(s32 *)(sp + 0x0))
#define sp4 (*(s32 *)(sp + 0x4))
#define sp8 (*(s32 *)(sp + 0x8))
#define spC (*(s32 *)(sp + 0xC))
void func_80015380(void *arg0) {
s32 __repair_operand;

    s32 *__base_D_8006E8C0;
    u8 sp[16];
    s32 temp_a1;
    void *temp_v0;

    do { __base_D_8006E8C0 = &D_8006E8C0;
 temp_a1 = (*__base_D_8006E8C0); } while (0);
    if (temp_a1 < 0x320) {
        sp0 = (s32) (s16) (s32) M2C_FIELD(arg0, f32 *, 0);
        do { sp4 = (s32) (s16) (s32) M2C_FIELD(arg0, f32 *, 8); } while (0);
        do { do { do { (*__base_D_8006E8C0) = temp_a1 + 1; } while (0); } while (0); } while (0);
        do { sp8 = (s32) (s16) (s32) M2C_FIELD(arg0, f32 *, 4); } while (0);
        __repair_operand = D_8006E110;
        temp_v0 = __repair_operand + (temp_a1 * 0x10);
        M2C_FIELD(temp_v0, s32 *, 8) = sp8;
        M2C_FIELD(temp_v0, s32 *, 4) = sp4;
        M2C_FIELD(temp_v0, s32 *, 0) = sp0;
        M2C_FIELD(temp_v0, s32 *, 0xC) = spC;
    }
}
