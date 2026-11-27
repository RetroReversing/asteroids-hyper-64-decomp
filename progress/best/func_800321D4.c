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
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */

s32 func_80032428();
s32 func_80032478();
extern s32 D_80075DA8;

s32 func_800321D4(void *arg0, void *arg1) {
    union {
        unsigned char bytes[88];
        struct { u32 value; } view_sp10;
        struct { unsigned char pad[4]; s32 value; } view_sp14;
        struct { unsigned char pad[8]; s32 value; } view_sp18;
        struct { unsigned char pad[16]; s32 value; } view_sp20;
        struct { unsigned char pad[20]; s32 value; } view_sp24;
        struct { unsigned char pad[24]; s32 value; } view_sp28;
        struct { unsigned char pad[32]; s32 value; } view_sp30;
        struct { unsigned char pad[36]; s32 value; } view_sp34;
        struct { unsigned char pad[40]; s32 value; } view_sp38;
        struct { unsigned char pad[48]; s32 value; } view_sp40;
        struct { unsigned char pad[52]; s32 value; } view_sp44;
        struct { unsigned char pad[56]; s32 value; } view_sp48;
        struct { unsigned char pad[64]; s32 value; } view_sp50;
        struct { unsigned char pad[68]; s32 value; } view_sp54;
        struct { unsigned char pad[72]; s32 value; } view_sp58;
        struct { unsigned char pad[76]; s32 value; } view_sp5C;
        struct { unsigned char pad[80]; s32 value; } view_sp60;
        struct { unsigned char pad[84]; s32 value; } view_sp64;
    } m2c_initial_frame;

             
             
             
             
             
             
             
             
             
             
             
             
             
             
             
             
    s32 temp_a1;
    s16 temp_a1_2;
    s32 temp_a1_3;
    s32 temp_a2;
    s32 temp_a2_2;
    s16 temp_a2_3;
    char *var_t0;
    s32 temp_a1_4;
    s32 temp_a2_4;
    s32 temp_v0;
    s32 temp_v0_2;
    s32 temp_v0_3;
    s32 temp_v1;
    s32 temp_v1_2;
    s32 temp_v1_3;
    s32 var_t1;
    s32 var_t2;
    s32 var_v0;
    char *var_a3;
    u32 temp_a0;
    u32 temp_a0_2;

    var_v0 = 0;
    if (func_80032428() == 0) {
        func_80032478(arg0);
        func_80032478(arg1);
        temp_a2 = M2C_FIELD(arg0, s16 *, 0);
        temp_a1 = M2C_FIELD(arg0, s16 *, 2);
        temp_v1 = M2C_FIELD(arg0, s16 *, 4) - temp_a2;
        m2c_initial_frame.view_sp30.value = temp_v1;
        temp_v0 = M2C_FIELD(arg0, s16 *, 6) - temp_a1;
        m2c_initial_frame.view_sp40.value = temp_v0;
        m2c_initial_frame.view_sp20.value = (temp_a2 * temp_v0) - (temp_a1 * temp_v1);
        temp_a2_2 = M2C_FIELD(arg0, s16 *, 4);
        temp_a1_3 = (s16)(M2C_FIELD(arg0, s16 *, 6));
        temp_v1_2 = M2C_FIELD(arg0, s16 *, 8) - temp_a2_2;
        m2c_initial_frame.view_sp34.value = temp_v1_2;
        temp_v0_2 = M2C_FIELD(arg0, s16 *, 0xA) - temp_a1_3;
        m2c_initial_frame.view_sp44.value = temp_v0_2;
        m2c_initial_frame.view_sp24.value = (temp_a2_2 * temp_v0_2) - (temp_a1_3 * temp_v1_2);
        temp_a2_3 = M2C_FIELD(arg0, s16 *, 8);
        temp_a1_3 = M2C_FIELD(arg0, s16 *, 0xA);
        temp_v1_3 = M2C_FIELD(arg0, s16 *, 0) - temp_a2_3;
        m2c_initial_frame.view_sp38.value = temp_v1_3;
        temp_v0_3 = M2C_FIELD(arg0, s16 *, 2) - temp_a1_3;
        m2c_initial_frame.view_sp48.value = temp_v0_3;
        m2c_initial_frame.view_sp28.value = (temp_a2_3 * temp_v0_3) - (temp_a1_3 * temp_v1_3);
        m2c_initial_frame.view_sp50.value = (s32) M2C_FIELD(arg1, s16 *, 0);
        var_a3 = &m2c_initial_frame.view_sp10.value;
        m2c_initial_frame.view_sp54.value = (s32) M2C_FIELD(arg1, s16 *, 2);
        var_t2 = 0;
        m2c_initial_frame.view_sp58.value = (s32) M2C_FIELD(arg1, s16 *, 4);
        var_t1 = 4;
        m2c_initial_frame.view_sp5C.value = (s32) M2C_FIELD(arg1, s16 *, 6);
        m2c_initial_frame.view_sp60.value = (s32) M2C_FIELD(arg1, s16 *, 8);
        var_t0 = &m2c_initial_frame.view_sp50.value;
        m2c_initial_frame.view_sp64.value = (s32) M2C_FIELD(arg1, s16 *, 0xA);
        do {
            temp_a2_4 = *(s32 *)var_t0;
            temp_a1_4 = *(&m2c_initial_frame.view_sp50.value + var_t1);
            temp_a0 = (u32) (m2c_initial_frame.view_sp20.value - ((temp_a2_4 * m2c_initial_frame.view_sp40.value) - (temp_a1_4 * m2c_initial_frame.view_sp30.value))) >> 0x1F;
            *(u32 *)var_a3 = temp_a0;
            temp_a0_2 = temp_a0 | (((u32) (m2c_initial_frame.view_sp24.value - ((temp_a2_4 * m2c_initial_frame.view_sp44.value) - (temp_a1_4 * m2c_initial_frame.view_sp34.value))) >> 0x1F) * 2);
            *(u32 *)var_a3 = temp_a0_2;
            var_t2 += 1;
            var_t0 += 8;
            var_t1 += 8;
            *(u32 *)var_a3 = temp_a0_2 | (((u32) (m2c_initial_frame.view_sp28.value - ((temp_a2_4 * m2c_initial_frame.view_sp48.value) - (temp_a1_4 * m2c_initial_frame.view_sp38.value))) >> 0x1F) * 4);
            var_a3 += 4;
        } while (var_t2 < 3);
        if (!(m2c_initial_frame.view_sp10.value & m2c_initial_frame.view_sp14.value & m2c_initial_frame.view_sp18.value)) {
            var_v0 = 1;
            if ((m2c_initial_frame.view_sp10.value != 0) && (m2c_initial_frame.view_sp14.value != 0)) {
                if (m2c_initial_frame.view_sp18.value == 0) {
                    return 1;
                }
                D_80075DA8 = 0;
                goto block_9;
            }
            /* Duplicate return node #10. Try simplifying control flow for better match */
            return var_v0;
        }
block_9:
        var_v0 = 0;
        /* Duplicate return node #10. Try simplifying control flow for better match */
        return var_v0;
    }
    return var_v0;
}
