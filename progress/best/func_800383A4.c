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

void *allocEntity();
extern s32 D_80071778;
extern s16 D_80075E1C;
extern u16 sEmitterSerial;

void func_800383A4(void *arg0) {
int __repair_constant = 2;

    void *temp_v0;
    void *temp_v0_2;
    u16 w;

    D_80071778 = 0;
    do {
    (*(u16 *)&D_80075E1C) = 0;
    w = sEmitterSerial;
    M2C_FIELD(arg0, u8 *, 0x78) = 4;
    M2C_FIELD(arg0, u8 *, 0x75) = 9;
    M2C_FIELD(arg0, u8 *, 0x7A) = __repair_constant;
    M2C_FIELD(arg0, u8 *, 0x74) = __repair_constant;
    M2C_FIELD(arg0, u16 *, 0x10) = 0x2000;
    M2C_FIELD(arg0, u16 *, 0xE) = 0x2000;
    M2C_FIELD(arg0, u16 *, 0xC) = 0x2000;
    M2C_FIELD(arg0, u8 *, 0x73) = 0xFF;
    M2C_FIELD(arg0, u8 *, 0x72) = 0xFF;
    M2C_FIELD(arg0, u8 *, 0x71) = 0xFF;
    M2C_FIELD(arg0, u16 *, 0x6A) = w;
    } while (0);
    allocEntity();
    temp_v0 = allocEntity();
    if (temp_v0 != NULL) {
        w = M2C_FIELD(arg0, u16 *, 0x6A);
        M2C_FIELD(temp_v0, s32 *, 0x80) = 0x3F1;
        M2C_FIELD(temp_v0, u8 *, 0x73) = 0x18;
        M2C_FIELD(temp_v0, u8 *, 0x72) = 0x18;
        M2C_FIELD(temp_v0, u8 *, 0x71) = 0x18;
        M2C_FIELD(temp_v0, u8 *, 0x75) = 0;
        M2C_FIELD(temp_v0, u16 *, 0x10) = 0x2000;
        M2C_FIELD(temp_v0, u16 *, 0xE) = 0x2000;
        M2C_FIELD(temp_v0, u16 *, 0xC) = 0x2000;
        w = w + 2;
        M2C_FIELD(temp_v0, u16 *, 0x6A) = (s16) w;
        M2C_FIELD(arg0, s32 *, 0x34) = 0x18;
        M2C_FIELD(temp_v0, u8 *, 0x78) = 1;
    }
    temp_v0_2 = allocEntity(temp_v0);
    if (temp_v0_2 != NULL) {
        M2C_FIELD(temp_v0_2, u16 *, 0x6A) = 0xFFFF;
        M2C_FIELD(temp_v0_2, u8 *, 0x75) = 1;
        M2C_FIELD(temp_v0_2, s32 *, 0x80) = 0x3F1;
        M2C_FIELD(temp_v0_2, u8 *, 0x73) = 0x30;
        M2C_FIELD(temp_v0_2, u8 *, 0x72) = 0x30;
        M2C_FIELD(temp_v0_2, u8 *, 0x71) = 0x30;
        M2C_FIELD(temp_v0_2, u8 *, 0x74) = __repair_constant;
        M2C_FIELD(temp_v0_2, u16 *, 0x10) = 0x2000;
        M2C_FIELD(temp_v0_2, u16 *, 0xE) = 0x2000;
        M2C_FIELD(temp_v0_2, u16 *, 0xC) = 0x2000;
        M2C_FIELD(arg0, s32 *, 0x34) = 0x30;
        M2C_FIELD(temp_v0_2, u8 *, 0x78) = __repair_constant;
        M2C_FIELD(temp_v0_2, u8 *, 0x7A) = __repair_constant;
        M2C_FIELD(temp_v0_2, s32 *, 0x3C) = 1;
    }
    M2C_FIELD(arg0, u16 *, 0x6A) = 0xFFFFU;
}
