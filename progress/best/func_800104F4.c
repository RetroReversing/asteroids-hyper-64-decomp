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
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */

extern char D_10000B8[];
extern u32 D_8006DFE0;
extern u32 D_8006DFE4;
extern s32 D_8006E034;
extern s32 D_8006E038;
extern char D_800FDC30[];
extern char D_800FDD38[];

void *func_800104F4(void *arg0, u32 arg1, s32 *arg2) {
    void *ret;
    
    s32 sp4;
    s32 sp8;
    s32 spC;
    s32 sp10;
    s32 sp14;
    s32 sp18;
    s32 sp1C;
    s32 sp20;
    s32 sp24;
    s32 sp28;
    s32 sp2C;
    s32 sp30;
    s32 sp34;
    s32 sp38;
    s32 sp3C;
    s32 sp40;
    s32 sp44;
    s32 sp48;
    s32 sp4C;
    s32 sp50;
    void *sp58;
    u8 temp_t9;
    void *temp_fp;
    void *temp_fp_10;
    void *temp_fp_11;
    void *temp_fp_12;
    void *temp_fp_13;
    void *temp_fp_14;
    void *temp_fp_15;
    void *temp_fp_16;
    void *temp_fp_17;
    void *temp_fp_18;
    void *temp_fp_19;
    void *temp_fp_20;
    void *temp_fp_21;
    void *temp_fp_22;
    void *temp_fp_2;
    void *temp_fp_3;
    void *temp_fp_4;
    void *temp_fp_5;
    void *temp_fp_6;
    void *temp_fp_7;
    void *temp_fp_8;
    void *temp_fp_9;
    union { void * pointer; s32 value; } __repair_phase_storage;

    if (arg1 >= (u32) D_8006DFE0) {
        return arg0;
    }
    __repair_phase_storage.pointer = (arg1 * 0x18) + D_800FDD38;
    sp58 = __repair_phase_storage.pointer;
    if (M2C_FIELD(__repair_phase_storage.pointer, u8 *, 0x14) == 0) {
        *arg2 = 0;
        return arg0;
    }
    temp_t9 = M2C_FIELD(sp58, u8 *, 0x15);
    __repair_phase_storage.value = (s32) temp_t9;
    if (temp_t9 < (u32) D_8006DFE4) {
        temp_fp_2 = arg0 + 8;
        temp_fp_3 = temp_fp_2 + 8;
        sp4 = 0xD7000002;
        temp_fp_4 = temp_fp_3 + 8;
        sp8 = 0x80008000;
        temp_fp_5 = temp_fp_4 + 8;
        spC = 0xE3001801;
        temp_fp_6 = temp_fp_5 + 8;
        sp10 = 0xE3001A01;
        temp_fp_7 = temp_fp_6 + 8;
        sp14 = 0xE3001001;
        sp18 = 0xE200001C;
        temp_fp_8 = temp_fp_7 + 8;
        sp1C = 0x504340;
        sp20 = 0xFCFFFFFF;
        temp_fp_9 = temp_fp_8 + 8;
        temp_fp_10 = temp_fp_9 + 8;
        sp24 = 0xFFFCF438;
        temp_fp_11 = temp_fp_10 + 8;
        temp_fp_12 = temp_fp_11 + 8;
        sp28 = 0x07080200;
        temp_fp_13 = temp_fp_12 + 8;
        temp_fp_14 = temp_fp_13 + 8;
        sp2C = 0x073FF100;
        sp30 = 0xF5101000;
        temp_fp_15 = temp_fp_14 + 8;
        sp34 = 0x80200;
        sp38 = 0x7C07C;
        sp3C = 0xF5900100;
        sp40 = 0x071FF200;
        sp44 = 0xF5880900;
        sp48 = 0x01080200;
        sp4C = 0x0107C07C;
        sp50 = 0xE3000000;
        M2C_FIELD(arg0, s32 *, 0) = 0xDE000000;
        M2C_FIELD(arg0, s32 **, 4) = D_10000B8;
        temp_fp_16 = temp_fp_15 + 8;
        M2C_FIELD(arg0, s32 *, 8) = 0xD7000002;
        M2C_FIELD(temp_fp_2, s32 *, 4) = 0x80008000;
        M2C_FIELD(temp_fp_2, s32 *, 8) = 0xE3001801;
        M2C_FIELD(temp_fp_3, s32 *, 4) = 0x40;
        M2C_FIELD(temp_fp_3, s32 *, 8) = 0xE3001A01;
        M2C_FIELD(temp_fp_4, s32 *, 4) = 0x30;
        temp_fp_17 = temp_fp_16 + 8;
        M2C_FIELD(temp_fp_4, s32 *, 8) = 0xE3001001;
        M2C_FIELD(temp_fp_5, s32 *, 4) = 0;
        M2C_FIELD(temp_fp_5, s32 *, 8) = 0xE200001C;
        temp_fp_18 = temp_fp_17 + 8;
        M2C_FIELD(temp_fp_6, s32 *, 4) = 0x504340;
        M2C_FIELD(temp_fp_6, s32 *, 8) = 0xFCFFFFFF;
        M2C_FIELD(temp_fp_7, s32 *, 4) = 0xFFFCF438;
        M2C_FIELD(temp_fp_7, s32 *, 8) = 0xFD100000;
        temp_fp_19 = temp_fp_18 + 8;
        sp50 = 0xE3000A01;
        M2C_FIELD(temp_fp_8, s32 *, 4) = (s32) M2C_FIELD(sp58, s32 *, 0x10);
        M2C_FIELD(temp_fp_8, s32 *, 8) = 0xF5100000;
        M2C_FIELD(temp_fp_9, s32 *, 4) = 0x07080200;
        M2C_FIELD(temp_fp_9, s32 *, 8) = 0xE6000000;
        M2C_FIELD(temp_fp_10, s32 *, 4) = 0;
        M2C_FIELD(temp_fp_10, s32 *, 8) = 0xF3000000;
        M2C_FIELD(temp_fp_11, s32 *, 4) = 0x073FF100;
        M2C_FIELD(temp_fp_11, s32 *, 8) = 0xE7000000;
        M2C_FIELD(temp_fp_12, s32 *, 4) = 0;
        temp_fp_20 = temp_fp_19 + 8;
        M2C_FIELD(temp_fp_12, s32 *, 8) = 0xF5101000;
        M2C_FIELD(temp_fp_13, s32 *, 4) = 0x80200;
        M2C_FIELD(temp_fp_13, s32 *, 8) = 0xF2000000;
        M2C_FIELD(temp_fp_14, s32 *, 4) = 0x7C07C;
        M2C_FIELD(temp_fp_14, s32 *, 8) = 0xFD900000;
        M2C_FIELD(temp_fp_15, s32 *, 4) = (s32) *((__repair_phase_storage.value * 4) + D_800FDC30);
        temp_fp_21 = temp_fp_20 + 8;
        M2C_FIELD(temp_fp_15, s32 *, 8) = 0xF5900100;
        M2C_FIELD(temp_fp_16, s32 *, 4) = 0x07080200;
        M2C_FIELD(temp_fp_16, s32 *, 8) = 0xE6000000;
        M2C_FIELD(temp_fp_17, s32 *, 4) = 0;
        M2C_FIELD(temp_fp_17, s32 *, 8) = 0xF3000000;
        temp_fp_22 = temp_fp_21 + 8;
        M2C_FIELD(temp_fp_18, s32 *, 4) = 0x071FF200;
        M2C_FIELD(temp_fp_18, s32 *, 8) = 0xE7000000;
        M2C_FIELD(temp_fp_19, s32 *, 4) = 0;
        M2C_FIELD(temp_fp_19, s32 *, 8) = 0xF5880900;
        temp_fp = temp_fp_22 + 8;
        M2C_FIELD(temp_fp_20, s32 *, 4) = 0x01080200;
        M2C_FIELD(temp_fp_20, s32 *, 8) = 0xF2000000;
        M2C_FIELD(temp_fp_21, s32 *, 4) = 0x0107C07C;
        M2C_FIELD(temp_fp_21, s32 *, 8) = 0xE3000A01;
        M2C_FIELD(temp_fp_22, s32 *, 4) = 0x100000;
        M2C_FIELD(temp_fp_22, s32 *, 8) = 0xE7000000;
        M2C_FIELD(temp_fp, s32 *, 4) = 0;
        D_8006E034 = 0;
        D_8006E038 = 0;
        *arg2 = 1;
        ret = temp_fp + 8;
    } else {
        *arg2 = 0;
        ret = arg0;
    }
    return ret;
}
