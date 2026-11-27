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

extern void *gDisplayListPtr;
extern s32 D_80071F90;
extern s32 D_80071F94;
extern s32 D_80075F60;
extern void *sSceneLights;
extern s32 sSoundPage;

void func_8001E8E0(void) {
    void *temp_a2;
    void *temp_a2_2;
    void *temp_a2_3;
    void *temp_a2_4;
    void *temp_v1;
    void *temp_v1_2;
    void *temp_v1_3;

    if ((D_80071F90 != 0) && (D_80071F94 != 0)) {
        if (sSoundPage == 1) {
            M2C_FIELD(sSceneLights, s8 *, 0x40) = 0x55;
            M2C_FIELD(sSceneLights, s8 *, 0x41) = 0x55;
            M2C_FIELD(sSceneLights, s8 *, 0x42) = 0x55;
            M2C_FIELD(sSceneLights, s8 *, 0x44) = 0x55;
            M2C_FIELD(sSceneLights, s8 *, 0x45) = 0x55;
            M2C_FIELD(sSceneLights, s8 *, 0x46) = 0x55;
            M2C_FIELD(sSceneLights, u8 *, 0x48) = 0xC3;
            M2C_FIELD(sSceneLights, u8 *, 0x49) = 0xC3;
            M2C_FIELD(sSceneLights, u8 *, 0x4A) = 0xC3;
            M2C_FIELD(sSceneLights, u8 *, 0x4C) = 0xC3;
            M2C_FIELD(sSceneLights, u8 *, 0x4D) = 0xC3;
            M2C_FIELD(sSceneLights, u8 *, 0x4E) = 0xC3;
            M2C_FIELD(sSceneLights, s8 *, 0x50) = -0x7F;
            M2C_FIELD(sSceneLights, s8 *, 0x51) = 0;
            M2C_FIELD(sSceneLights, s8 *, 0x52) = 0;
            M2C_FIELD(sSceneLights, s8 *, 0x53) = 0x7F;
            M2C_FIELD(sSceneLights, s8 *, 0x58) = 0;
            M2C_FIELD(sSceneLights, s8 *, 0x59) = 0;
            M2C_FIELD(sSceneLights, u8 *, 0x5A) = 0xE6;
            M2C_FIELD(sSceneLights, s8 *, 0x5C) = 0;
            M2C_FIELD(sSceneLights, s8 *, 0x5D) = 0;
            M2C_FIELD(sSceneLights, u8 *, 0x5E) = 0xE6;
            M2C_FIELD(sSceneLights, s8 *, 0x60) = -0x7F;
            M2C_FIELD(sSceneLights, s8 *, 0x61) = 0;
            M2C_FIELD(sSceneLights, s8 *, 0x62) = 0;
            M2C_FIELD(sSceneLights, s8 *, 0x63) = 0x7F;
            /* Duplicate return node #4. Try simplifying control flow for better match */
            temp_v1 = gDisplayListPtr + 8;
            M2C_FIELD(gDisplayListPtr, s32 *, 0) = 0xDB020000;
            M2C_FIELD(gDisplayListPtr, s32 *, 4) = 0x18;
            temp_a2 = temp_v1 + 8;
            M2C_FIELD(temp_v1, s32 **, 4) = (void *) (sSceneLights + 0x48);
            gDisplayListPtr = temp_v1;
            gDisplayListPtr = temp_a2;
            M2C_FIELD(gDisplayListPtr, s32 *, 8) = 0xDC08060A;
            gDisplayListPtr = temp_v1 + 0x10;
            M2C_FIELD(temp_v1, s32 *, 8) = 0xDC08090A;
            M2C_FIELD(temp_a2, s32 **, 4) = (void *) (sSceneLights + 0x40);
            return;
        }
        if (sSoundPage == 2) {
            M2C_FIELD(sSceneLights, s8 *, 0x40) = 0x78;
            M2C_FIELD(sSceneLights, s8 *, 0x41) = 0x78;
            M2C_FIELD(sSceneLights, s8 *, 0x42) = 0x78;
            M2C_FIELD(sSceneLights, s8 *, 0x44) = 0x78;
            M2C_FIELD(sSceneLights, s8 *, 0x45) = 0x78;
            M2C_FIELD(sSceneLights, s8 *, 0x46) = 0x78;
            M2C_FIELD(sSceneLights, u8 *, 0x48) = 0x82;
            M2C_FIELD(sSceneLights, s8 *, 0x49) = 0;
            M2C_FIELD(sSceneLights, s8 *, 0x4A) = 0;
            M2C_FIELD(sSceneLights, u8 *, 0x4C) = 0x82;
            M2C_FIELD(sSceneLights, s8 *, 0x4D) = 0;
            M2C_FIELD(sSceneLights, s8 *, 0x4E) = 0;
            M2C_FIELD(sSceneLights, s8 *, 0x50) = -0x7F;
            M2C_FIELD(sSceneLights, s8 *, 0x51) = -0x7F;
            M2C_FIELD(sSceneLights, s8 *, 0x52) = 0;
            M2C_FIELD(sSceneLights, s8 *, 0x53) = 0x7F;
            /* Duplicate return node #7. Try simplifying control flow for better match */
            temp_a2_2 = gDisplayListPtr;
            temp_v1_2 = gDisplayListPtr + 8;
            gDisplayListPtr = temp_v1_2;
            M2C_FIELD(temp_a2_2, s32 *, 0) = 0xDB020000;
            M2C_FIELD(temp_a2_2, s32 *, 4) = 0x18;
            temp_a2_3 = temp_v1_2 + 8;
            gDisplayListPtr = temp_a2_3;
            M2C_FIELD(gDisplayListPtr, s32 *, 8) = 0xDC08060A;
            gDisplayListPtr = temp_v1_2 + 0x10;
            M2C_FIELD(temp_v1_2, s32 *, 8) = 0xDC08090A;
            M2C_FIELD(temp_v1_2, s32 **, 4) = (void *) (sSceneLights + 0x48);
            M2C_FIELD(temp_a2_3, s32 **, 4) = (void *) (sSceneLights + 0x40);
            return;
        }
        if (sSoundPage == 3) {
            M2C_FIELD(sSceneLights, s8 *, 0x40) = 0x78;
            M2C_FIELD(sSceneLights, s8 *, 0x41) = 0x78;
            M2C_FIELD(sSceneLights, s8 *, 0x42) = 0x78;
            M2C_FIELD(sSceneLights, s8 *, 0x44) = 0x78;
            M2C_FIELD(sSceneLights, s8 *, 0x45) = 0x78;
            M2C_FIELD(sSceneLights, s8 *, 0x46) = 0x78;
            M2C_FIELD(sSceneLights, u8 *, 0x48) = 0xFF;
            M2C_FIELD(sSceneLights, u8 *, 0x49) = 0xA0;
            M2C_FIELD(sSceneLights, s8 *, 0x4A) = 0;
            M2C_FIELD(sSceneLights, u8 *, 0x4C) = 0xFF;
            M2C_FIELD(sSceneLights, u8 *, 0x4D) = 0xA0;
            M2C_FIELD(sSceneLights, s8 *, 0x4E) = 0;
            M2C_FIELD(sSceneLights, s8 *, 0x50) = -0x7F;
            M2C_FIELD(sSceneLights, s8 *, 0x51) = 0x7F;
            M2C_FIELD(sSceneLights, s8 *, 0x52) = 0xA;
            M2C_FIELD(sSceneLights, s8 *, 0x53) = 0x7F;
            /* Duplicate return node #7. Try simplifying control flow for better match */
            temp_a2_2 = gDisplayListPtr;
            temp_v1_2 = gDisplayListPtr + 8;
            gDisplayListPtr = temp_v1_2;
            M2C_FIELD(temp_a2_2, s32 *, 0) = 0xDB020000;
            M2C_FIELD(temp_a2_2, s32 *, 4) = 0x18;
            temp_a2_3 = temp_v1_2 + 8;
            gDisplayListPtr = temp_a2_3;
            M2C_FIELD(gDisplayListPtr, s32 *, 8) = 0xDC08060A;
            gDisplayListPtr = temp_v1_2 + 0x10;
            M2C_FIELD(temp_v1_2, s32 *, 8) = 0xDC08090A;
            M2C_FIELD(temp_v1_2, s32 **, 4) = (void *) (sSceneLights + 0x48);
            M2C_FIELD(temp_a2_3, s32 **, 4) = (void *) (sSceneLights + 0x40);
            return;
        }
        if (sSoundPage == 4) {
            if (D_80075F60 == 0) {
                M2C_FIELD(sSceneLights, s8 *, 0x40) = 0x6E;
                M2C_FIELD(sSceneLights, s8 *, 0x41) = 0x6E;
                M2C_FIELD(sSceneLights, s8 *, 0x42) = 0x6E;
                M2C_FIELD(sSceneLights, s8 *, 0x44) = 0x6E;
                M2C_FIELD(sSceneLights, s8 *, 0x45) = 0x6E;
                M2C_FIELD(sSceneLights, s8 *, 0x46) = 0x6E;
                M2C_FIELD(sSceneLights, s8 *, 0x48) = 0;
                M2C_FIELD(sSceneLights, u8 *, 0x49) = 0x96;
                M2C_FIELD(sSceneLights, s8 *, 0x4A) = 0;
                M2C_FIELD(sSceneLights, s8 *, 0x4C) = 0;
                M2C_FIELD(sSceneLights, u8 *, 0x4D) = 0x96;
                M2C_FIELD(sSceneLights, s8 *, 0x4E) = 0;
                M2C_FIELD(sSceneLights, s8 *, 0x50) = 0x7F;
                M2C_FIELD(sSceneLights, s8 *, 0x51) = 0x7F;
                M2C_FIELD(sSceneLights, s8 *, 0x52) = 0xA;
                M2C_FIELD(sSceneLights, s8 *, 0x53) = 0x7F;
                /* Duplicate return node #7. Try simplifying control flow for better match */
                temp_a2_2 = gDisplayListPtr;
                temp_v1_2 = gDisplayListPtr + 8;
                gDisplayListPtr = temp_v1_2;
                M2C_FIELD(temp_a2_2, s32 *, 0) = 0xDB020000;
                M2C_FIELD(temp_a2_2, s32 *, 4) = 0x18;
                temp_a2_3 = temp_v1_2 + 8;
                gDisplayListPtr = temp_a2_3;
                M2C_FIELD(gDisplayListPtr, s32 *, 8) = 0xDC08060A;
                gDisplayListPtr = temp_v1_2 + 0x10;
                M2C_FIELD(temp_v1_2, s32 *, 8) = 0xDC08090A;
                M2C_FIELD(temp_v1_2, s32 **, 4) = (void *) (sSceneLights + 0x48);
                M2C_FIELD(temp_a2_3, s32 **, 4) = (void *) (sSceneLights + 0x40);
                return;
            }
            M2C_FIELD(sSceneLights, s8 *, 0x40) = 0x50;
            M2C_FIELD(sSceneLights, s8 *, 0x41) = 0x50;
            M2C_FIELD(sSceneLights, s8 *, 0x42) = 0x50;
            M2C_FIELD(sSceneLights, s8 *, 0x44) = 0x50;
            M2C_FIELD(sSceneLights, s8 *, 0x45) = 0x50;
            M2C_FIELD(sSceneLights, s8 *, 0x46) = 0x50;
            M2C_FIELD(sSceneLights, s8 *, 0x48) = 0;
            M2C_FIELD(sSceneLights, u8 *, 0x49) = 0x96;
            M2C_FIELD(sSceneLights, s8 *, 0x4A) = 0;
            M2C_FIELD(sSceneLights, s8 *, 0x4C) = 0;
            M2C_FIELD(sSceneLights, u8 *, 0x4D) = 0x96;
            M2C_FIELD(sSceneLights, s8 *, 0x4E) = 0;
            M2C_FIELD(sSceneLights, s8 *, 0x50) = 0x7F;
            M2C_FIELD(sSceneLights, s8 *, 0x51) = 0x7F;
            M2C_FIELD(sSceneLights, s8 *, 0x52) = 0xA;
            M2C_FIELD(sSceneLights, s8 *, 0x53) = 0x7F;
            M2C_FIELD(sSceneLights, s8 *, 0x58) = 0x46;
            M2C_FIELD(sSceneLights, s8 *, 0x59) = 0x46;
            M2C_FIELD(sSceneLights, s8 *, 0x5A) = 0x46;
            M2C_FIELD(sSceneLights, s8 *, 0x5C) = 0x46;
            M2C_FIELD(sSceneLights, s8 *, 0x5D) = 0x46;
            M2C_FIELD(sSceneLights, s8 *, 0x5E) = 0x46;
            M2C_FIELD(sSceneLights, s8 *, 0x60) = -0x7F;
            M2C_FIELD(sSceneLights, s8 *, 0x61) = -0x7F;
            M2C_FIELD(sSceneLights, s8 *, 0x62) = 0;
            M2C_FIELD(sSceneLights, s8 *, 0x63) = 0x7F;
            temp_v1 = gDisplayListPtr + 8;
            M2C_FIELD(gDisplayListPtr, s32 *, 0) = 0xDB020000;
            M2C_FIELD(gDisplayListPtr, s32 *, 4) = 0x18;
            temp_a2 = temp_v1 + 8;
            M2C_FIELD(temp_v1, s32 **, 4) = (void *) (sSceneLights + 0x48);
            gDisplayListPtr = temp_v1;
            gDisplayListPtr = temp_a2;
            M2C_FIELD(gDisplayListPtr, s32 *, 8) = 0xDC08060A;
            gDisplayListPtr = temp_v1 + 0x10;
            M2C_FIELD(temp_v1, s32 *, 8) = 0xDC08090A;
            M2C_FIELD(temp_a2, s32 **, 4) = (void *) (sSceneLights + 0x40);
            return;
        }
        if (sSoundPage == 5) {
            M2C_FIELD(sSceneLights, s8 *, 0x40) = 0x5A;
            M2C_FIELD(sSceneLights, s8 *, 0x41) = 0x5A;
            M2C_FIELD(sSceneLights, s8 *, 0x42) = 0x5A;
            M2C_FIELD(sSceneLights, s8 *, 0x44) = 0x5A;
            M2C_FIELD(sSceneLights, s8 *, 0x45) = 0x5A;
            M2C_FIELD(sSceneLights, s8 *, 0x46) = 0x5A;
            M2C_FIELD(sSceneLights, u8 *, 0x48) = 0xFF;
            M2C_FIELD(sSceneLights, u8 *, 0x49) = 0xFF;
            M2C_FIELD(sSceneLights, u8 *, 0x4A) = 0xFF;
            M2C_FIELD(sSceneLights, u8 *, 0x4C) = 0xFF;
            M2C_FIELD(sSceneLights, u8 *, 0x4D) = 0xFF;
            M2C_FIELD(sSceneLights, u8 *, 0x4E) = 0xFF;
            M2C_FIELD(sSceneLights, s8 *, 0x50) = 0;
            M2C_FIELD(sSceneLights, s8 *, 0x51) = 0x7F;
            M2C_FIELD(sSceneLights, s8 *, 0x52) = 0xA;
            M2C_FIELD(sSceneLights, s8 *, 0x53) = 0x7F;
            temp_a2_2 = gDisplayListPtr;
            temp_v1_2 = gDisplayListPtr + 8;
            gDisplayListPtr = temp_v1_2;
            M2C_FIELD(temp_a2_2, s32 *, 0) = 0xDB020000;
            M2C_FIELD(temp_a2_2, s32 *, 4) = 0x18;
            temp_a2_3 = temp_v1_2 + 8;
            gDisplayListPtr = temp_a2_3;
            M2C_FIELD(gDisplayListPtr, s32 *, 8) = 0xDC08060A;
            gDisplayListPtr = temp_v1_2 + 0x10;
            M2C_FIELD(temp_v1_2, s32 *, 8) = 0xDC08090A;
            M2C_FIELD(temp_v1_2, s32 **, 4) = (void *) (sSceneLights + 0x48);
            M2C_FIELD(temp_a2_3, s32 **, 4) = (void *) (sSceneLights + 0x40);
            return;
        }
        if (sSoundPage == 6) {
            if (D_80075F60 == 0) {
                M2C_FIELD(sSceneLights, s8 *, 0x40) = 0x64;
                M2C_FIELD(sSceneLights, s8 *, 0x41) = 0x64;
                M2C_FIELD(sSceneLights, s8 *, 0x42) = 0x64;
                M2C_FIELD(sSceneLights, s8 *, 0x44) = 0x64;
                M2C_FIELD(sSceneLights, s8 *, 0x45) = 0x64;
                M2C_FIELD(sSceneLights, s8 *, 0x46) = 0x64;
                M2C_FIELD(sSceneLights, s8 *, 0x48) = 0xA;
                M2C_FIELD(sSceneLights, u8 *, 0x49) = 0x96;
                M2C_FIELD(sSceneLights, u8 *, 0x4A) = 0xFF;
                M2C_FIELD(sSceneLights, s8 *, 0x4C) = 0xA;
                M2C_FIELD(sSceneLights, u8 *, 0x4D) = 0x96;
                M2C_FIELD(sSceneLights, u8 *, 0x4E) = 0xFF;
                M2C_FIELD(sSceneLights, s8 *, 0x50) = 0x7F;
                M2C_FIELD(sSceneLights, s8 *, 0x51) = 0x7F;
                M2C_FIELD(sSceneLights, s8 *, 0x52) = 0;
                M2C_FIELD(sSceneLights, s8 *, 0x53) = 0x7F;
            } else {
                M2C_FIELD(sSceneLights, s8 *, 0x40) = 0x5A;
                M2C_FIELD(sSceneLights, s8 *, 0x41) = 0x5A;
                M2C_FIELD(sSceneLights, s8 *, 0x42) = 0x5A;
                M2C_FIELD(sSceneLights, s8 *, 0x44) = 0x5A;
                M2C_FIELD(sSceneLights, s8 *, 0x45) = 0x5A;
                M2C_FIELD(sSceneLights, s8 *, 0x46) = 0x5A;
                M2C_FIELD(sSceneLights, u8 *, 0x48) = 0x8C;
                M2C_FIELD(sSceneLights, s8 *, 0x49) = 0x1E;
                M2C_FIELD(sSceneLights, s8 *, 0x4A) = 0x1E;
                M2C_FIELD(sSceneLights, u8 *, 0x4C) = 0x8C;
                M2C_FIELD(sSceneLights, s8 *, 0x4D) = 0x1E;
                M2C_FIELD(sSceneLights, s8 *, 0x4E) = 0x1E;
                M2C_FIELD(sSceneLights, s8 *, 0x50) = -0x7F;
                M2C_FIELD(sSceneLights, s8 *, 0x51) = -0x7F;
                M2C_FIELD(sSceneLights, s8 *, 0x52) = -0x28;
                M2C_FIELD(sSceneLights, s8 *, 0x53) = 0x7F;
            }
            temp_v1_3 = gDisplayListPtr + 8;
            M2C_FIELD(gDisplayListPtr, s32 *, 0) = 0xDB020000;
            M2C_FIELD(gDisplayListPtr, s32 *, 4) = 0x18;
            temp_a2_4 = temp_v1_3 + 8;
            gDisplayListPtr = temp_v1_3;
            gDisplayListPtr = temp_a2_4;
            M2C_FIELD(gDisplayListPtr, s32 *, 8) = 0xDC08060A;
            M2C_FIELD(temp_v1_3, s32 *, 8) = 0xDC08090A;
            M2C_FIELD(temp_v1_3, s32 **, 4) = (void *) (sSceneLights + 0x48);
            gDisplayListPtr = temp_v1_3 + 0x10;
            M2C_FIELD(temp_a2_4, s32 **, 4) = (void *) (sSceneLights + 0x40);
        }
    }
}
