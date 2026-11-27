/* machine draft (m2c) for sn-n64-281 -G0 -mips3 -O2 -mgas -meb -mcpu=VR4300 -mhard-float -mfp64, tried by autopilot */
extern void *gDisplayListPtr;

typedef struct {
    s32 m0;
    s32 m4;
    s32 m8;
} Rec_func_8002F300_D_8006DF10;
typedef struct {
    char pad0[0x4];
    s32 m4;
    s32 m8;
    char padC[0x4];
    s32 m10;
} Rec_func_8002F300_temp_v1;
typedef struct {
    char pad0[0x4];
    s32 m4;
} Rec_func_8002F300_temp_v0;
typedef struct {
    char pad0[0x4];
    s32 m4;
} Rec_func_8002F300_temp_a0;
typedef struct {
    s32 m0;
    s32 m4;
} Rec_func_8002F300_temp_a1;
typedef struct {
    s32 m0;
    s32 m4;
} Rec_func_8002F300_temp_a0_3;
typedef struct {
    char pad0[0x4];
    s32 m4;
} Rec_func_8002F300_temp_v1_3;
typedef struct {
    s32 m0;
    s32 m4;
} Rec_func_8002F300_temp_a1_2;
typedef struct {
    s32 m0;
    s32 m4;
} Rec_func_8002F300_temp_a0_5;

void func_8002F300(s32 arg0, s32 arg1, u32 arg2) {
    s32 temp_a0_2;
    s32 temp_a0_4;
    s32 temp_v1_2;
    s32 temp_v1_4;
    s32 var_t1;
    s32 var_t1_2;
    u32 var_t2;
    u32 var_t2_2;
    void *temp_a0;
    void *temp_a0_3;
    void *temp_a0_5;
    void *temp_a1;
    void *temp_a1_2;
    void *temp_v0;
    void *temp_v1;
    void *temp_v1_3;

    var_t2 = 0;
    var_t1 = arg0;
    temp_v1 = gDisplayListPtr + 8;
    (((Rec_func_8002F300_D_8006DF10 *) gDisplayListPtr)->m0) = 0xE3000A01;
    (((Rec_func_8002F300_D_8006DF10 *) gDisplayListPtr)->m4) = 0;
    temp_v0 = temp_v1 + 8;
    temp_a0 = temp_v1 + 0x10;
    gDisplayListPtr = temp_v1;
    gDisplayListPtr = temp_v0;
    (((Rec_func_8002F300_D_8006DF10 *) gDisplayListPtr)->m8) = 0xFCFFFFFF;
    (((Rec_func_8002F300_temp_v1 *) temp_v1)->m4) = 0xFFFDF6FB;
    (((Rec_func_8002F300_temp_v1 *) temp_v1)->m8) = 0xE200001C;
    (((Rec_func_8002F300_temp_v0 *) temp_v0)->m4) = 0x0F0A4000;
    gDisplayListPtr = temp_a0;
    gDisplayListPtr = temp_v1 + 0x18;
    (((Rec_func_8002F300_temp_v1 *) temp_v1)->m10) = 0xFA000000;
    (((Rec_func_8002F300_temp_a0 *) temp_a0)->m4) = 0xB4B40000;
    do {
        temp_v1_2 = var_t1 + 3;
        temp_a0_2 = var_t1 & 0x3FF;
        var_t1 += 6;
        var_t2 += 1;
        temp_a1 = gDisplayListPtr;
        gDisplayListPtr += 8;
        (((Rec_func_8002F300_temp_a1 *) temp_a1)->m0) = (s32) (((temp_v1_2 & 0x3FF) << 0xE) | ((((arg1 + 3) & 0x3FF) * 4) | 0xF6000000));
        (((Rec_func_8002F300_temp_a1 *) temp_a1)->m4) = (s32) ((temp_a0_2 << 0xE) | ((arg1 & 0x3FF) * 4));
    } while (var_t2 < 0x14U);
    var_t1_2 = arg0;
    var_t2_2 = 0;
    temp_a0_3 = gDisplayListPtr;
    temp_v1_3 = gDisplayListPtr + 8;
    (((Rec_func_8002F300_temp_a0_3 *) temp_a0_3)->m0) = 0xE7000000;
    gDisplayListPtr = temp_v1_3;
    gDisplayListPtr = temp_v1_3 + 8;
    (((Rec_func_8002F300_temp_a0_3 *) temp_a0_3)->m4) = 0;
    (((Rec_func_8002F300_D_8006DF10 *) gDisplayListPtr)->m8) = 0xFA000000;
    (((Rec_func_8002F300_temp_v1_3 *) temp_v1_3)->m4) = 0xBE000000;
    if (arg2 != 0) {
        do {
            temp_v1_4 = var_t1_2 + 3;
            temp_a0_4 = var_t1_2 & 0x3FF;
            var_t1_2 += 6;
            var_t2_2 += 1;
            temp_a1_2 = gDisplayListPtr;
            gDisplayListPtr += 8;
            (((Rec_func_8002F300_temp_a1_2 *) temp_a1_2)->m0) = (s32) (((temp_v1_4 & 0x3FF) << 0xE) | ((((arg1 + 3) & 0x3FF) * 4) | 0xF6000000));
            (((Rec_func_8002F300_temp_a1_2 *) temp_a1_2)->m4) = (s32) ((temp_a0_4 << 0xE) | ((arg1 & 0x3FF) * 4));
        } while (var_t2_2 < arg2);
    }
    temp_a0_5 = gDisplayListPtr;
    gDisplayListPtr += 8;
    (((Rec_func_8002F300_temp_a0_5 *) temp_a0_5)->m0) = 0xE7000000;
    (((Rec_func_8002F300_temp_a0_5 *) temp_a0_5)->m4) = 0;
}
