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

void dmaRomToRam(s32, s32, s32); /* matched callee */
void func_80065A54(s32); /* matched callee */
void relocateSoundBank(s32); /* matched callee */
void func_80065CCC(void *, s32); /* matched callee */
extern M2C_UNK D_80000AB0;
extern M2C_UNK D_80000FC8;
extern s32 sAudioHeapEnd;
extern s32 gAudioHeapTop;
extern M2C_UNK sSoundSlots;

void func_8001212C(void) {
    M2C_UNK sp10;
    M2C_UNK sp528;
    M2C_UNK *var_s0;
    M2C_UNK *var_s1;
    M2C_UNK *var_s1_2;
    M2C_UNK *var_s2;
    M2C_UNK *var_s3;
    M2C_UNK *var_v0;
    M2C_UNK *var_v0_2;
    M2C_UNK *var_v1;
    M2C_UNK *var_v1_2;
    M2C_UNK *var_v1_3;
    s32 temp_a0;
    s32 temp_a1;
    s32 temp_a1_2;
    s32 temp_a1_3;
    s32 temp_s0;
    s32 temp_s0_2;
    s32 temp_s4;
    s32 var_s4;
    u32 var_s5;
    u32 var_s5_2;
    u32 var_s5_3;
    u32 var_s5_4;

    var_v1 = &sp10;
    var_v0 = &D_80000AB0;
    do {
        M2C_FIELD(var_v1, s32 *, 0) = (s32) M2C_FIELD(var_v0, s32 *, 0);
        M2C_FIELD(var_v1, s32 *, 4) = (s32) M2C_FIELD(var_v0, s32 *, 4);
        M2C_FIELD(var_v1, s32 *, 8) = (s32) M2C_FIELD(var_v0, s32 *, 8);
        M2C_FIELD(var_v1, s32 *, 0xC) = (s32) M2C_FIELD(var_v0, s32 *, 0xC);
        var_v0 += 4;
        var_v1 += 4;
    } while (var_v0 != (&D_80000AB0 + 0x510));
    M2C_FIELD(var_v1, s32 *, 0) = (s32) M2C_FIELD(var_v0, s32 *, 0);
    M2C_FIELD(var_v1, s32 *, 4) = (s32) M2C_FIELD(var_v0, s32 *, 4);
    var_v1_2 = &sp528;
    var_v0_2 = &D_80000FC8;
    do {
        M2C_FIELD(var_v1_2, s32 *, 0) = (s32) M2C_FIELD(var_v0_2, s32 *, 0);
        M2C_FIELD(var_v1_2, s32 *, 4) = (s32) M2C_FIELD(var_v0_2, s32 *, 4);
        M2C_FIELD(var_v1_2, s32 *, 8) = (s32) M2C_FIELD(var_v0_2, s32 *, 8);
        M2C_FIELD(var_v1_2, s32 *, 0xC) = (s32) M2C_FIELD(var_v0_2, s32 *, 0xC);
        var_v0_2 += 4;
        var_v1_2 += 4;
    } while (var_v0_2 != (&D_80000FC8 + 0x510));
    M2C_FIELD(var_v1_2, s32 *, 0) = (s32) M2C_FIELD(var_v0_2, s32 *, 0);
    M2C_FIELD(var_v1_2, s32 *, 4) = (s32) M2C_FIELD(var_v0_2, s32 *, 4);
    var_s5 = 0;
    var_v1_3 = &sSoundSlots;
    do {
        M2C_FIELD(var_v1_3, s32 *, 0) = 0;
        M2C_FIELD(var_v1_3, s32 *, 4) = 0;
        M2C_FIELD(var_v1_3, s32 *, 8) = 0;
        M2C_FIELD(var_v1_3, s8 *, 0xC) = 0;
        M2C_FIELD(var_v1_3, s8 *, 0xD) = 0;
        var_s5 += 1;
        var_v1_3 += 4;
    } while (var_s5 < 0xA3U);
    var_s4 = sAudioHeapEnd;
    var_s5_2 = 0;
    var_s3 = &sp528;
    var_s1 = &sp10;
    var_s2 = &sSoundSlots;
    do {
        if (M2C_FIELD(var_s1, s32 *, 0) != 0) {
            temp_a1 = ((u32) (var_s4 + 0xF) >> 4) * 0x10;
            M2C_FIELD(var_s2, s32 *, 0) = temp_a1;
            temp_s0 = ((u32) (M2C_FIELD(var_s1, s32 *, 4) + 0xF) >> 4) * 0x10;
            dmaRomToRam(M2C_FIELD(var_s1, s32 *, 0), temp_a1, temp_s0);
            temp_s4 = var_s4 + temp_s0;
            temp_a1_2 = ((u32) (temp_s4 + 0xF) >> 4) * 0x10;
            M2C_FIELD(var_s2, s32 *, 4) = temp_a1_2;
            temp_s0_2 = ((u32) (M2C_FIELD(var_s3, s32 *, 4) + 0xF) >> 4) * 0x10;
            dmaRomToRam(M2C_FIELD(var_s3, s32 *, 0), temp_a1_2, temp_s0_2);
            var_s4 = temp_s4 + temp_s0_2;
        }
        var_s3 += 2;
        var_s1 += 2;
        var_s5_2 += 1;
        var_s2 += 4;
    } while (var_s5_2 < 0xA3U);
    var_s5_3 = 0;
    var_s1_2 = &sSoundSlots;
    M2C_FIELD(&sSoundSlots, s8 *, 0x4C) = 1;
    M2C_FIELD(&sSoundSlots, s8 *, 0x5C) = 1;
    M2C_FIELD(&sSoundSlots, s8 *, 0x7C) = 1;
    M2C_FIELD(&sSoundSlots, s8 *, 0xAC) = 1;
    M2C_FIELD(&sSoundSlots, s8 *, 0x18C) = 1;
    M2C_FIELD(&sSoundSlots, s8 *, 0x1EC) = 1;
    M2C_FIELD(&sSoundSlots, s8 *, 0x28C) = 1;
    M2C_FIELD(&sSoundSlots, s8 *, 0x2CC) = 1;
    M2C_FIELD(&sSoundSlots, s8 *, 0x38C) = 1;
    M2C_FIELD(&sSoundSlots, s8 *, 0x3BC) = 1;
    M2C_FIELD(&sSoundSlots, s8 *, 0x42C) = 1;
    M2C_FIELD(&sSoundSlots, s8 *, 0x48C) = 1;
    M2C_FIELD(&sSoundSlots, s8 *, 0x4BC) = 1;
    M2C_FIELD(&sSoundSlots, s8 *, 0x53C) = 1;
    M2C_FIELD(&sSoundSlots, s8 *, 0x55C) = 1;
    M2C_FIELD(&sSoundSlots, s8 *, 0x5BC) = 1;
    M2C_FIELD(&sSoundSlots, s8 *, 0x60C) = 1;
    M2C_FIELD(&sSoundSlots, s8 *, 0x72C) = 1;
    M2C_FIELD(&sSoundSlots, s8 *, 0x7DC) = 1;
    M2C_FIELD(&sSoundSlots, s8 *, 0x81C) = 1;
    M2C_FIELD(&sSoundSlots, s8 *, 0x8AC) = 1;
    M2C_FIELD(&sSoundSlots, s8 *, 0x9AC) = 1;
    M2C_FIELD(&sSoundSlots, s8 *, 0x9BC) = 1;
    M2C_FIELD(&sSoundSlots, s8 *, 0x9CC) = 1;
    M2C_FIELD(&sSoundSlots, s8 *, 0x9DC) = 1;
    M2C_FIELD(&sSoundSlots, s8 *, 0x9EC) = 1;
    M2C_FIELD(&sSoundSlots, s8 *, 0x9FC) = 1;
    M2C_FIELD(&sSoundSlots, s8 *, 0xA0C) = 1;
    M2C_FIELD(&sSoundSlots, s8 *, 0xA1C) = 1;
    M2C_FIELD(&sSoundSlots, s8 *, 0xA2C) = 1;
    gAudioHeapTop = var_s4;
    func_80065A54(M2C_FIELD(&sSoundSlots, s32 *, 0x10));
    func_80065A54(M2C_FIELD(&sSoundSlots, s32 *, 0x20));
    func_80065A54(M2C_FIELD(&sSoundSlots, s32 *, 0x40));
    func_80065A54(M2C_FIELD(&sSoundSlots, s32 *, 0x50));
    func_80065A54(M2C_FIELD(&sSoundSlots, s32 *, 0x60));
    func_80065A54(M2C_FIELD(&sSoundSlots, s32 *, 0x70));
    func_80065A54(M2C_FIELD(&sSoundSlots, s32 *, 0x80));
    func_80065A54(M2C_FIELD(&sSoundSlots, s32 *, 0x90));
    func_80065A54(M2C_FIELD(&sSoundSlots, s32 *, 0xA0));
    func_80065A54(M2C_FIELD(&sSoundSlots, s32 *, 0xB0));
    func_80065A54(M2C_FIELD(&sSoundSlots, s32 *, 0xC0));
    func_80065A54(M2C_FIELD(&sSoundSlots, s32 *, 0xD0));
    func_80065A54(M2C_FIELD(&sSoundSlots, s32 *, 0xE0));
    func_80065A54(M2C_FIELD(&sSoundSlots, s32 *, 0xF0));
    func_80065A54(M2C_FIELD(&sSoundSlots, s32 *, 0x110));
    func_80065A54(M2C_FIELD(&sSoundSlots, s32 *, 0x120));
    func_80065A54(M2C_FIELD(&sSoundSlots, s32 *, 0x130));
    func_80065A54(M2C_FIELD(&sSoundSlots, s32 *, 0x150));
    func_80065A54(M2C_FIELD(&sSoundSlots, s32 *, 0x170));
    func_80065A54(M2C_FIELD(&sSoundSlots, s32 *, 0x180));
    func_80065A54(M2C_FIELD(&sSoundSlots, s32 *, 0x190));
    func_80065A54(M2C_FIELD(&sSoundSlots, s32 *, 0x1B0));
    func_80065A54(M2C_FIELD(&sSoundSlots, s32 *, 0x1D0));
    func_80065A54(M2C_FIELD(&sSoundSlots, s32 *, 0x1E0));
    func_80065A54(M2C_FIELD(&sSoundSlots, s32 *, 0x1F0));
    func_80065A54(M2C_FIELD(&sSoundSlots, s32 *, 0x200));
    func_80065A54(M2C_FIELD(&sSoundSlots, s32 *, 0x210));
    func_80065A54(M2C_FIELD(&sSoundSlots, s32 *, 0x220));
    func_80065A54(M2C_FIELD(&sSoundSlots, s32 *, 0x250));
    func_80065A54(M2C_FIELD(&sSoundSlots, s32 *, 0x260));
    func_80065A54(M2C_FIELD(&sSoundSlots, s32 *, 0x270));
    func_80065A54(M2C_FIELD(&sSoundSlots, s32 *, 0x280));
    func_80065A54(M2C_FIELD(&sSoundSlots, s32 *, 0x290));
    func_80065A54(M2C_FIELD(&sSoundSlots, s32 *, 0x2B0));
    func_80065A54(M2C_FIELD(&sSoundSlots, s32 *, 0x2C0));
    func_80065A54(M2C_FIELD(&sSoundSlots, s32 *, 0x2E0));
    func_80065A54(M2C_FIELD(&sSoundSlots, s32 *, 0x310));
    func_80065A54(M2C_FIELD(&sSoundSlots, s32 *, 0x330));
    func_80065A54(M2C_FIELD(&sSoundSlots, s32 *, 0x350));
    func_80065A54(M2C_FIELD(&sSoundSlots, s32 *, 0x370));
    func_80065A54(M2C_FIELD(&sSoundSlots, s32 *, 0x380));
    func_80065A54(M2C_FIELD(&sSoundSlots, s32 *, 0x3A0));
    func_80065A54(M2C_FIELD(&sSoundSlots, s32 *, 0x3B0));
    func_80065A54(M2C_FIELD(&sSoundSlots, s32 *, 0x3D0));
    func_80065A54(M2C_FIELD(&sSoundSlots, s32 *, 0x400));
    func_80065A54(M2C_FIELD(&sSoundSlots, s32 *, 0x410));
    func_80065A54(M2C_FIELD(&sSoundSlots, s32 *, 0x420));
    func_80065A54(M2C_FIELD(&sSoundSlots, s32 *, 0x440));
    func_80065A54(M2C_FIELD(&sSoundSlots, s32 *, 0x480));
    func_80065A54(M2C_FIELD(&sSoundSlots, s32 *, 0x4A0));
    func_80065A54(M2C_FIELD(&sSoundSlots, s32 *, 0x4B0));
    func_80065A54(M2C_FIELD(&sSoundSlots, s32 *, 0x4F0));
    func_80065A54(M2C_FIELD(&sSoundSlots, s32 *, 0x500));
    func_80065A54(M2C_FIELD(&sSoundSlots, s32 *, 0x520));
    func_80065A54(M2C_FIELD(&sSoundSlots, s32 *, 0x530));
    func_80065A54(M2C_FIELD(&sSoundSlots, s32 *, 0x550));
    func_80065A54(M2C_FIELD(&sSoundSlots, s32 *, 0x560));
    func_80065A54(M2C_FIELD(&sSoundSlots, s32 *, 0x570));
    func_80065A54(M2C_FIELD(&sSoundSlots, s32 *, 0x580));
    func_80065A54(M2C_FIELD(&sSoundSlots, s32 *, 0x590));
    func_80065A54(M2C_FIELD(&sSoundSlots, s32 *, 0x5A0));
    func_80065A54(M2C_FIELD(&sSoundSlots, s32 *, 0x5B0));
    func_80065A54(M2C_FIELD(&sSoundSlots, s32 *, 0x5D0));
    func_80065A54(M2C_FIELD(&sSoundSlots, s32 *, 0x600));
    func_80065A54(M2C_FIELD(&sSoundSlots, s32 *, 0x610));
    func_80065A54(M2C_FIELD(&sSoundSlots, s32 *, 0x6B0));
    func_80065A54(M2C_FIELD(&sSoundSlots, s32 *, 0x6D0));
    func_80065A54(M2C_FIELD(&sSoundSlots, s32 *, 0x6E0));
    func_80065A54(M2C_FIELD(&sSoundSlots, s32 *, 0x700));
    func_80065A54(M2C_FIELD(&sSoundSlots, s32 *, 0x710));
    func_80065A54(M2C_FIELD(&sSoundSlots, s32 *, 0x720));
    func_80065A54(M2C_FIELD(&sSoundSlots, s32 *, 0x730));
    func_80065A54(M2C_FIELD(&sSoundSlots, s32 *, 0x730));
    func_80065A54(M2C_FIELD(&sSoundSlots, s32 *, 0x740));
    func_80065A54(M2C_FIELD(&sSoundSlots, s32 *, 0x750));
    func_80065A54(M2C_FIELD(&sSoundSlots, s32 *, 0x770));
    func_80065A54(M2C_FIELD(&sSoundSlots, s32 *, 0x790));
    func_80065A54(M2C_FIELD(&sSoundSlots, s32 *, 0x7C0));
    func_80065A54(M2C_FIELD(&sSoundSlots, s32 *, 0x7D0));
    func_80065A54(M2C_FIELD(&sSoundSlots, s32 *, 0x7E0));
    func_80065A54(M2C_FIELD(&sSoundSlots, s32 *, 0x7F0));
    func_80065A54(M2C_FIELD(&sSoundSlots, s32 *, 0x800));
    func_80065A54(M2C_FIELD(&sSoundSlots, s32 *, 0x810));
    func_80065A54(M2C_FIELD(&sSoundSlots, s32 *, 0x820));
    func_80065A54(M2C_FIELD(&sSoundSlots, s32 *, 0x830));
    func_80065A54(M2C_FIELD(&sSoundSlots, s32 *, 0x840));
    func_80065A54(M2C_FIELD(&sSoundSlots, s32 *, 0x8A0));
    func_80065A54(M2C_FIELD(&sSoundSlots, s32 *, 0x8B0));
    func_80065A54(M2C_FIELD(&sSoundSlots, s32 *, 0x8C0));
    func_80065A54(M2C_FIELD(&sSoundSlots, s32 *, 0x8D0));
    func_80065A54(M2C_FIELD(&sSoundSlots, s32 *, 0x8F0));
    func_80065A54(M2C_FIELD(&sSoundSlots, s32 *, 0x930));
    func_80065A54(M2C_FIELD(&sSoundSlots, s32 *, 0x9A0));
    func_80065A54(M2C_FIELD(&sSoundSlots, s32 *, 0x9B0));
    func_80065A54(M2C_FIELD(&sSoundSlots, s32 *, 0x9C0));
    func_80065A54(M2C_FIELD(&sSoundSlots, s32 *, 0x9D0));
    func_80065A54(M2C_FIELD(&sSoundSlots, s32 *, 0x9E0));
    func_80065A54(M2C_FIELD(&sSoundSlots, s32 *, 0x9F0));
    func_80065A54(M2C_FIELD(&sSoundSlots, s32 *, 0xA00));
    func_80065A54(M2C_FIELD(&sSoundSlots, s32 *, 0xA10));
    func_80065A54(M2C_FIELD(&sSoundSlots, s32 *, 0xA20));
    do {
        temp_a0 = M2C_FIELD(var_s1_2, s32 *, 4);
        var_s5_3 += 1;
        if (temp_a0 != 0) {
            relocateSoundBank(temp_a0);
        }
        var_s1_2 += 4;
    } while (var_s5_3 < 0xA3U);
    var_s5_4 = 0;
    var_s0 = &sSoundSlots;
    do {
        temp_a1_3 = M2C_FIELD(var_s0, s32 *, 0);
        var_s5_4 += 1;
        if (temp_a1_3 != 0) {
            func_80065CCC(M2C_FIELD(var_s0, M2C_UNK **, 4), temp_a1_3);
        }
        var_s0 += 4;
    } while (var_s5_4 < 0xA3U);
}
