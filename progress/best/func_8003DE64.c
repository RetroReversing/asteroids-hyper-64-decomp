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

s32 absS32(s32);                             /* extern */
s32 vectorToAngle(s32, s32);                        /* extern */

s32 func_8003DE64(void *arg0, s16 arg1, s32 arg2, void *arg3) {
    s16 temp_a0;
    s16 var_s3;
    s16 var_s4;
    s32 temp_s1;
s32 __repair_phase_temp_s1;
    s32 temp_v0;
    s32 temp_v1;
    
    s32 var_a0;
    s32 var_v0;
    s32 var_v0_2;
    s32 var_v0_3;
    s32 var_v0_4;
    s32 var_v1;

    var_s4 = arg1;
    if ((arg3 == NULL) || ((*(u16 *)((s8 *)arg3 + 0x6A)) == 0xFFFF)) {
        return 1;
    }
    temp_s1 = (vectorToAngle((*(s16 *)((s8 *)arg0 + 0)) - (*(s16 *)((s8 *)arg3 + 0)), (*(s16 *)((s8 *)arg0 + 2)) - (*(s16 *)((s8 *)arg3 + 2))) + 0xC00); var_v0 = arg2 + temp_s1;
loop_4:
    if (var_v0 & 0x8000) {
        var_v0 += 0x1000;
        goto loop_4;
    }
    var_v1 = (*(s32 *)((s8 *)arg0 + 0x1C));
    var_v0_2 = var_v0 << 0x10;
    if (var_v1 < 0) {
        do {
            temp_v0 = var_v1 + 0x1000;
            (*(s32 *)((s8 *)arg0 + 0x1C)) = temp_v0;
            var_v1 = temp_v0;
        } while (temp_v0 < 0);
        var_v0_2 = var_v0 << 0x10;
    }
    temp_v1 = var_v0_2 >> 0x10;
    var_v0_3 = temp_v1;
    if (temp_v1 < 0) {
        var_v0_3 = temp_v1 + 0xFFF;
    }
    __repair_phase_temp_s1 = temp_v1 - ((var_v0_3 >> 0xC) << 0xC);
    temp_v1 = (*(s32 *)((s8 *)arg0 + 0x1C));
    var_v0_4 = temp_v1;
    if (temp_v1 < 0) {
        var_v0_4 = temp_v1 + 0xFFF;
    }
    (*(s32 *)((s8 *)arg0 + 0x1C)) = (s32) (temp_v1 - ((var_v0_4 >> 0xC) << 0xC));
    temp_a0 = __repair_phase_temp_s1 - (*(u16 *)((s8 *)arg0 + 0x1E));
    var_s3 = temp_a0;
    if (((u32) ((temp_a0 - 1) & 0xFFFF) < 0x800U) || (((temp_a0 < -0x7FF) != 0))) {
        s16 var_v0_5_a1;
        var_v0_5_a1 = __repair_phase_temp_s1;
        if (var_s4 < absS32((s32) temp_a0)) {
            do { (*(s32 *)((s8 *)arg0 + 0x1C)) = (s32) ((*(s32 *)((s8 *)arg0 + 0x1C)) + var_s4); } while (0);
        } else {
            (*(s32 *)((s8 *)arg0 + 0x1C)) = (s32) (var_v0_5_a1); goto block_23;
        }
        goto block_24;
    }
    if (((temp_a0 < 0) && (var_a0 = var_s3 << 0x10, ((temp_a0 < -0x7FF) == 0))) || (var_a0 = var_s3 << 0x10, ((temp_a0 < 0x801) == 0))) {
        s16 var_v0_5_a2;
        var_v0_5_a2 = __repair_phase_temp_s1;
        if (var_s4 < absS32(var_a0 >> 0x10)) {
            (*(s32 *)((s8 *)arg0 + 0x1C)) = (s32) ((*(s32 *)((s8 *)arg0 + 0x1C)) - var_s4);
        } else {
(*(s32 *)((s8 *)arg0 + 0x1C)) = (s32) (var_v0_5_a2);
block_23:
            var_s4 = 0;
            var_s3 = 0;
        }
block_24:
        var_a0 = var_s3 << 0x10;
    }
    return absS32(var_a0 >> 0x10) - var_s4;
}
