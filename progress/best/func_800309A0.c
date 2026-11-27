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

M2C_UNK memSet(u8 *, M2C_UNK, M2C_UNK);      /* extern */
extern s8 D_8006DEFC;
extern u8 D_80075D6C;
extern s32 D_800F2120;

s32 func_800309A0(void) {
    u8 *__base_D_80075D6C;
    union {
        unsigned char bytes[16];
        struct { u8 value; } view_sp10;
        struct { unsigned char pad[1]; u8 value; } view_sp11;
        struct { unsigned char pad[2]; u8 value; } view_sp12;
        struct { unsigned char pad[3]; u8 value; } view_sp13;
        struct { unsigned char pad[8]; u8 value; } view_sp18;
        struct { unsigned char pad[9]; u8 value; } view_sp19;
    } m2c_initial_frame;

            
            
            
    s32 var_a2;
    s32 temp_v1;
    s32 var_v0;
    u32 var_t1;
    u8 *temp_v1_2;
    u8 *var_a0;
    u8 *var_a1;
    u8 *var_a3;
    void **temp_v0;

    memSet(&m2c_initial_frame.view_sp10.value, 0, 4);
    var_t1 = 0;
    var_a2 = 1;
    var_a3 = &m2c_initial_frame.view_sp18.value;
    temp_v0 = (D_800F2120) + ((D_8006DEFC * 4));
    m2c_initial_frame.view_sp18.value = M2C_FIELD(*temp_v0, u8 *, 2);
    var_a1 = &m2c_initial_frame.view_sp10.value;
    __base_D_80075D6C = &D_80075D6C;
    var_a0 = __base_D_80075D6C;
    m2c_initial_frame.view_sp19.value = M2C_FIELD(*temp_v0, u8 *, 3);
    do {
        do { do { temp_v1 = (s8) *var_a3; } while (0); } while (0);
        var_v0 = temp_v1;
        if (temp_v1 < 0) {
            var_v0 = -var_v0;
        }
        if (var_v0 < 0x14) {
            (&m2c_initial_frame.view_sp10.value)[var_a2] = 0;
            (__base_D_80075D6C)[var_a2] = 0;
            *var_a1 = 0;
            *var_a0 = 0;
        } else {
            if ((temp_v1 < 0) && (*var_a0 == 0)) {
do {
                *var_a1 = 1;
                *var_a0 = 1;
} while (0);
}
            if ((s8) *var_a3 > 0) {
                temp_v1_2 = &(__base_D_80075D6C)[var_a2];
                if (*temp_v1_2 == 0) {
                    (&m2c_initial_frame.view_sp10.value)[var_a2] = 1;
                    *temp_v1_2 = 1;
                }
            }
        }
        var_a2 += 2;
        var_a3 += 1;
        var_a0 += 2;/*__repair_loop_weight*/__repair_rows: {{do {
        var_t1 += 1;} while (0);}}
if (0) goto __repair_rows;
        var_a1 += 2;
    } while (var_t1 < 2U);
    return (m2c_initial_frame.view_sp10.value * 8) | (m2c_initial_frame.view_sp11.value * 4) | (m2c_initial_frame.view_sp12.value * 2) | m2c_initial_frame.view_sp13.value;
}
