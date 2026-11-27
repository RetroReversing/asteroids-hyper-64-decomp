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

void alSynSetPitch(void *, void *, f32); /* matched callee */
f32 approxExp(f32); /* matched callee */
extern f64 D_80009250;
extern f64 D_80009258;
extern s32 gAudioSynVoiceBase;
extern M2C_UNK gAudioSynth;

void func_800669A0(void *arg0, s32 arg1, f32 arg2) {
    f32 temp_ft0;
    f32 temp_ft1;
    f32 var_ft1;
    f32 var_ft1_2;
    s32 temp_v1;
    f64 scaled;
    u16 temp_a0;
    u8 temp_v0;

    temp_v0 = M2C_FIELD(arg0, u8 *, 0xB8);
    var_ft1 = M2C_FIELD(arg0, f32 *, 0x2C);
    temp_v1 = temp_v0 & 0xFF;
    if (temp_v1 != 0) {
        temp_a0 = M2C_FIELD(arg0, u16 *, 0xAA);
        if (temp_v0 >= temp_a0) {
            temp_ft0 = M2C_FIELD(arg0, f32 *, 0x4C);
            var_ft1 = temp_ft0 + (((var_ft1 - temp_ft0) / (f32) temp_v1) * (f32) temp_a0);
        }
        M2C_FIELD(arg0, f32 *, 0x50) = var_ft1;
    }
    temp_ft1 = var_ft1 + (arg2 + M2C_FIELD(arg0, f32 *, 0x24));
    if (temp_ft1 != M2C_FIELD(arg0, f32 *, 0x28)) {
        scaled = (f64) temp_ft1 * D_80009250;
        M2C_FIELD(arg0, f32 *, 0x28) = temp_ft1;
        var_ft1_2 = approxExp((f32) scaled);
        if (D_80009258 < (f64) var_ft1_2) {
            var_ft1_2 = 2.0f;
            M2C_FIELD(arg0, s8 *, 0xBB) = 0;
        }
        alSynSetPitch(&gAudioSynth, gAudioSynVoiceBase + (arg1 * 0x1C), var_ft1_2);
    }
}
