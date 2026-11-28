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

M2C_UNK func_8000B6F4();                            /* extern */
void *func_8000B9FC(void *, void *, f32 *);         /* extern */
void *func_8000BB2C(void *, void *, void *, void *); /* extern */
M2C_UNK func_8000BB70(s16, s16);                    /* extern */
void *func_8000BBFC(void *, s32);                   /* extern */
void *appendFillScreenDlist(void *);                        /* extern */
void *func_8000CBA0(void *);                        /* extern */
void *appendDotFillDlist(void *);                        /* extern */
s32 func_8001E8A0(void);                                /* extern */
M2C_UNK guPerspective(void *, u16 *, f32, f32, f32, f32, f32); /* extern */
M2C_UNK osSendMesg(s32, void *, M2C_UNK);           /* extern */
M2C_UNK osViBlack(M2C_UNK, void *, s32 *);          /* extern */
s32 osVirtualToPhysical(s32, void *);               /* extern */
M2C_UNK osWritebackDCache(void *, s32);             /* extern */
extern f32 D_800004B4;
extern f32 D_800004B8;
extern f32 D_800004BC;
extern f32 D_800004C0;
extern f32 D_800004C4;
extern f32 D_800004C8;
extern M2C_UNK D_80054900;
extern M2C_UNK D_800549D0;
extern M2C_UNK D_80056B80;
extern s32 D_8006DE60;
extern s32 D_8006DEA0;
extern s32 D_8006DEA4;
extern s16 gScreenWidth;
extern s16 gScreenHeight;
extern s32 D_8006DF20;
extern s32 D_8006DF60;
extern M2C_UNK D_8006E8C8;
extern void *D_8006E9C8;
extern s32 D_80071F88;
extern M2C_UNK D_80081460;
extern M2C_UNK D_80081B40;
extern M2C_UNK D_8008F630;
extern void *D_8008F670;
extern void *sSceneLights;
extern s32 D_80091B9C;
extern f32 D_800DFE98;
extern void *D_800DFE9C;
extern s32 D_800DFEA0;
extern f32 D_800DFEA4;
extern M2C_UNK D_800DFEB0;
extern M2C_UNK D_800E0AB0;
extern M2C_UNK D_800F0AB0;

