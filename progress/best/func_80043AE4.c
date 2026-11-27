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

s32 playSoundEffect(s16); /* matched callee */
u16 lookupSoundPageValue(void *); /* matched callee */
void * allocEntity(void); /* matched callee */
extern s16 sWaypointIndex;
extern M2C_UNK sTypeSizeTable;

typedef struct {
    u16 m0;
    u16 m2;
    char pad4[0x34];
    s32 m38;
    u32 m3C;
    s32 m40;
    s32 m44;
    char pad48[0x22];
    u16 m6A;
    char pad6C[0x9];
    u8 m75;
    char pad76[0x2];
    u8 m78;
    char pad79[0x7];
    s32 m80;
} Rec_func_80043AE4_arg0;
typedef struct {
    u16 m0;
    u16 m2;
    char pad4[0x4];
    u16 m8;
    char padA[0x2A];
    s32 m34;
    s32 m38;
    u32 m3C;
    char pad40[0x4];
    s32 m44;
    char pad48[0x4];
    void *m4C;
    char pad50[0x1A];
    u16 m6A;
    char pad6C[0x9];
    u8 m75;
    char pad76[0x2];
    u8 m78;
    char pad79[0x7];
    s32 m80;
} Rec_func_80043AE4_temp_v0_2;
typedef struct {
    char pad0[0x8];
    u16 m8;
    char padA[0x3E];
    void *m48;
} Rec_func_80043AE4_var_s1;
typedef struct {
    u16 m0;
    u16 m2;
    char pad4[0x18];
    s32 m1C;
    char pad20[0x14];
    s32 m34;
    s32 m38;
    u32 m3C;
    char pad40[0xC];
    void *m4C;
    char pad50[0x1A];
    s16 m6A;
    char pad6C[0x9];
    u8 m75;
    char pad76[0x2];
    u8 m78;
    char pad79[0x7];
    s32 m80;
} Rec_func_80043AE4_temp_v0_4;

