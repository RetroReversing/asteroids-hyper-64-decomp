/* Partial candidate from function #257698038272 in project #60; rechecked locally. */
static __inline__ u8 __repair_inline(u8 a) { return a; }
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

extern f64 D_80009260;

void func_80066F54(void *arg0) {
    union { u8 * pointer; unsigned int value; } __repair_phase_storage;

    f32 temp_fv0;
    f32 temp_fv0_2;
    u16 temp_v1;
    s32 temp_v1_5;
    
    u8 *temp_a0_2;
    u8 *temp_v0;
    u8 *temp_v1_3;
    u8 temp_v1_4;

    do {
        temp_v1 = (*(u16 *)((s8 *)arg0 + 0xA4)) - 1;
        (*(u16 *)((s8 *)arg0 + 0xA4)) = temp_v1;
        (*(s32 *)((s8 *)arg0 + 0x18)) = (s32) ((*(s32 *)((s8 *)arg0 + 0x18)) + 0x100);
        if (!(temp_v1 & 0xFFFF)) {
            __repair_phase_storage.pointer = (*(u8 **)((s8 *)arg0 + 0x34));
            temp_v0 = __repair_phase_storage.pointer;
            (*(u8 **)((s8 *)arg0 + 0x34)) = (u8 *) (temp_v0 + 1);
            temp_v1_4 = __repair_inline(*temp_v0);
            __repair_phase_storage.value = (u8)( temp_v1_4 & 0xFF);
            if (((u8)__repair_phase_storage.value) >= 0x80U) {
                temp_fv0 = (f32) ((f64) (f32) (temp_v1_4 & 0x7F) - 64.0);
                temp_v1_3 = (*(u8 **)((s8 *)arg0 + 0x34));
                (*(u8 **)((s8 *)arg0 + 0x34)) = (u8 *) (temp_v1_3 + 1);
                (*(f32 *)((s8 *)arg0 + 0x70)) = temp_fv0;
                (*(f32 *)((s8 *)arg0 + 0x24)) = (f32) (temp_fv0 * (*(f32 *)((s8 *)arg0 + 0x6C)));
                temp_v1_4 = *temp_v1_3;
                if ((u32) (temp_v1_4 & 0xFF) >= 0x80U) {
                    temp_a0_2 = (*(u8 **)((s8 *)arg0 + 0x34));
                    temp_v1_5 = (temp_v1_4 & 0x7F) << 8;
                    (*(u16 *)((s8 *)arg0 + 0xA4)) = temp_v1_5;
                    (*(u8 **)((s8 *)arg0 + 0x34)) = (u8 *) (temp_a0_2 + 1);
                    (*(u16 *)((s8 *)arg0 + 0xA4)) = (u16) (*temp_a0_2 + (temp_v1_5 + 2));
                } else {
                    (*(u16 *)((s8 *)arg0 + 0xA4)) = (u16) (temp_v1_4 + 2);
                }
            } else {
                temp_fv0_2 = (f32) ((f64) (f32) ((u8)__repair_phase_storage.value) - 64.0);
                (*(u16 *)((s8 *)arg0 + 0xA4)) = 1U;
                (*(f32 *)((s8 *)arg0 + 0x70)) = temp_fv0_2;
                (*(f32 *)((s8 *)arg0 + 0x24)) = (f32) (temp_fv0_2 * (*(f32 *)((s8 *)arg0 + 0x6C)));
            }
        }
    } while (((*(s32 *)((s8 *)arg0 + 0x18)) - (*(s32 *)((s8 *)arg0 + 0xC))) < 0);
}
