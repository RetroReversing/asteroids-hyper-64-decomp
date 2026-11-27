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

s32 func_800374F8();
extern s32 D_800063DC;
extern char D_800064D0[];
extern char D_80078B34[];

void queueSound(s32 arg0) {
    u8 sp[256];
    s32 sp10;
    s32 sp108;
    s32 *var_a1;
    s32 *var_v1_2;
    char *var_v0;
    char *var_v1;
    s32 temp_a0;
    s32 temp_a0_2;
    s32 temp_a1;
    s32 temp_v0;
    s32 temp_v1;
    s32 temp_v1_2;
    s32 var_a0;
    s32 var_a2;
    s32 var_v0_2;
    u8 var_a1_2;

    var_v1 = &sp10;
    var_v0 = &D_800063DC;
    do {
        M2C_FIELD(var_v1, s32 *, 0) = M2C_FIELD(var_v0, s32 *, 0);
        M2C_FIELD(var_v1, s32 *, 4) = (s32) M2C_FIELD(var_v0, s32 *, 4);
        M2C_FIELD(var_v1, s32 *, 8) = (s32) M2C_FIELD(var_v0, s32 *, 8);
        M2C_FIELD(var_v1, s32 *, 0xC) = (s32) M2C_FIELD(var_v0, s32 *, 0xC);
        var_v0 += 0x10;
        var_v1 += 0x10;
    } while (var_v0 != (D_800063DC + 0xF0));
    *(s32 *)var_v1 = *(s32 *)var_v0;
    var_v1_2 = D_800064D0;
    var_a1 = &sp108;
    if ((s32) &D_800064D0 & 3) {
        do {
            M2C_FIELD(var_a1, s32 *, 0) = M2C_UNALIGNED32(M2C_FIELD(var_v1_2, s32 *, 0));
            M2C_FIELD(var_a1, s32 *, 4) = M2C_UNALIGNED32(M2C_FIELD(var_v1_2, s32 *, 4));
            M2C_FIELD(var_a1, s32 *, 8) = M2C_UNALIGNED32(M2C_FIELD(var_v1_2, s32 *, 8));
            M2C_FIELD(var_a1, s32 *, 0xC) = M2C_UNALIGNED32(M2C_FIELD(var_v1_2, s32 *, 0xC));
            var_v1_2 += 0x10;
            var_a1 += 0x10;
        } while (var_v1_2 != (D_800064D0 + 0x30));
    } else {
        do {
            M2C_FIELD(var_a1, s32 *, 0) = (s32) M2C_FIELD(var_v1_2, s32 *, 0);
            M2C_FIELD(var_a1, s32 *, 4) = (s32) M2C_FIELD(var_v1_2, s32 *, 4);
            M2C_FIELD(var_a1, s32 *, 8) = (s32) M2C_FIELD(var_v1_2, s32 *, 8);
            M2C_FIELD(var_a1, s32 *, 0xC) = (s32) M2C_FIELD(var_v1_2, s32 *, 0xC);
            var_v1_2 += 0x10;
            var_a1 += 0x10;
        } while (var_v1_2 != (D_800064D0 + 0x30));
    }
    M2C_FIELD(var_a1, s8 *, 0) = (s8) M2C_FIELD(var_v1_2, s8 *, 0);
    M2C_FIELD(var_a1, s8 *, 1) = (s8) M2C_FIELD(var_v1_2, s8 *, 1);
    M2C_FIELD(var_a1, s8 *, 2) = (s8) M2C_FIELD(var_v1_2, s8 *, 2);
    var_a2 = 0;
    if (arg0 != 0x2710) {
        if (sp10 != arg0) {
            var_v0_2 = 0 & 0xFFFF;
loop_11:
            if ((&sp10)[var_v0_2] != 0x2710) {
                var_a2 += 1;
                var_v0_2 = var_a2 & 0xFFFF;
                if ((&sp10)[var_a2 & 0xFFFF] == arg0) {
                    goto block_13;
                }
                goto loop_11;
            }
        } else {
block_13:
            temp_v0 = var_a2 & 0xFFFF;
            temp_a0 = temp_v0 * 4;
            temp_v1 = (&sp10)[temp_v0];
            if ((u32) (temp_v1 - 0x13A) < 3U) {
                var_a0 = *(s32 *)(temp_a0 + D_80078B34);
                var_a1_2 = 3;
            } else if ((temp_v1 == 0x13D) || (temp_v1 == 0x13F) || (temp_v1 == 0x140)) {
                var_a0 = *(s32 *)(((var_a2 & 0xFFFF) * 4) + D_80078B34);
                var_a1_2 = 3;
            } else if (temp_v1 == 0x13E) {
                var_a0 = *(s32 *)(temp_a0 + D_80078B34);
                var_a1_2 = 5;
            } else if (temp_v1 == 0x412) {
                var_a0 = *(s32 *)(temp_a0 + D_80078B34);
                var_a1_2 = 0x15;
            } else if (temp_v1 == 0x414) {
                var_a0 = *(s32 *)(temp_a0 + D_80078B34);
                var_a1_2 = 0x1A;
            } else if (temp_v1 == 0x19E) {
                var_a0 = *(s32 *)(temp_a0 + D_80078B34);
                var_a1_2 = 1;
            } else if (temp_v1 == 0x19F) {
                var_a0 = *(s32 *)(temp_a0 + D_80078B34);
                var_a1_2 = 1;
            } else if (temp_v1 == 0x1A0) {
                var_a0 = *(s32 *)(temp_a0 + D_80078B34);
                var_a1_2 = 4;
            } else if (temp_v1 == 0x1A1) {
                var_a0 = *(s32 *)(temp_a0 + D_80078B34);
                var_a1_2 = 1;
            } else {
                temp_a1 = var_a2 & 0xFFFF;
                if (temp_v1 == 0x416) {
                    var_a0 = *(s32 *)(temp_a0 + D_80078B34);
                    var_a1_2 = 1;
                } else {
                    temp_a0_2 = temp_a1 * 4;
                    temp_v1_2 = (&sp10)[temp_a1];
                    if (temp_v1_2 == 0x417) {
                        var_a0 = *(s32 *)(temp_a0_2 + D_80078B34);
                        var_a1_2 = 1;
                    } else if (temp_v1_2 == 0x418) {
                        var_a0 = *(s32 *)(temp_a0_2 + D_80078B34);
                        var_a1_2 = 1;
                    } else if (temp_v1_2 == 0x1A2) {
                        var_a0 = *(s32 *)(temp_a0_2 + D_80078B34);
                        var_a1_2 = 9;
                    } else if (temp_v1_2 == 0x1A3) {
                        var_a0 = *(s32 *)(temp_a0_2 + D_80078B34);
                        var_a1_2 = 1;
                    } else if (temp_v1_2 == 0x1C2) {
                        var_a0 = *(s32 *)(temp_a0_2 + D_80078B34);
                        var_a1_2 = 0x3C;
                    } else {
                        var_a0 = *(s32 *)(temp_a0_2 + D_80078B34);
                        var_a1_2 = M2C_FIELD((sp + temp_a1), u8 *, 0x108);
                    }
                }
            }
            func_800374F8(var_a0, var_a1_2, var_a2, &sp10);
        }
    }
}
