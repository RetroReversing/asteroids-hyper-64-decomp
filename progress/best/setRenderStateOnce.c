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

extern u8 D_10000B8[];
extern M2C_UNK D_10000E0;
extern void *gDisplayListPtr;
extern s32 sRenderStateMask;

void setRenderStateOnce(s32 arg0) {
    M2C_UNK *var_v0;
    M2C_UNK *var_v0_2;
    M2C_UNK *var_v0_3;
    s32 var_t0;
    s32 var_t0_2;
    s32 var_t0_3;
    s32 var_t1;
    s32 var_t1_2;
    s32 var_t2;
    s32 var_t3;
    void *temp_a0;
    void *temp_a1;
    void *temp_a1_2;
    void *temp_a1_3;
    void *temp_a1_4;
    void *temp_a1_5;
    void *temp_a1_6;
    void *temp_a2;
    void *temp_a2_2;
    void *temp_a2_3;
    void *temp_a2_4;
    void *temp_a3;
    void *temp_v0;
    void *temp_v1;
    void *temp_v1_2;
    void *var_a0;
    void *var_a1;
    void *var_a1_2;
    void *var_a2;
    void *var_a2_2;
    void *var_a2_3;
    void *var_v1;
    void *var_v1_2;
    void *var_v1_3;

    if (arg0 == 1) {
        if (!(sRenderStateMask & 1)) {
            var_t0 = 0x552230;
            goto block_3;
        }
    } else if (arg0 == 2) {
        if (!(sRenderStateMask & 2)) {
            var_t2 = 0xFCFFFFFF;
            var_t0_2 = 0xFFFCF87C;
            var_t1 = 0x552078;
            sRenderStateMask = arg0;
            var_v1 = gDisplayListPtr + 8;
            M2C_FIELD(gDisplayListPtr, s32 *, 0) = 0xE7000000;
            M2C_FIELD(gDisplayListPtr, s32 *, 4) = 0;
            var_a1 = var_v1 + 8;
            M2C_FIELD(var_v1, s32 *, 4) = 0x80008000;
            var_a2 = var_v1 + 0x10;
            M2C_FIELD(var_v1, s32 *, 8) = 0xDE000000;
            var_v0 = D_10000B8;
            goto block_40;
        }
    } else if (arg0 == 4) {
        if (!(sRenderStateMask & 4)) {
            var_t0 = 0x5041C8;
block_3:
            sRenderStateMask = arg0;
            var_v1_2 = gDisplayListPtr + 8;
            M2C_FIELD(gDisplayListPtr, s32 *, 0) = 0xE7000000;
            M2C_FIELD(gDisplayListPtr, s32 *, 4) = 0;
            var_a0 = var_v1_2 + 8;
            var_a2_2 = var_v1_2 + 0x10;
            M2C_FIELD(gDisplayListPtr, s32 *, 8) = 0xD7000000;
            M2C_FIELD(var_v1_2, s32 *, 8) = 0xDE000000;
            var_v0_2 = D_10000B8;
            /* Duplicate return node #4. Try simplifying control flow for better match */
            gDisplayListPtr = var_v1_2;
            gDisplayListPtr = var_a0;
            M2C_FIELD(var_v1_2, s32 *, 4) = 0;
            M2C_FIELD(var_a0, M2C_UNK **, 4) = var_v0_2;
            temp_a0 = var_v1_2 + 0x18;
            gDisplayListPtr = var_a2_2;
            gDisplayListPtr = temp_a0;
            M2C_FIELD(var_v1_2, s32 *, 0x10) = 0xFCFFFFFF;
            M2C_FIELD(var_a2_2, s32 *, 4) = 0xFFFE793C;
            gDisplayListPtr = var_v1_2 + 0x20;
            M2C_FIELD(var_v1_2, s32 *, 0x18) = 0xE200001C;
            M2C_FIELD((var_v1_2 + 0x18), s32 *, 4) = var_t0;
        }
    } else if (arg0 == 8) {
        if (!(sRenderStateMask & 8)) {
            var_t1_2 = 0xFCFFFFFF;
            var_t0_3 = 0xFFFCF87C;
            goto block_14;
        }
    } else if (arg0 == 0x10) {
        if (!(sRenderStateMask & 0x10)) {
            var_t0 = 0x552230;
            sRenderStateMask = arg0;
            var_v1_2 = gDisplayListPtr + 8;
            M2C_FIELD(gDisplayListPtr, s32 *, 0) = 0xE7000000;
            M2C_FIELD(gDisplayListPtr, s32 *, 4) = 0;
            var_a0 = var_v1_2 + 8;
            var_a2_2 = var_v1_2 + 0x10;
            M2C_FIELD(gDisplayListPtr, s32 *, 8) = 0xD7000000;
            M2C_FIELD(var_v1_2, s32 *, 8) = 0xDE000000;
            var_v0_2 = &D_10000E0;
            /* Duplicate return node #4. Try simplifying control flow for better match */
            gDisplayListPtr = var_v1_2;
            gDisplayListPtr = var_a0;
            M2C_FIELD(var_v1_2, s32 *, 4) = 0;
            M2C_FIELD(var_a0, M2C_UNK **, 4) = var_v0_2;
            temp_a0 = var_v1_2 + 0x18;
            gDisplayListPtr = var_a2_2;
            gDisplayListPtr = temp_a0;
            M2C_FIELD(var_v1_2, s32 *, 0x10) = 0xFCFFFFFF;
            M2C_FIELD(var_a2_2, s32 *, 4) = 0xFFFE793C;
            gDisplayListPtr = var_v1_2 + 0x20;
            M2C_FIELD(var_v1_2, s32 *, 0x18) = 0xE200001C;
            M2C_FIELD(temp_a0, s32 *, 4) = var_t0;
        }
    } else if (arg0 == 0x20) {
        if (!(sRenderStateMask & 0x20)) {
            sRenderStateMask = arg0;
            temp_v1 = gDisplayListPtr + 8;
            M2C_FIELD(gDisplayListPtr, s32 *, 0) = 0xE7000000;
            M2C_FIELD(gDisplayListPtr, s32 *, 4) = 0;
            temp_a1 = temp_v1 + 8;
            M2C_FIELD(temp_v1, s32 *, 4) = 0x80008000;
            temp_a2 = temp_v1 + 0x10;
            M2C_FIELD(temp_v1, s32 *, 8) = 0xDE000000;
            gDisplayListPtr = temp_v1;
            gDisplayListPtr = temp_a1;
            M2C_FIELD(gDisplayListPtr, s32 *, 8) = 0xD7000002;
            M2C_FIELD(temp_a1, M2C_UNK **, 4) = &D_10000E0;
            temp_a1_2 = temp_v1 + 0x18;
            gDisplayListPtr = temp_a2;
            M2C_FIELD(temp_v1, s32 *, 0x10) = 0xFC127E24;
            M2C_FIELD(temp_a2, s32 *, 4) = -0x604;
            temp_a2_2 = temp_v1 + 0x20;
            gDisplayListPtr = temp_a1_2;
            gDisplayListPtr = temp_a2_2;
            gDisplayListPtr = temp_v1 + 0x28;
            M2C_FIELD(temp_v1, s32 *, 0x18) = 0xE200001C;
            M2C_FIELD(temp_a1_2, s32 *, 4) = 0x552078;
            M2C_FIELD(temp_v1, s32 *, 0x20) = 0xE3000C00;
            M2C_FIELD(temp_a2_2, s32 *, 4) = 0x80000;
        }
    } else if (arg0 == 0x40) {
        if (!(sRenderStateMask & 4)) {
            var_t0 = 0x504240;
            sRenderStateMask = arg0;
            var_v1_2 = gDisplayListPtr + 8;
            M2C_FIELD(gDisplayListPtr, s32 *, 0) = 0xE7000000;
            M2C_FIELD(gDisplayListPtr, s32 *, 4) = 0;
            var_a0 = var_v1_2 + 8;
            var_a2_2 = var_v1_2 + 0x10;
            M2C_FIELD(gDisplayListPtr, s32 *, 8) = 0xD7000000;
            M2C_FIELD(var_v1_2, s32 *, 8) = 0xDE000000;
            var_v0_2 = &D_10000E0;
            gDisplayListPtr = var_v1_2;
            gDisplayListPtr = var_a0;
            M2C_FIELD(var_v1_2, s32 *, 4) = 0;
            M2C_FIELD(var_a0, M2C_UNK **, 4) = var_v0_2;
            temp_a0 = var_v1_2 + 0x18;
            gDisplayListPtr = var_a2_2;
            gDisplayListPtr = temp_a0;
            M2C_FIELD(var_v1_2, s32 *, 0x10) = 0xFCFFFFFF;
            M2C_FIELD(var_a2_2, s32 *, 4) = 0xFFFE793C;
            gDisplayListPtr = var_v1_2 + 0x20;
            M2C_FIELD(var_v1_2, s32 *, 0x18) = 0xE200001C;
            M2C_FIELD(temp_a0, s32 *, 4) = var_t0;
        }
    } else if (arg0 == 0x80) {
        if (!(sRenderStateMask & 0x80)) {
            sRenderStateMask = arg0;
            temp_v1_2 = gDisplayListPtr + 8;
            M2C_FIELD(gDisplayListPtr, s32 *, 0) = 0xE7000000;
            M2C_FIELD(gDisplayListPtr, s32 *, 4) = 0;
            temp_a1_3 = temp_v1_2 + 8;
            M2C_FIELD(gDisplayListPtr, s32 *, 8) = 0xD7000002;
            temp_a3 = temp_v1_2 + 0x10;
            M2C_FIELD(temp_v1_2, s32 *, 8) = 0xDE000000;
            M2C_FIELD(temp_v1_2, s32 *, 4) = 0x80008000;
            temp_a2_3 = temp_v1_2 + 0x18;
            M2C_FIELD(temp_a1_3, M2C_UNK **, 4) = &D_10000E0;
            gDisplayListPtr = temp_v1_2;
            gDisplayListPtr = temp_a1_3;
            temp_a1_4 = temp_v1_2 + 0x20;
            M2C_FIELD(temp_v1_2, s32 *, 0x10) = 0xFC127E24;
            M2C_FIELD(temp_a3, s32 *, 4) = -0x604;
            M2C_FIELD(temp_v1_2, s32 *, 0x18) = 0xE3000C00;
            M2C_FIELD(temp_a2_3, s32 *, 4) = 0x80000;
            gDisplayListPtr = temp_a3;
            gDisplayListPtr = temp_a2_3;
            gDisplayListPtr = temp_a1_4;
            gDisplayListPtr = temp_v1_2 + 0x28;
            M2C_FIELD(temp_v1_2, s32 *, 0x20) = 0xE200001C;
            M2C_FIELD(temp_a1_4, s32 *, 4) = 0x5041C8;
        }
    } else if (arg0 == 0x100) {
        if (!(sRenderStateMask & 0x100)) {
            var_t2 = 0xFCFFFFFF;
            var_t0_2 = 0xFFFCF279;
            var_t1 = 0x553078;
            sRenderStateMask = arg0;
            var_v1 = gDisplayListPtr + 8;
            M2C_FIELD(gDisplayListPtr, s32 *, 0) = 0xE7000000;
            M2C_FIELD(gDisplayListPtr, s32 *, 4) = 0;
            var_a1 = var_v1 + 8;
            M2C_FIELD(var_v1, s32 *, 4) = 0x80008000;
            var_a2 = var_v1 + 0x10;
            M2C_FIELD(var_v1, s32 *, 8) = 0xDE000000;
            var_v0 = D_10000B8;
            goto block_40;
        }
    } else if (arg0 == 0x200) {
        if (!(sRenderStateMask & 0x200)) {
            var_t1_2 = 0xFCFFFFFF;
            var_t0_3 = 0xFFFCF279;
block_14:
            var_t3 = 0x504240;
            sRenderStateMask = arg0;
            var_v1_3 = gDisplayListPtr + 8;
            M2C_FIELD(gDisplayListPtr, s32 *, 0) = 0xE7000000;
            M2C_FIELD(gDisplayListPtr, s32 *, 4) = 0;
            var_a1_2 = var_v1_3 + 8;
            M2C_FIELD(var_v1_3, s32 *, 4) = 0x80008000;
            var_a2_3 = var_v1_3 + 0x10;
            M2C_FIELD(var_v1_3, s32 *, 8) = 0xDE000000;
            var_v0_3 = D_10000B8;
            /* Duplicate return node #15. Try simplifying control flow for better match */
            gDisplayListPtr = var_v1_3;
            gDisplayListPtr = var_a1_2;
            M2C_FIELD(var_v1_3, s32 *, 0) = 0xD7000002;
            M2C_FIELD(var_a1_2, M2C_UNK **, 4) = var_v0_3;
            temp_a1_5 = var_v1_3 + 0x18;
            gDisplayListPtr = var_a2_3;
            M2C_FIELD(var_v1_3, s32 *, 0x10) = var_t1_2;
            M2C_FIELD(var_a2_3, s32 *, 4) = var_t0_3;
            temp_a2_4 = var_v1_3 + 0x20;
            M2C_FIELD(var_v1_3, s32 *, 0x18) = 0xE3000C00;
            M2C_FIELD(temp_a1_5, s32 *, 4) = 0x80000;
            gDisplayListPtr = temp_a1_5;
            gDisplayListPtr = temp_a2_4;
            gDisplayListPtr = var_v1_3 + 0x28;
            M2C_FIELD(var_v1_3, s32 *, 0x20) = 0xE200001C;
            M2C_FIELD(temp_a2_4, s32 *, 4) = var_t3;
        }
    } else if (arg0 == 0x400) {
        if (!(sRenderStateMask & 0x100)) {
            var_t1_2 = 0xFC121824;
            var_t0_3 = 0xFF33FFFF;
            var_t3 = 0x443078;
            sRenderStateMask = arg0;
            var_v1_3 = gDisplayListPtr + 8;
            M2C_FIELD(gDisplayListPtr, s32 *, 0) = 0xE7000000;
            M2C_FIELD(gDisplayListPtr, s32 *, 4) = 0;
            var_a1_2 = var_v1_3 + 8;
            M2C_FIELD(var_v1_3, s32 *, 4) = 0x80008000;
            var_a2_3 = var_v1_3 + 0x10;
            M2C_FIELD(var_v1_3, s32 *, 8) = 0xDE000000;
            var_v0_3 = &D_10000E0;
            gDisplayListPtr = var_v1_3;
            gDisplayListPtr = var_a1_2;
            M2C_FIELD(var_v1_3, s32 *, 0) = 0xD7000002;
            M2C_FIELD(var_a1_2, M2C_UNK **, 4) = var_v0_3;
            temp_a1_5 = var_v1_3 + 0x18;
            gDisplayListPtr = var_a2_3;
            M2C_FIELD(var_v1_3, s32 *, 0x10) = var_t1_2;
            M2C_FIELD(var_a2_3, s32 *, 4) = var_t0_3;
            temp_a2_4 = var_v1_3 + 0x20;
            M2C_FIELD(var_v1_3, s32 *, 0x18) = 0xE3000C00;
            M2C_FIELD(temp_a1_5, s32 *, 4) = 0x80000;
            gDisplayListPtr = temp_a1_5;
            gDisplayListPtr = temp_a2_4;
            gDisplayListPtr = var_v1_3 + 0x28;
            M2C_FIELD(var_v1_3, s32 *, 0x20) = 0xE200001C;
            M2C_FIELD(temp_a2_4, s32 *, 4) = var_t3;
        }
    } else if ((arg0 == 0x800) && !(sRenderStateMask & 0x800)) {
        var_t2 = 0xFC121824;
        var_t0_2 = 0xFF33FFFF;
        var_t1 = 0x504340;
        sRenderStateMask = arg0;
        var_v1 = gDisplayListPtr + 8;
        M2C_FIELD(gDisplayListPtr, s32 *, 0) = 0xE7000000;
        M2C_FIELD(gDisplayListPtr, s32 *, 4) = 0;
        var_a1 = var_v1 + 8;
        M2C_FIELD(var_v1, s32 *, 4) = 0x80008000;
        var_a2 = var_v1 + 0x10;
        M2C_FIELD(var_v1, s32 *, 8) = 0xDE000000;
        var_v0 = &D_10000E0;
block_40:
        M2C_FIELD(var_v1, s32 *, 0) = 0xD7000002;
        M2C_FIELD(var_a1, M2C_UNK **, 4) = var_v0;
        temp_v0 = var_v1 + 0x18;
        gDisplayListPtr = var_v1;
        gDisplayListPtr = var_a1;
        temp_a1_6 = var_v1 + 0x20;
        gDisplayListPtr = var_a2;
        gDisplayListPtr = temp_v0;
        M2C_FIELD(var_v1, s32 *, 0x10) = var_t2;
        M2C_FIELD(var_a2, s32 *, 4) = var_t0_2;
        M2C_FIELD(var_v1, s32 *, 0x18) = 0xE200001C;
        M2C_FIELD(temp_v0, s32 *, 4) = var_t1;
        gDisplayListPtr = temp_a1_6;
        gDisplayListPtr = var_v1 + 0x28;
        M2C_FIELD(var_v1, s32 *, 0x20) = 0xE3000C00;
        M2C_FIELD(temp_a1_6, s32 *, 4) = 0x80000;
    }
}