void func_80043AE4(void *arg0) {
    s16 temp_v0_5;
    s32 var_s2;
    u16 temp_v0;
    u16 temp_v0_3;
    u32 temp_s3;
    void *temp_v0_2;
    void *temp_v0_4;
    void *var_s1;

    temp_v0 = lookupSoundPageValue(arg0);
    var_s1 = arg0;
    var_s2 = 0;
    (((Rec_func_80043AE4_arg0 *) arg0)->m6A) = temp_v0;
    (((Rec_func_80043AE4_arg0 *) arg0)->m38) = (s32) (temp_v0 & 0xFFFF);
    (((Rec_func_80043AE4_arg0 *) arg0)->m78) = 1U;
    sWaypointIndex = 0;
    (((Rec_func_80043AE4_arg0 *) arg0)->m40) = 0;
    (((Rec_func_80043AE4_arg0 *) arg0)->m3C) = (u32) ((u32) (*(((((Rec_func_80043AE4_arg0 *) arg0)->m6A) * 4) + &sTypeSizeTable) * 0x1800) >> 0xC);
    do {
        temp_v0_2 = allocEntity();
        if (temp_v0_2 != NULL) {
            (((Rec_func_80043AE4_temp_v0_2 *) temp_v0_2)->m0) = (u16) (((Rec_func_80043AE4_arg0 *) arg0)->m0);
            (((Rec_func_80043AE4_temp_v0_2 *) temp_v0_2)->m2) = (u16) (((Rec_func_80043AE4_arg0 *) arg0)->m2);
            (((Rec_func_80043AE4_temp_v0_2 *) temp_v0_2)->m80) = (s32) (((Rec_func_80043AE4_arg0 *) arg0)->m80);
            (((Rec_func_80043AE4_temp_v0_2 *) temp_v0_2)->m4C) = var_s1;
            (((Rec_func_80043AE4_temp_v0_2 *) temp_v0_2)->m78) = (u8) (((Rec_func_80043AE4_arg0 *) arg0)->m78);
            (((Rec_func_80043AE4_var_s1 *) var_s1)->m48) = temp_v0_2;
            temp_v0_3 = (((Rec_func_80043AE4_arg0 *) arg0)->m6A);
            (((Rec_func_80043AE4_temp_v0_2 *) temp_v0_2)->m6A) = temp_v0_3;
            (((Rec_func_80043AE4_temp_v0_2 *) temp_v0_2)->m38) = (s32) (temp_v0_3 & 0xFFFF);
            (((Rec_func_80043AE4_temp_v0_2 *) temp_v0_2)->m3C) = (u32) ((u32) (*(((((Rec_func_80043AE4_arg0 *) arg0)->m6A) * 4) + &sTypeSizeTable) * 0x1800) >> 0xC);
            (((Rec_func_80043AE4_var_s1 *) var_s1)->m8) = (u16) (((Rec_func_80043AE4_temp_v0_2 *) temp_v0_2)->m8);
            (((Rec_func_80043AE4_temp_v0_2 *) temp_v0_2)->m75) = (u8) (((Rec_func_80043AE4_arg0 *) arg0)->m75);
            (((Rec_func_80043AE4_temp_v0_2 *) temp_v0_2)->m34) = (s32) (((var_s2 & 0xFFFF) + 1) * 0xB);
            (((Rec_func_80043AE4_temp_v0_2 *) temp_v0_2)->m44) = (s32) (((Rec_func_80043AE4_arg0 *) arg0)->m44);
        }
        var_s2 += 1;
        temp_s3 = var_s2 & 0xFFFF;
        var_s1 = temp_v0_2;
    } while (temp_s3 < 8U);
    temp_v0_4 = allocEntity();
    if (temp_v0_4 != NULL) {
        (((Rec_func_80043AE4_temp_v0_4 *) temp_v0_4)->m0) = (u16) (((Rec_func_80043AE4_arg0 *) arg0)->m0);
        (((Rec_func_80043AE4_temp_v0_4 *) temp_v0_4)->m2) = (u16) (((Rec_func_80043AE4_arg0 *) arg0)->m2);
        (((Rec_func_80043AE4_temp_v0_4 *) temp_v0_4)->m80) = (s32) (((Rec_func_80043AE4_arg0 *) arg0)->m80);
        (((Rec_func_80043AE4_temp_v0_4 *) temp_v0_4)->m4C) = var_s1;
        (((Rec_func_80043AE4_temp_v0_4 *) temp_v0_4)->m78) = (u8) (((Rec_func_80043AE4_arg0 *) arg0)->m78);
        (((Rec_func_80043AE4_var_s1 *) var_s1)->m48) = temp_v0_4;
        (((Rec_func_80043AE4_temp_v0_4 *) temp_v0_4)->m75) = (u8) (((Rec_func_80043AE4_arg0 *) arg0)->m75);
        temp_v0_5 = (((Rec_func_80043AE4_arg0 *) arg0)->m6A) + 0xB;
        (((Rec_func_80043AE4_temp_v0_4 *) temp_v0_4)->m6A) = temp_v0_5;
        (((Rec_func_80043AE4_temp_v0_4 *) temp_v0_4)->m38) = (s32) (temp_v0_5 & 0xFFFF);
        (((Rec_func_80043AE4_temp_v0_4 *) temp_v0_4)->m34) = (s32) ((temp_s3 + 1) * 0xB);
        (((Rec_func_80043AE4_temp_v0_4 *) temp_v0_4)->m1C) = 0x200;
        (((Rec_func_80043AE4_temp_v0_4 *) temp_v0_4)->m3C) = (u32) ((u32) (*(((((Rec_func_80043AE4_arg0 *) arg0)->m6A) * 4) + &sTypeSizeTable) << 0xC) >> 0xC);
    }
    playSoundEffect(0x71);
    playSoundEffect(0x72);
    (((Rec_func_80043AE4_arg0 *) arg0)->m6A) = 0xFFFFU;
}
