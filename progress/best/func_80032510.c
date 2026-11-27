static __inline__ s32 __repair_inline(s32 a) { return a; }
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

extern f32 D_80005CB0;

typedef struct { float field_0; float field_4; } __repair_record_var_a2;
void func_80032510(void *arg0, s32 *arg1) {
    f32 temp_fv0;
    f32 temp_fv1;
    char *var_t0;
    s32 temp_v1;
    s32 var_a3;
    s32 var_t3;
    char *var_t1;
    u32 temp_a1;
    void *var_a2;
    void *var_t2;
    unsigned int temp2;

    var_t0 = arg1;
    var_t1 = var_t0 + 0x20;
    var_t3 = 0;
    var_t2 = arg0;
    do {
        var_a3 = 0;
        var_a2 = var_t2;
do {
    {
            unsigned int temp;
            temp_v1 = __repair_inline(*(s32 *)var_t0);
            temp = (temp_v1 << 0x10) & 0xFFFF0000;
            temp_a1 = *(u32 *)var_t1;
            temp2 = temp | (temp_a1 & 0xFFFF);
            var_t1 += 4;
            temp_fv1 = (f32) ((temp_v1 & 0xFFFF0000) | (temp_a1 >> 0x10)) * D_80005CB0;
            temp_fv0 = (f32) (s32) temp2 * D_80005CB0;
            var_t0 += 4;
            var_a3 += 1;
            ((__repair_record_var_a2*)var_a2)->field_0 = temp_fv1;
            ((__repair_record_var_a2*)var_a2)->field_4 = temp_fv0;
            var_a2 += 8;
    }
} while (var_a3 < 2);
        var_t3 += 1;
        var_t2 += 0x10;
    } while (var_t3 < 4);
}
