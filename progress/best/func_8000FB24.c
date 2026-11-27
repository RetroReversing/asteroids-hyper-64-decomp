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

void func_8000FB24(void *arg0, void *arg1) {
    s32 temp_a0_3;
    s32 temp_v1;
    s32 var_v0;
    u16 temp_v1_4;
    u16 temp_v1_5;
    u16 temp_v1_8;
    u16 temp_v1_9;
    u32 *var_a2;
    u32 temp_a0;
    u32 temp_a0_2;
    u32 temp_v1_2;
    u32 temp_v1_3;
    u32 temp_v1_6;
    u32 temp_v1_7;
    void *temp_a0_4;
    void *temp_a0_5;
    void *temp_a1;
    void *temp_a2;
    void *temp_v0;

    temp_a2 = arg0 + 4;
    temp_a0 = M2C_FIELD(arg0, u32 *, 4);
    temp_a0_2 = temp_a0 >> 0x10;
    temp_v1 = ((((temp_a0 & 0xFF) << 8) + ((u32) (temp_a0 & 0xFF00) >> 8)) << 0x10) + (((temp_a0_2 & 0xFF) << 8) + (temp_a0_2 >> 8));
    M2C_FIELD(arg1, s32 *, 0) = temp_v1;
    var_a2 = temp_a2 + 4;
    if (temp_v1 & 8) {
        temp_v1_2 = M2C_FIELD(temp_a2, u32 *, 4);
        temp_v1_3 = temp_v1_2 >> 0x10;
        temp_a0_3 = ((((temp_v1_2 & 0xFF) << 8) + ((u32) (temp_v1_2 & 0xFF00) >> 8)) << 0x10) + (((temp_v1_3 & 0xFF) << 8) + (temp_v1_3 >> 8));
        var_v0 = temp_a0_3;
        if (temp_a0_3 < 0) {
            var_v0 = temp_a0_3 + 3;
        }
        M2C_FIELD(arg1, s32 *, 0x14) = (s32) (var_v0 >> 2);
        temp_v0 = var_a2 + 4;
        M2C_FIELD(arg1, void **, 4) = temp_v0;
        M2C_FIELD(arg1, s32 *, 8) = (s32) (var_a2 + 0xC);
        temp_v1_4 = M2C_FIELD(temp_v0, u16 *, 4);
        M2C_FIELD(temp_v0, u16 *, 4) = (u16) (((temp_v1_4 & 0xFF) << 8) + (temp_v1_4 >> 8));
        temp_a1 = M2C_FIELD(arg1, void **, 4);
        temp_v1_5 = M2C_FIELD(temp_a1, u16 *, 6);
        M2C_FIELD(temp_a1, u16 *, 6) = (u16) (((temp_v1_5 & 0xFF) << 8) + (temp_v1_5 >> 8));
        var_a2 += M2C_FIELD(arg1, s32 *, 0x14) * 4;
        M2C_FIELD(arg1, s32 *, 0) = (s32) (M2C_FIELD(arg1, s32 *, 0) & 3);
    } else {
        M2C_FIELD(arg1, s32 *, 0x14) = 0;
        M2C_FIELD(arg1, void **, 4) = NULL;
        M2C_FIELD(arg1, s32 *, 8) = 0;
    }
    temp_v1_6 = *var_a2;
    temp_v1_7 = temp_v1_6 >> 0x10;
    temp_a0_4 = var_a2 + 4;
    M2C_FIELD(arg1, s32 *, 0x18) = (s32) ((s32) (((((temp_v1_6 & 0xFF) << 8) + ((u32) (temp_v1_6 & 0xFF00) >> 8)) << 0x10) + (((temp_v1_7 & 0xFF) << 8) + (temp_v1_7 >> 8))) / 4);
    M2C_FIELD(arg1, void **, 0xC) = temp_a0_4;
    temp_v1_8 = M2C_FIELD(temp_a0_4, u16 *, 4);
    M2C_FIELD(temp_a0_4, u16 *, 4) = (u16) (((temp_v1_8 & 0xFF) << 8) + (temp_v1_8 >> 8));
    temp_a0_5 = M2C_FIELD(arg1, void **, 0xC);
    temp_v1_9 = M2C_FIELD(temp_a0_5, u16 *, 6);
    M2C_FIELD(temp_a0_5, u16 *, 6) = (u16) (((temp_v1_9 & 0xFF) << 8) + (temp_v1_9 >> 8));
    M2C_FIELD(arg1, void **, 0x10) = (void *) (var_a2 + 0xC);
}
