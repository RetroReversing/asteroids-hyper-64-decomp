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

void * allocEntity(void); /* matched callee */
M2C_UNK func_800374F8(M2C_UNK *, M2C_UNK);          /* extern */
extern M2C_UNK D_80000AA0;
extern s32 D_8006E078;
extern void *gAudioVoice;
extern s32 sSoundVolumes;

s32 func_80010EC0(void) {
    void *temp_v0;

    D_8006E078 = sSoundVolumes;
    func_800374F8(&D_80000AA0, 8);
    temp_v0 = allocEntity();
    gAudioVoice = temp_v0;
    M2C_FIELD(temp_v0, s32 *, 0x80) = 1;
    M2C_FIELD(gAudioVoice, s16 *, 0x6A) = 0;
    M2C_FIELD(gAudioVoice, s8 *, 0x7A) = 5;
    M2C_FIELD(gAudioVoice, s8 *, 0x7F) = 0;
    M2C_FIELD(gAudioVoice, s8 *, 0x71) = 0x64;
    M2C_FIELD(gAudioVoice, s8 *, 0x72) = 0x64;
    M2C_FIELD(gAudioVoice, s8 *, 0x73) = 0x64;
    M2C_FIELD(gAudioVoice, s16 *, 0xC) = 0x1000;
    M2C_FIELD(gAudioVoice, s16 *, 0xE) = 0x1000;
    M2C_FIELD(gAudioVoice, s16 *, 0x10) = 0x1000;
    M2C_FIELD(gAudioVoice, s16 *, 0) = 0x1999;
    M2C_FIELD(gAudioVoice, s16 *, 2) = 0;
    M2C_FIELD(gAudioVoice, s16 *, 4) = -0x2000;
    M2C_FIELD(gAudioVoice, s32 *, 0x14) = 0;
    M2C_FIELD(gAudioVoice, s32 *, 0x18) = 0;
    M2C_FIELD(gAudioVoice, s32 *, 0x1C) = 0;
    return 0;
}
