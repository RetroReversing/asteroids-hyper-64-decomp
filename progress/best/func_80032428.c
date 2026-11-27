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

typedef struct { short field_0; short field_2; short field_4; short field_6; short field_8; short field_A; } __repair_record_arg0;
s32 func_80032428(void *arg0_in) {
  void * arg0;
    s32 temp_a1;
    s32 temp_a2;

    temp_a2 = ((__repair_record_arg0*)arg0)->field_0;
  arg0 = arg0_in;
    if (((((__repair_record_arg0*)arg0)->field_4 == (((__repair_record_arg0*)arg0)->field_0)) && ((((__repair_record_arg0*)arg0)->field_6 - (temp_a1 = ((__repair_record_arg0*)arg0)->field_2)) == 0)) || (((((__repair_record_arg0*)arg0)->field_8 - temp_a2) == 0) && ((((__repair_record_arg0*)arg0)->field_A - temp_a1) == 0))) {
        return 1;
    }
    return 0;
}
