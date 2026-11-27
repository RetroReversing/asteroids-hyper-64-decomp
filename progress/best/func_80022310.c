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

s32 loadNamedAsset(); /* extern */
extern M2C_UNK D_800034F0;
extern M2C_UNK D_80003500;
extern M2C_UNK D_80003510;
extern M2C_UNK D_80003524;
extern M2C_UNK D_80003538;
extern M2C_UNK D_8000354C;
extern M2C_UNK D_8000355C;
extern M2C_UNK D_8000356C;
extern M2C_UNK D_8000357C;
extern M2C_UNK D_8000358C;
extern s32 D_80072170;
extern s32 D_80072174;
extern s32 D_80072178;
extern s32 D_8007217C;
extern s32 D_80072180;
extern s32 D_80072184;
extern s32 D_80072188;
extern s32 D_8007218C;
extern s32 D_80072190;
extern s32 D_80072194;
extern M2C_UNK D_80072198;

void func_80022310(void) {
    s32 sp10;
    s16 var_a1;
    s16 var_a1_2;
    u32 var_a0;
    u32 var_a0_2;
    void *var_v1;
    void *var_v1_2;

    var_a0 = 0;
    var_a1 = 0x200;
    var_v1 = &D_80072198 + 0x410;
loop_1:
    if (var_a0 < 0x1AU) {
        M2C_FIELD(var_v1, s16 *, 0) = (s16) (var_a0 * 8);
        M2C_FIELD(var_v1, s16 *, 2) = 0;
        M2C_FIELD(var_v1, s16 *, 4) = var_a1;
        M2C_FIELD(var_v1, s16 *, 6) = 0;
        M2C_FIELD(var_v1, s16 *, 8) = (s16) (var_a0 << 9);
        M2C_FIELD(var_v1, s16 *, 0xA) = 0x200;
        M2C_FIELD(var_v1, s16 *, 0xC) = var_a1;
        M2C_FIELD(var_v1, s16 *, 0xE) = 0x200;
        var_v1 += 0x10;
        var_a1 += 0x200;
        var_a0 += 1;
        goto loop_1;
    }
    var_a0_2 = 0;
    var_a1_2 = 0x200;
    var_v1_2 = &D_80072198 + 0x300;
loop_4:
    if (var_a0_2 < 0xAU) {
        M2C_FIELD(var_v1_2, s16 *, 0) = (s16) (var_a0_2 * 8);
        M2C_FIELD(var_v1_2, s16 *, 2) = 8;
        M2C_FIELD(var_v1_2, s16 *, 4) = var_a1_2;
        M2C_FIELD(var_v1_2, s16 *, 6) = 0x200;
        M2C_FIELD(var_v1_2, s16 *, 8) = (s16) (var_a0_2 << 9);
        M2C_FIELD(var_v1_2, s16 *, 0xA) = 0x400;
        M2C_FIELD(var_v1_2, s16 *, 0xC) = var_a1_2;
        M2C_FIELD(var_v1_2, s16 *, 0xE) = 0x400;
        var_v1_2 += 0x10;
        var_a1_2 += 0x200;
        var_a0_2 += 1;
        goto loop_4;
    }
    M2C_FIELD(&D_80072198, s16 *, 0x2C0) = 0x68;
    M2C_FIELD(&D_80072198, s16 *, 0x2E0) = 0x60;
    M2C_FIELD(&D_80072198, s16 *, 0x280) = 0x50;
    M2C_FIELD(&D_80072198, s16 *, 0x3E0) = 0x70;
    M2C_FIELD(&D_80072198, s16 *, 0x2C4) = 0x1C00;
    M2C_FIELD(&D_80072198, s16 *, 0x2CC) = 0x1C00;
    M2C_FIELD(&D_80072198, s16 *, 0x3E8) = 0x1C00;
    M2C_FIELD(&D_80072198, s16 *, 0x3E4) = 0x1E00;
    M2C_FIELD(&D_80072198, s16 *, 0x3EC) = 0x1E00;
    M2C_FIELD(&D_80072198, s16 *, 0x288) = 0x1400;
    M2C_FIELD(&D_80072198, s16 *, 0x2C2) = 8;
    M2C_FIELD(&D_80072198, s16 *, 0x2C6) = 0x200;
    M2C_FIELD(&D_80072198, s16 *, 0x2C8) = 0x1A00;
    M2C_FIELD(&D_80072198, s16 *, 0x2CA) = 0x400;
    M2C_FIELD(&D_80072198, s16 *, 0x2CE) = 0x400;
    M2C_FIELD(&D_80072198, s16 *, 0x3E2) = 8;
    M2C_FIELD(&D_80072198, s16 *, 0x3E6) = 0x200;
    M2C_FIELD(&D_80072198, s16 *, 0x3EA) = 0x400;
    M2C_FIELD(&D_80072198, s16 *, 0x3EE) = 0x400;
    M2C_FIELD(&D_80072198, s16 *, 0x2E2) = 8;
    M2C_FIELD(&D_80072198, s16 *, 0x2E4) = 0x1A00;
    M2C_FIELD(&D_80072198, s16 *, 0x2E6) = 0x200;
    M2C_FIELD(&D_80072198, s16 *, 0x2E8) = 0x1800;
    M2C_FIELD(&D_80072198, s16 *, 0x2EA) = 0x400;
    M2C_FIELD(&D_80072198, s16 *, 0x2EC) = 0x1A00;
    M2C_FIELD(&D_80072198, s16 *, 0x2EE) = 0x400;
    M2C_FIELD(&D_80072198, s16 *, 0x282) = 8;
    M2C_FIELD(&D_80072198, s16 *, 0x284) = 0x1600;
    M2C_FIELD(&D_80072198, s16 *, 0x286) = 0x200;
    M2C_FIELD(&D_80072198, s16 *, 0x28A) = 0x400;
    M2C_FIELD(&D_80072198, s16 *, 0x28C) = 0x1600;
    M2C_FIELD(&D_80072198, s16 *, 0x28E) = 0x400;
    M2C_FIELD(&D_80072198, s16 *, 0x290) = 0x58;
    M2C_FIELD(&D_80072198, s16 *, 0x292) = 8;
    M2C_FIELD(&D_80072198, s16 *, 0x294) = 0x1800;
    M2C_FIELD(&D_80072198, s16 *, 0x29C) = 0x1800;
    M2C_FIELD(&D_80072198, s16 *, 0x218) = 0x2000;
    M2C_FIELD(&D_80072198, s16 *, 0x298) = 0x1600;
    M2C_FIELD(&D_80072198, s16 *, 0x3F0) = 0x88;
    M2C_FIELD(&D_80072198, s16 *, 0x214) = 0x2200;
    M2C_FIELD(&D_80072198, s16 *, 0x21C) = 0x2200;
    M2C_FIELD(&D_80072198, s16 *, 0x3F8) = 0x2200;
    M2C_FIELD(&D_80072198, s16 *, 0x2A0) = 0x90;
    M2C_FIELD(&D_80072198, s16 *, 0x3F4) = 0x2400;
    M2C_FIELD(&D_80072198, s16 *, 0x3FC) = 0x2400;
    M2C_FIELD(&D_80072198, s16 *, 0x2A8) = 0x2400;
    M2C_FIELD(&D_80072198, s16 *, 0x2B0) = 0x98;
    M2C_FIELD(&D_80072198, s16 *, 0x296) = 0x200;
    M2C_FIELD(&D_80072198, s16 *, 0x29A) = 0x400;
    M2C_FIELD(&D_80072198, s16 *, 0x29E) = 0x400;
    M2C_FIELD(&D_80072198, s16 *, 0x210) = 0x80;
    M2C_FIELD(&D_80072198, s16 *, 0x212) = 8;
    M2C_FIELD(&D_80072198, s16 *, 0x216) = 0x200;
    M2C_FIELD(&D_80072198, s16 *, 0x21A) = 0x400;
    M2C_FIELD(&D_80072198, s16 *, 0x21E) = 0x400;
    M2C_FIELD(&D_80072198, s16 *, 0x3F2) = 8;
    M2C_FIELD(&D_80072198, s16 *, 0x3F6) = 0x200;
    M2C_FIELD(&D_80072198, s16 *, 0x3FA) = 0x400;
    M2C_FIELD(&D_80072198, s16 *, 0x3FE) = 0x400;
    M2C_FIELD(&D_80072198, s16 *, 0x2A2) = 8;
    M2C_FIELD(&D_80072198, s16 *, 0x2A4) = 0x2600;
    M2C_FIELD(&D_80072198, s16 *, 0x2A6) = 0x200;
    M2C_FIELD(&D_80072198, s16 *, 0x2AA) = 0x400;
    M2C_FIELD(&D_80072198, s16 *, 0x2AC) = 0x2600;
    M2C_FIELD(&D_80072198, s16 *, 0x2AE) = 0x400;
    M2C_FIELD(&D_80072198, s16 *, 0x2B2) = 8;
    M2C_FIELD(&D_80072198, s16 *, 0x2B4) = 0x2800;
    M2C_FIELD(&D_80072198, s16 *, 0x2B6) = 0x200;
    M2C_FIELD(&D_80072198, s16 *, 0x2B8) = 0x2600;
    M2C_FIELD(&D_80072198, s16 *, 0x2D0) = 0xA0;
    M2C_FIELD(&D_80072198, s16 *, 0x2BC) = 0x2800;
    M2C_FIELD(&D_80072198, s16 *, 0x2D8) = 0x2800;
    M2C_FIELD(&D_80072198, s16 *, 0x3D0) = 0xA8;
    M2C_FIELD(&D_80072198, s16 *, 0x2D4) = 0x2A00;
    M2C_FIELD(&D_80072198, s16 *, 0x2DC) = 0x2A00;
    M2C_FIELD(&D_80072198, s16 *, 0x3D8) = 0x2A00;
    M2C_FIELD(&D_80072198, s16 *, 0x3A0) = 0xB0;
    M2C_FIELD(&D_80072198, s16 *, 0x3D4) = 0x2C00;
    M2C_FIELD(&D_80072198, s16 *, 0x3DC) = 0x2C00;
    M2C_FIELD(&D_80072198, s16 *, 0x3A8) = 0x2C00;
    M2C_FIELD(&D_80072198, s16 *, 0x270) = 0xB8;
    M2C_FIELD(&D_80072198, s16 *, 0x3A4) = 0x2E00;
    M2C_FIELD(&D_80072198, s16 *, 0x3AC) = 0x2E00;
    M2C_FIELD(&D_80072198, s16 *, 0x278) = 0x2E00;
    M2C_FIELD(&D_80072198, s16 *, 0x2BA) = 0x400;
    M2C_FIELD(&D_80072198, s16 *, 0x2BE) = 0x400;
    M2C_FIELD(&D_80072198, s16 *, 0x2D2) = 8;
    M2C_FIELD(&D_80072198, s16 *, 0x2D6) = 0x200;
    M2C_FIELD(&D_80072198, s16 *, 0x2DA) = 0x400;
    M2C_FIELD(&D_80072198, s16 *, 0x2DE) = 0x400;
    M2C_FIELD(&D_80072198, s16 *, 0x3D2) = 8;
    M2C_FIELD(&D_80072198, s16 *, 0x3D6) = 0x200;
    M2C_FIELD(&D_80072198, s16 *, 0x3DA) = 0x400;
    M2C_FIELD(&D_80072198, s16 *, 0x3DE) = 0x400;
    M2C_FIELD(&D_80072198, s16 *, 0x3A2) = 8;
    M2C_FIELD(&D_80072198, s16 *, 0x3A6) = 0x200;
    M2C_FIELD(&D_80072198, s16 *, 0x3AA) = 0x400;
    M2C_FIELD(&D_80072198, s16 *, 0x3AE) = 0x400;
    M2C_FIELD(&D_80072198, s16 *, 0x272) = 8;
    M2C_FIELD(&D_80072198, s16 *, 0x274) = 0x3000;
    M2C_FIELD(&D_80072198, s16 *, 0x276) = 0x200;
    M2C_FIELD(&D_80072198, s16 *, 0x27A) = 0x400;
    M2C_FIELD(&D_80072198, s16 *, 0x220) = 0xC0;
    M2C_FIELD(&D_80072198, s16 *, 0x230) = 0xC8;
    M2C_FIELD(&D_80072198, s16 *, 0x224) = 0x3200;
    M2C_FIELD(&D_80072198, s16 *, 0x22C) = 0x3200;
    M2C_FIELD(&D_80072198, s16 *, 0x238) = 0x3200;
    M2C_FIELD(&D_80072198, s16 *, 0x27C) = 0x3000;
    M2C_FIELD(&D_80072198, s16 *, 0x228) = 0x3000;
    M2C_FIELD(&D_80072198, s16 *, 0x234) = 0x3400;
    M2C_FIELD(&D_80072198, s16 *, 0x23C) = 0x3400;
    M2C_FIELD(&D_80072198, s16 *, 0x27E) = 0x400;
    M2C_FIELD(&D_80072198, s16 *, 0x222) = 8;
    M2C_FIELD(&D_80072198, s16 *, 0x226) = 0x200;
    M2C_FIELD(&D_80072198, s16 *, 0x22A) = 0x400;
    M2C_FIELD(&D_80072198, s16 *, 0x22E) = 0x400;
    M2C_FIELD(&D_80072198, s16 *, 0x232) = 8;
    M2C_FIELD(&D_80072198, s16 *, 0x236) = 0x200;
    M2C_FIELD(&D_80072198, s16 *, 0x23A) = 0x400;
    M2C_FIELD(&D_80072198, s16 *, 0x23E) = 0x400;
    M2C_FIELD(&D_80072198, s16 *, 0x400) = 0;
    M2C_FIELD(&D_80072198, s16 *, 0x402) = 0x10;
    M2C_FIELD(&D_80072198, s16 *, 0x404) = 0x200;
    M2C_FIELD(&D_80072198, s16 *, 0x406) = 0x400;
    M2C_FIELD(&D_80072198, s16 *, 0x408) = 0;
    M2C_FIELD(&D_80072198, s16 *, 0x40A) = 0x600;
    M2C_FIELD(&D_80072198, s16 *, 0x40C) = 0x200;
    M2C_FIELD(&D_80072198, s16 *, 0x40E) = 0x600;
    M2C_FIELD(&D_80072198, s16 *, 0x2F0) = 8;
    M2C_FIELD(&D_80072198, s16 *, 0x2F2) = 0x10;
    M2C_FIELD(&D_80072198, s16 *, 0x2F4) = 0x400;
    M2C_FIELD(&D_80072198, s16 *, 0x2F6) = 0x400;
    M2C_FIELD(&D_80072198, s16 *, 0x2F8) = 0x200;
    M2C_FIELD(&D_80072198, s16 *, 0x2FA) = 0x600;
    M2C_FIELD(&D_80072198, s16 *, 0x2FC) = 0x400;
    M2C_FIELD(&D_80072198, s16 *, 0x2FE) = 0x600;
    sp10 = 0;
    D_80072184 = loadNamedAsset(&D_800034F0, &sp10, 0, 0x400);
    D_80072188 = loadNamedAsset(&D_80003500, &sp10, 0);
    D_8007218C = loadNamedAsset(&D_80003510, &sp10, 0);
    D_80072190 = loadNamedAsset(&D_80003524, &sp10, 0);
    D_80072194 = loadNamedAsset(&D_80003538, &sp10, 0);
    D_80072170 = loadNamedAsset(&D_8000354C, &sp10, 0);
    D_80072174 = loadNamedAsset(&D_8000355C, &sp10, 0);
    D_80072178 = loadNamedAsset(&D_8000356C, &sp10, 0);
    D_8007217C = loadNamedAsset(&D_8000357C, &sp10, 0);
    D_80072180 = loadNamedAsset(&D_8000358C, &sp10, 0);
}
