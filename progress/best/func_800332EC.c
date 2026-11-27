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
void setRandomEntityVelocity(void *); /* matched callee */
M2C_UNK placeOnRandomOpenEdge(void *);                      /* extern */
extern s32 D_80072800;
extern s32 D_80072804;
extern s32 D_80072808;
extern s32 D_8007280C;
extern s32 D_80075E00;
extern s32 D_80075E04;
extern s32 D_80075E08;
extern s32 D_80075E0C;
extern s32 D_80075E20;
extern void *D_80078D40;
extern s32 D_80078D50;
extern u8 sTwoPlayerMode;
extern s32 sSoundPage;

typedef struct {
    char pad0[0x14];
    u32 m14;
} Rec_func_800332EC_D_80078D40;
typedef struct {
    char pad0[0x40];
    s32 m40;
    char pad44[0x18];
    void *m5C;
    char pad60[0x20];
    s32 m80;
    char pad84[0x2];
    s8 m86;
} Rec_func_800332EC_temp_v0;
typedef struct {
    char pad0[0x18];
    s32 m18;
} Rec_func_800332EC_temp_a0;

void func_800332EC(void) {
    u16 sp16;
    s32 temp_s0;
    s32 temp_s1;
    s32 temp_v0_2;
    s32 temp_v0_3;
    s32 temp_v1;
    s8 var_s2;
    void *temp_a0;
    void *temp_v0;

    var_s2 = 0;
    sp16 = 0;
    D_80075E00 = 0;
    D_80075E04 = 0;
    D_80075E08 = 0;
    D_80075E0C = 0;
loop_1:
    if (sp16 < (u32) (((Rec_func_800332EC_D_80078D40 *) D_80078D40)->m14)) {
        temp_s1 = sp16 * 0x50;
        temp_s0 = M2C_FIELD((temp_s1 + D_80078D50), s32 *, 0x20);
        temp_v0 = allocEntity();
        if (temp_v0 != NULL) {
            (((Rec_func_800332EC_temp_v0 *) temp_v0)->m80) = temp_s0;
            temp_a0 = D_80078D50 + temp_s1;
            (((Rec_func_800332EC_temp_v0 *) temp_v0)->m5C) = temp_a0;
            if ((sSoundPage == 5) || (sTwoPlayerMode != 0)) {
                (((Rec_func_800332EC_temp_v0 *) temp_v0)->m40) = (s32) (((Rec_func_800332EC_temp_a0 *) temp_a0)->m18);
            }
            setRandomEntityVelocity(temp_v0);
            placeOnRandomOpenEdge(temp_v0);
            if (D_80072800 != 0) {
                temp_v0_2 = var_s2 & 0xFF;
                if (D_80072804 != 0) {
                    (((Rec_func_800332EC_temp_v0 *) temp_v0)->m86) = var_s2;
                    if (temp_v0_2 == 0) {
                        D_80075E00 += 1;
                    } else if (temp_v0_2 == 1) {
                        D_80075E04 += 1;
                    }
                    var_s2 += 1;
                    if ((u32) (var_s2 & 0xFF) >= 2U) {
                        var_s2 = 0;
                    }
                    D_80075E08 = 1;
                    D_80075E0C = 1;
                } else {
                    temp_v1 = var_s2 & 0xFF;
                    if (D_80072808 != 0) {
                        (((Rec_func_800332EC_temp_v0 *) temp_v0)->m86) = var_s2;
                        if (temp_v1 == 0) {
                            D_80075E00 += 1;
                        } else if (temp_v1 == 1) {
                            D_80075E04 += 1;
                        } else if (temp_v1 == 2) {
                            D_80075E08 += 1;
                        }
                        var_s2 += 1;
                        if ((u32) (var_s2 & 0xFF) >= 3U) {
                            var_s2 = 0;
                        }
                        D_80075E0C = 1;
                    } else if (D_8007280C != 0) {
                        (((Rec_func_800332EC_temp_v0 *) temp_v0)->m86) = var_s2;
                        if (temp_v1 == 0) {
                            D_80075E00 += 1;
                        } else if (temp_v1 == 1) {
                            D_80075E04 += 1;
                        } else if (temp_v1 == 2) {
                            D_80075E08 += 1;
                        } else if (temp_v1 == 3) {
                            D_80075E0C += 1;
                        }
                        var_s2 += 1;
                        if ((u32) (var_s2 & 0xFF) >= 4U) {
                            var_s2 = 0;
                        }
                    }
                }
            }
            temp_v0_3 = (((Rec_func_800332EC_temp_v0 *) temp_v0)->m80);
            switch (temp_v0_3) {
            case 0x130:
            case 0x138:
                if (sSoundPage == 5) {
                    (((Rec_func_800332EC_temp_v0 *) temp_v0)->m80) = 0x138;
                } else {
                case 0x12C:
                case 0x136:
                case 0x137:
                case 0x13A:
                case 0x13B:
                case 0x13C:
                case 0x13D:
                case 0x13E:
                case 0x13F:
                case 0x140:
                    *(u8 *)0x80078DDC += 1;
                }
                break;
            case 0x12E:
            case 0x135:
                D_80075E20 += 1;
                break;
            }
        }
        sp16 += 1;
        goto loop_1;
    }
}
