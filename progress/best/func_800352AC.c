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

M2C_UNK playSoundEffect(M2C_UNK);                     /* extern */
s16 angleSin(s16);                             /* extern */
s16 angleCos(s16, s32);                        /* extern */
void *allocEntity();                              /* extern */
M2C_UNK releaseEntity();                            /* extern */
s32 nextRandom();                                /* extern */
extern M2C_UNK D_80075E28;

void func_800352AC(void *arg0) {
    s16 temp_s0_2;
    s16 temp_v0_3;
    s16 temp_v0_5;
    s16 temp_v1;
    s32 temp_lo;
    s32 temp_s1;
    s32 temp_s1_2;
    s32 temp_v0;
    s32 var_s4;
    s8 temp_v0_6;
    u32 temp_s0;
    void *temp_v0_2;
    
    M2C_UNK *__base_D_80075E28;
    s32 temp_copy;

    __base_D_80075E28 = &D_80075E28;

    M2C_FIELD(arg0, s32 *, 0x3C) = (s32) (M2C_FIELD(arg0, s32 *, 0x3C) + 0x2AAA);
    temp_v0 = M2C_FIELD(arg0, s32 *, 0x34) + 1;
    M2C_FIELD(arg0, s32 *, 0x34) = temp_v0;
    temp_v1 = M2C_FIELD(arg0, u16 *, 0x3A) + (temp_v0 >> 2);
    M2C_FIELD(arg0, s16 *, 0x6A) = temp_v1;
    if ((M2C_FIELD(arg0, s32 *, 0x38) + 0xE) < (temp_v1 & 0xFFFF)) {
        releaseEntity();
        return;
    }
    if (M2C_FIELD(arg0, s32 *, 0x34) == 0x24) {
        playSoundEffect(0x17);
        var_s4 = 0;
        for (;;) {
            temp_s0 = var_s4 & 0xFFFF;
            if (temp_s0 >= 2U) {
                break;
            }
            temp_v0_2 = allocEntity();
            if (temp_v0_2 != NULL) {
                do { M2C_FIELD(temp_v0_2, s16 *, 0) = (s16) (M2C_FIELD(M2C_FIELD(arg0, void **, 0x54), u16 *, 0) + ((s32) (*((temp_s0 * 4) + __base_D_80075E28) << 0x10) >> 0x11)); } while (0);
                M2C_FIELD(temp_v0_2, s16 *, 2) = (s16) (M2C_FIELD(M2C_FIELD(arg0, void **, 0x54), u16 *, 2) + ((s32) (*(((temp_s0 * 4) | 2) + __base_D_80075E28) << 0x10) >> 0x11));
                temp_s1 = nextRandom();
                temp_lo = (nextRandom() >> 5); temp_s0_2 = temp_lo + 0x800;
                temp_s1_2 = ((u32) (temp_s1 & 0xFFFF) >> 6); temp_s1_2 += 0x733;
                temp_lo = angleSin(temp_s0_2) * temp_s1_2;
                M2C_FIELD(temp_v0_2, s32 *, 0x20) = (s32) (temp_lo >> 8);
                M2C_FIELD(temp_v0_2, s32 *, 0x24) = (s32) ((s32) (angleCos(temp_s0_2, temp_lo) * temp_s1_2) >> 8);
                if (M2C_FIELD(temp_v0_2, s16 *, 0) > 0) {
                    M2C_FIELD(temp_v0_2, s32 *, 0x20) = (s32) -M2C_FIELD(temp_v0_2, s32 *, 0x20);
                    M2C_FIELD(temp_v0_2, s32 *, 0x24) = (s32) -M2C_FIELD(temp_v0_2, s32 *, 0x24);
                }
                M2C_FIELD(temp_v0_2, s8 *, 0x78) = 8;
                do { M2C_FIELD(temp_v0_2, s32 *, 0x80) = (s32) M2C_FIELD(arg0, s32 *, 0x80); } while (0);
                M2C_FIELD(temp_v0_2, s16 *, 0x10) = 0x800;
                M2C_FIELD(temp_v0_2, s16 *, 0xE) = 0x800;
                M2C_FIELD(temp_v0_2, s16 *, 0xC) = 0x800;
                temp_v0_3 = M2C_FIELD(M2C_FIELD(arg0, void **, 0x54), u16 *, 0x6A) + var_s4;
                M2C_FIELD(temp_v0_2, s16 *, 0x6A) = temp_v0_3;
                M2C_FIELD(temp_v0_2, s32 *, 0x38) = (s32) (temp_v0_3 & 0xFFFF);
            }
            M2C_FIELD(M2C_FIELD(arg0, void **, 0x54), s16 *, 0x64) = 1;
            temp_v0_2 = allocEntity();/*__repair_loop_weight*/do {
            var_s4 += 1;} while (0);
            if (temp_v0_2 != NULL) {
                M2C_FIELD(temp_v0_2, u16 *, 0) = (u16) M2C_FIELD(M2C_FIELD(arg0, void **, 0x54), u16 *, 0);
                M2C_FIELD(temp_v0_2, u16 *, 2) = (u16) M2C_FIELD(M2C_FIELD(arg0, void **, 0x54), u16 *, 2);
                temp_copy = (s32) M2C_FIELD(arg0, s32 *, 0x80);
                M2C_FIELD(temp_v0_2, s8 *, 0x78) = 7;
                M2C_FIELD(temp_v0_2, s32 *, 0x80) = temp_copy;
                temp_v0_5 = M2C_FIELD(M2C_FIELD(arg0, void **, 0x54), u16 *, 0x6A) + 0x13;
                M2C_FIELD(temp_v0_2, s16 *, 0x6A) = temp_v0_5;
                M2C_FIELD(temp_v0_2, s32 *, 0x38) = (s32) (temp_v0_5 & 0xFFFF);
                M2C_FIELD(temp_v0_2, s8 *, 0x75) = (s8) (M2C_FIELD(M2C_FIELD(arg0, void **, 0x54), u8 *, 0x75) + 1);
            }
        }
    }
    temp_v0_6 = ~((s32) M2C_FIELD(arg0, s32 *, 0x3C) >> 0xC);
    M2C_FIELD(arg0, s8 *, 0x73) = temp_v0_6;
    M2C_FIELD(arg0, s8 *, 0x72) = temp_v0_6;
    M2C_FIELD(arg0, s8 *, 0x71) = temp_v0_6;
}