typedef struct { int field_0; int field_4; } __repair_record_temp_s0;
s32 func_8000BE04(void *arg0) {
  s32 sentinel_const0 = 1;
    s32 *__base_D_8006DF20;
    s16 *__base_D_8006DEA8;
    M2C_UNK *__base_D_80054900;
    u16 sp20;
    
    f32 temp_ft1;
    f32 temp_ft2;
    s32 temp_v0_3;
    void *temp_a0;
    void *temp_a1;
    void *temp_a1_2;
    void *temp_a1_3;
    void *temp_s0;
    void *temp_s1;
    void *temp_v0;
    void *temp_v0_2;
    void *temp_v1;
    void *temp_v1_2;
    void *var_a2;

    temp_s1 = arg0 + 0x58;
    D_8008F670 = arg0 + 0x1110;
    D_8006DEA0 = M2C_FIELD(arg0, s32 *, 0x27168);
    sSceneLights = temp_s1;
    D_8006DEA4 = D_800DFEA0;
    __base_D_8006DEA8 = &gScreenWidth;
    func_8000BB70((*__base_D_8006DEA8), gScreenHeight);
    D_800DFE98 = (f32) ((s16) (u16) (*__base_D_8006DEA8) / 2);
    D_800DFEA4 = (f32) ((s16) (u16) gScreenHeight / 2);
    temp_v0 = func_8000B9FC(D_8008F670, temp_s1, &D_800DFEA4);
    D_8008F670 = temp_v0;
    if (D_8006DF60 == 0) {
        D_8008F670 = func_8000BBFC(temp_v0, D_800DFEA0);
    }
    temp_s0 = D_8008F670;
    ((__repair_record_temp_s0*)temp_s0)->field_0 = (s32) ((((*__base_D_8006DEA8) - 1) & 0xFFF) | 0xFF100000);
    temp_a1 = D_8008F670 + 8;
    D_8008F670 = temp_a1;
    ((__repair_record_temp_s0*)temp_s0)->field_4 = osVirtualToPhysical(M2C_FIELD(arg0, s32 *, 0x27168), temp_a1);
    if (func_8001E8A0() != 0) {
        D_8008F670 = appendFillScreenDlist(D_8008F670);
    }
    temp_ft2 = (f32) (*__base_D_8006DEA8);
    temp_ft1 = (f32) gScreenHeight;
    if (D_8006DF60 != 0) {
        /*__repair_pointer_balance*/if ((unsigned long)__base_D_8006DEA8 & 0x100) {
guPerspective(temp_s1, &sp20, 52.0f, temp_ft2 / temp_ft1, D_800004B4, D_800004B8, D_800004BC);
} else {
guPerspective(temp_s1, &sp20, 52.0f, temp_ft2 / temp_ft1, D_800004B4, D_800004B8, D_800004BC);
}
        temp_a0 = D_8008F670 + 8;
        M2C_FIELD(D_8008F670, s32 *, 0) = 0xDB0E0000;
        M2C_FIELD(D_8008F670, s32 *, 4) = (s32) sp20;
        M2C_FIELD(D_8008F670, s32 *, 8) = 0xDA380007;
        M2C_FIELD(temp_a0, void **, 4) = (void *) (temp_s1 + 0x80000000);
        do { M2C_FIELD(&D_8006E8C8, s32 *, 0) = (s32) M2C_FIELD(arg0, s32 *, 0x58); } while (0);
        M2C_FIELD(&D_8006E8C8, s32 *, 4) = (s32) M2C_FIELD(temp_s1, s32 *, 4);
        M2C_FIELD(&D_8006E8C8, s32 *, 8) = (s32) M2C_FIELD(temp_s1, s32 *, 8);
        M2C_FIELD(&D_8006E8C8, s32 *, 0xC) = (s32) M2C_FIELD(temp_s1, s32 *, 0xC);
        M2C_FIELD(&D_8006E8C8, s32 *, 0x10) = (s32) M2C_FIELD(temp_s1, s32 *, 0x10);
        M2C_FIELD(&D_8006E8C8, s32 *, 0x14) = (s32) M2C_FIELD(temp_s1, s32 *, 0x14);
        M2C_FIELD(&D_8006E8C8, s32 *, 0x18) = (s32) M2C_FIELD(temp_s1, s32 *, 0x18);
        M2C_FIELD(&D_8006E8C8, s32 *, 0x1C) = (s32) M2C_FIELD(temp_s1, s32 *, 0x1C);
        M2C_FIELD(&D_8006E8C8, s32 *, 0x20) = (s32) M2C_FIELD(temp_s1, s32 *, 0x20);
        M2C_FIELD(&D_8006E8C8, s32 *, 0x24) = (s32) M2C_FIELD(temp_s1, s32 *, 0x24);
        D_8008F670 = temp_a0;
        M2C_FIELD(&D_8006E8C8, s32 *, 0x28) = (s32) M2C_FIELD(temp_s1, s32 *, 0x28);
        D_800DFE9C = temp_s1;
        M2C_FIELD(&D_8006E8C8, s32 *, 0x2C) = (s32) M2C_FIELD(temp_s1, s32 *, 0x2C);
        D_8008F670 = temp_a0 + 8;
        M2C_FIELD(&D_8006E8C8, s32 *, 0x30) = (s32) M2C_FIELD(temp_s1, s32 *, 0x30);
        M2C_FIELD(&D_8006E8C8, s32 *, 0x34) = (s32) M2C_FIELD(temp_s1, s32 *, 0x34);
        M2C_FIELD(&D_8006E8C8, s32 *, 0x38) = (s32) M2C_FIELD(temp_s1, s32 *, 0x38);
        M2C_FIELD(&D_8006E8C8, s32 *, 0x3C) = (s32) M2C_FIELD(temp_s1, s32 *, 0x3C);
    } else {
        guPerspective(temp_s1, &sp20, 52.0f, temp_ft2 / temp_ft1, D_800004C0, D_800004C4, D_800004C8);
        D_800DFE9C = temp_s1;
        temp_a1_2 = D_8008F670;
        temp_v1 = D_8008F670 + 8;
        M2C_FIELD(temp_a1_2, s32 *, 0) = 0xDB0E0000;
        D_8008F670 = temp_v1;
        D_8008F670 = temp_v1 + 8;
        M2C_FIELD(temp_a1_2, s32 *, 4) = (s32) sp20;
        M2C_FIELD(D_8008F670, s32 *, 8) = 0xDA380007;
        M2C_FIELD(temp_v1, void **, 4) = (void *) (temp_s1 + 0x80000000);
    }
    if (D_8006DF60 != 0) {
        var_a2 = &D_80056B80 + 0x80000000;
        __base_D_80054900 = &D_80081B40;
    
    D_8008F670 = func_8000BB2C(D_8008F670, temp_s1, var_a2, __base_D_80054900 + 0x80000000);} else {
        var_a2 = &D_800549D0 + 0x80000000;
        __base_D_80054900 = &D_80081460;
    
    D_8008F670 = func_8000BB2C(D_8008F670, temp_s1, var_a2, __base_D_80054900 + 0x80000000);}
    if (D_8006DE60 != 0) {
        D_8008F670 = appendFillScreenDlist(D_8008F670);
    } else {
        __base_D_8006DF20 = &D_8006DF20;
        if ((*__base_D_8006DF20) == sentinel_const0) {
            D_8008F670 = appendFillScreenDlist(D_8008F670);
            (*__base_D_8006DF20) = 0;
        }
        temp_v0_2 = func_8000CBA0(D_8008F670);
        D_8008F670 = temp_v0_2;
        if ((*__base_D_8006DF20) == sentinel_const0) {
            D_8008F670 = appendFillScreenDlist(temp_v0_2);
            (*__base_D_8006DF20) = 0;
        }
    }
    if (D_8006DF60 != 0) {
        D_8008F670 = appendDotFillDlist(D_8008F670);
    }
    temp_v1_2 = D_8008F670 + 8;
    M2C_FIELD(D_8008F670, s32 *, 0) = 0xE7000000;
    M2C_FIELD(D_8008F670, s32 *, 4) = 0;
    temp_a1_3 = temp_v1_2 + 8;
    M2C_FIELD(D_8008F670, s32 *, 8) = 0xE9000000;
    D_8008F670 = temp_v1_2;
    D_8008F670 = temp_a1_3;
    D_8008F670 = temp_v1_2 + 0x10;
    M2C_FIELD(temp_v1_2, s32 *, 4) = 0;
    M2C_FIELD(temp_v1_2, s32 *, 8) = 0xDF000000;
    M2C_FIELD(temp_a1_3, s32 *, 4) = 0;
    if (D_80071F88 < 0x64) {
        temp_v0_3 = D_80071F88 - 1;
        D_80071F88 = temp_v0_3;
        if (temp_v0_3 == 0) {
            osViBlack(0, temp_a1_3, &D_80071F88);
        }
    }
    osWritebackDCache(arg0 + 0x58, (D_8008F670 - 0x58) - arg0);
    func_8000B6F4();
    if (D_8006DF60 != 0) {
        osWritebackDCache(D_8006E9C8, 0x2EE00);
    }
    M2C_FIELD(arg0, void **, 0x40) = (void *) (temp_s1 + 0x10B8);
    M2C_FIELD(arg0, s32 *, 0x10) = 1;
    M2C_FIELD(arg0, s32 *, 0x14) = 6;
    __base_D_80054900 = &D_80054900;
    M2C_FIELD(arg0, s32 *, 0x1C) = (s32) (&D_800549D0 - __base_D_80054900);
    M2C_FIELD(arg0, M2C_UNK **, 0x18) = __base_D_80054900;
    M2C_FIELD(arg0, s32 *, 0x44) = (s32) ((s32) ((D_8008F670 - 0x10B8) - temp_s1) >> 3);
    if (D_8006DF60 != 0) {
        M2C_FIELD(arg0, M2C_UNK **, 0x20) = &D_80056B80;
        M2C_FIELD(arg0, M2C_UNK **, 0x28) = &D_80081B40;
    } else {
        M2C_FIELD(arg0, M2C_UNK **, 0x20) = &D_800549D0;
        M2C_FIELD(arg0, M2C_UNK **, 0x28) = &D_80081460;
    }
    M2C_FIELD(arg0, s32 *, 0x24) = 0x1000;
    M2C_FIELD(arg0, s32 *, 0x2C) = 0x800;
    M2C_FIELD(arg0, M2C_UNK **, 0x30) = &D_800F0AB0;
    M2C_FIELD(arg0, s32 *, 0x34) = 0x80;
    M2C_FIELD(arg0, M2C_UNK **, 0x38) = &D_800E0AB0;
    M2C_FIELD(arg0, M2C_UNK **, 0x3C) = &D_800F0AB0;
    M2C_FIELD(arg0, M2C_UNK **, 0x48) = &D_800DFEB0;
    M2C_FIELD(arg0, s32 *, 0x4C) = 0xC00;
    M2C_FIELD(arg0, s32 *, 8) = 0x63;
    M2C_FIELD(arg0, M2C_UNK **, 0x50) = &D_8008F630;
    M2C_FIELD(arg0, void **, 0x54) = (void *) (arg0 + 0x27148);
    M2C_FIELD(arg0, s32 *, 0) = 0;
    M2C_FIELD(arg0, s32 *, 0xC) = (s32) M2C_FIELD(arg0, s32 *, 0x27168);
    if (((s32) ((D_8008F670 - 0x10B8) - temp_s1) >> 3) >= 0x4C00) {
        return 0;
    }
    osSendMesg(D_80091B9C, arg0, 1);
    return 1;
}
