/* machine draft (m2c) for sn-n64-281 -G0 -mips3 -O2 -mgas -meb -mcpu=VR4300 -mhard-float -mfp64, tried by autopilot */
s32 osVirtualToPhysical(s32); /* matched callee */
extern s16 D_8006DEA8;
extern s16 D_8006DEAA;

typedef struct {
    s32 m0;
    s32 m4;
    s32 m8;
} Rec_func_8000BBFC_arg0;
typedef struct {
    char pad0[0x4];
    s32 m4;
    s32 m8;
} Rec_func_8000BBFC_temp_s0_2;
typedef struct {
    char pad0[0x4];
    s32 m4;
    s32 m8;
} Rec_func_8000BBFC_temp_s0_3;
typedef struct {
    char pad0[0x4];
    s32 m4;
    s32 m8;
} Rec_func_8000BBFC_temp_s0_4;
typedef struct {
    char pad0[0x4];
    s32 m4;
    s32 m8;
} Rec_func_8000BBFC_temp_s0_5;
typedef struct {
    char pad0[0x4];
    s32 m4;
    s32 m8;
} Rec_func_8000BBFC_temp_s0_6;
typedef struct {
    char pad0[0x4];
    s32 m4;
    s32 m8;
} Rec_func_8000BBFC_temp_s0_7;
typedef struct {
    char pad0[0x4];
    s32 m4;
} Rec_func_8000BBFC_temp_s0;

s32 func_8000BBFC(void *arg0, s32 arg1) {
    void *temp_s0;
    void *temp_s0_2;
    void *temp_s0_3;
    void *temp_s0_4;
    void *temp_s0_5;
    void *temp_s0_6;
    void *temp_s0_7;

    temp_s0_2 = arg0 + 8;
    temp_s0_3 = temp_s0_2 + 8;
    (((Rec_func_8000BBFC_arg0 *) arg0)->m0) = 0xE7000000;
    (((Rec_func_8000BBFC_arg0 *) arg0)->m4) = 0;
    (((Rec_func_8000BBFC_arg0 *) arg0)->m8) = 0xFE000000;
    temp_s0_4 = temp_s0_3 + 8;
    temp_s0_5 = temp_s0_4 + 8;
    temp_s0_6 = temp_s0_5 + 8;
    (((Rec_func_8000BBFC_temp_s0_2 *) temp_s0_2)->m4) = osVirtualToPhysical(arg1);
    (((Rec_func_8000BBFC_temp_s0_2 *) temp_s0_2)->m8) = 0xE3000A01;
    (((Rec_func_8000BBFC_temp_s0_3 *) temp_s0_3)->m4) = 0x300000;
    (((Rec_func_8000BBFC_temp_s0_3 *) temp_s0_3)->m8) = 0xE200001C;
    (((Rec_func_8000BBFC_temp_s0_4 *) temp_s0_4)->m4) = 0x0F0A4000;
    (((Rec_func_8000BBFC_temp_s0_4 *) temp_s0_4)->m8) = (s32) (((D_8006DEA8 - 1) & 0xFFF) | 0xFF100000);
    temp_s0_7 = temp_s0_6 + 8;
    temp_s0 = temp_s0_7 + 8;
    (((Rec_func_8000BBFC_temp_s0_5 *) temp_s0_5)->m4) = osVirtualToPhysical(arg1);
    (((Rec_func_8000BBFC_temp_s0_5 *) temp_s0_5)->m8) = 0xF7000000;
    (((Rec_func_8000BBFC_temp_s0_6 *) temp_s0_6)->m4) = 0xFFFCFFFC;
    (((Rec_func_8000BBFC_temp_s0_7 *) temp_s0_7)->m4) = 0;
    (((Rec_func_8000BBFC_temp_s0_6 *) temp_s0_6)->m8) = (s32) ((((D_8006DEA8 - 1) & 0x3FF) << 0xE) | ((((D_8006DEAA - 1) & 0x3FF) * 4) | 0xF6000000));
    (((Rec_func_8000BBFC_temp_s0_7 *) temp_s0_7)->m8) = 0xE7000000;
    (((Rec_func_8000BBFC_temp_s0 *) temp_s0)->m4) = 0;
    return temp_s0 + 8;
}
