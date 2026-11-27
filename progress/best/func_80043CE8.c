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

void *allocEntity();                              /* extern */
extern s16 sWaypointIndex;
extern u8 sWaypointPositions[];

typedef struct { unsigned char pad_0[12]; short field_C; short field_E; short field_10; unsigned char pad_12[34]; int field_34; unsigned char pad_38[8]; int field_40; unsigned char pad_44[4]; int field_48; unsigned char pad_4C[8]; void * field_54; unsigned char pad_58[32]; signed char field_78; } __repair_record_arg0;
void func_80043CE8(void *arg0_in) {
    u16 *temp_a0_1;
    u16 *temp_a0_2;
    u16 temp_v1;
    void *temp_v0;
    s32 *__base_D_80078B08;

    __base_D_80078B08 = sWaypointPositions;

    ((__repair_record_arg0*)arg0_in)->field_10 = 0x2000;
    ((__repair_record_arg0*)arg0_in)->field_E = 0x2000;
    ((__repair_record_arg0*)arg0_in)->field_C = 0x2000;
    ((__repair_record_arg0*)arg0_in)->field_78 = 2;
  do { } while (0);
    ((__repair_record_arg0*)arg0_in)->field_34 = (s32) (((__repair_record_arg0*)arg0_in)->field_34 + 1);
    ((__repair_record_arg0*)arg0_in)->field_40 = (s32) (((__repair_record_arg0*)arg0_in)->field_40 + 1);
    ((__repair_record_arg0*)arg0_in)->field_40 = 0;
    if (((__repair_record_arg0*)arg0_in)->field_48 == 0) {
        temp_v0 = allocEntity();
        if (temp_v0 != NULL) {
            do { temp_v1 = *((sWaypointIndex + (sWaypointIndex * 3)) + sWaypointPositions); } while (0);
            ((__repair_record_arg0*)arg0_in)->field_54 = temp_v0;
            temp_a0_1 = (void *)(((sWaypointIndex * 4) | 2)); temp_a0_2 = (void *)((char *)temp_a0_1 + (s32)(__base_D_80078B08));
            sWaypointIndex = (u16) sWaypointIndex + 1;
            do { (*(u16 *)((s8 *)temp_v0 + 0)) = temp_v1; } while (0);
            (*(u16 *)((s8 *)temp_v0 + 0x6A)) = 0xFFFF;
            (*(u16 *)((s8 *)temp_v0 + 2)) = (u16) *temp_a0_2;
            (*(s32 *)((s8 *)temp_v0 + 0x80)) = 1;
        }
    }
}
