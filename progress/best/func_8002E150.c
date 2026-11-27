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

extern signed char D_800038E4;
extern signed char D_800038E5;
extern signed char D_800038E6;
extern int D_80004278;
extern int D_8000427C;
extern int D_80004280;
extern int D_80004284;
void func_80022BD4();
extern void *gDisplayListPtr;
extern u8 D_80072818;
extern s32 D_8007282C;
extern char D_800729B4[];

void func_8002E150(void) {
    s8 sp18;
    s8 sp19;
    s8 sp1A;
    s32 sp20;
    s32 sp24;
    s32 sp28;
    s32 sp2C;
    s32 temp_a0_2;
    s32 temp_a1_2;
    s32 temp_a3;
    s32 temp_t0;
    s32 temp_t2;
    s32 temp_v1_2;
    s32 var_a0;
    s32 var_s0;
    s32 var_s0_2;
    s32 var_v1;
    u32 temp_a1;
    void *temp_a0;
    void *temp_a0_3;
    void *temp_a2;
    void *temp_t1;
    void *temp_v1;
    void *temp_v1_3;

    sp18 = D_800038E4;
    sp19 = D_800038E5;
    sp1A = D_800038E6;
    sp20 = D_80004278;
    sp24 = D_8000427C;
    sp28 = D_80004280;
    sp2C = D_80004284;
    if (D_8007282C == 3) {
        var_s0 = 0;
        var_v1 = 0 & 0xFFFF;
        do {
            var_s0 += 1;
            func_80022BD4((&sp20)[var_v1], 0x3C, (var_v1 * 0x19) + 0x5A, 0x3F800000, (s32) &sp18, 0);
            var_v1 = var_s0 & 0xFFFF;
        } while ((u32) (var_s0 & 0xFFFF) < 4U);
        var_s0_2 = 0;
        temp_v1 = gDisplayListPtr + 8;
        M2C_FIELD(gDisplayListPtr, s32 *, 0) = 0xE3000A01;
        M2C_FIELD(gDisplayListPtr, s32 *, 4) = 0;
        temp_a0 = temp_v1 + 8;
        gDisplayListPtr = temp_v1;
        gDisplayListPtr = temp_a0;
        M2C_FIELD(gDisplayListPtr, s32 *, 8) = 0xFCFFFFFF;
        M2C_FIELD(temp_v1, s32 *, 4) = 0xFFFDF6FB;
        gDisplayListPtr = temp_v1 + 0x10;
        M2C_FIELD(temp_v1, s32 *, 8) = 0xE200001C;
        M2C_FIELD(temp_a0, s32 *, 4) = 0x0F0A4000;
        var_a0 = 0 & 0xFFFF;
        do {
            temp_v1_2 = var_a0 * 0x19;
            temp_a2 = gDisplayListPtr + 8;
            M2C_FIELD(gDisplayListPtr, s32 *, 0) = 0xFA000000;
            M2C_FIELD(gDisplayListPtr, s32 *, 4) = 0xFF0000FF;
            temp_t1 = temp_a2 + 8;
            gDisplayListPtr = temp_a2;
            temp_t2 = ((temp_v1_2 + 0x64) & 0x3FF) * 4;
            temp_a3 = (((temp_v1_2 + 0x6E) & 0x3FF) * 4) | 0xF6000000;
            gDisplayListPtr = temp_t1;
            M2C_FIELD(temp_a2, s32 *, 4) = (s32) (temp_t2 | 0xF0000);
            temp_a1 = (u8) *(s32 *)(var_a0 + (D_80072818 * 4) + D_800729B4) >> 1;
            temp_a1_2 = temp_a1 + 0x3C;
            temp_t0 = temp_a1_2 << 0xE;
            temp_a0_2 = (0x32 - temp_a1) & 0xFFFF;
            M2C_FIELD(gDisplayListPtr, s32 *, 8) = (s32) (temp_t0 | temp_a3);
            if (temp_a0_2 != 0) {
                temp_v1_3 = temp_a2 + 0x10;
                gDisplayListPtr = temp_v1_3;
                gDisplayListPtr = temp_a2 + 0x18;
                M2C_FIELD(temp_a2, s32 *, 8) = 0xFA002000;
                M2C_FIELD(temp_t1, s32 *, 4) = 0x200000;
                M2C_FIELD(temp_a2, s32 *, 0x10) = (s32) ((((temp_a0_2 + temp_a1_2) & 0x3FF) << 0xE) | temp_a3);
                M2C_FIELD(temp_v1_3, s32 *, 4) = (s32) (temp_t0 | temp_t2);
            }
            var_s0_2 += 1;
            var_a0 = var_s0_2 & 0xFFFF;
        } while ((u32) (var_s0_2 & 0xFFFF) < 4U);
    }
    temp_a0_3 = gDisplayListPtr;
    gDisplayListPtr += 8;
    M2C_FIELD(temp_a0_3, s32 *, 0) = 0xE7000000;
    M2C_FIELD(temp_a0_3, s32 *, 4) = 0;
}
