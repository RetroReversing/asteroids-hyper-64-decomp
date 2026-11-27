#include "common_local_source_103079215782.h"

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

extern u16 *sEntityPool;

void func_80048544(void) {
    
    s32 var_a3;
    char *var_a1;
    char *var_a2;
    void * __repair_phase_storage_pointer;
    s32 __repair_phase_storage_value;

    do { var_a2 = sEntityPool; } while (0);
    var_a3 = 0x64;
    do { var_a1 = var_a2 + 4; } while (0);
    __repair_rows: {
        if (M2C_FIELD(var_a1, s32 *, 0x48) == 0) {
            __repair_phase_storage_pointer = M2C_FIELD(var_a1, void **, 0x44);
            if (__repair_phase_storage_pointer != NULL) {
                do {
                    M2C_FIELD(__repair_phase_storage_pointer, s16 *, 0) = (s16) (*(u16 *)var_a2 + M2C_FIELD(__repair_phase_storage_pointer, u16 *, 6));
                    M2C_FIELD(__repair_phase_storage_pointer, s16 *, 2) = (s16) (M2C_FIELD(var_a1, u16 *, -2) + M2C_FIELD(__repair_phase_storage_pointer, u16 *, 8));
                    M2C_FIELD(__repair_phase_storage_pointer, s16 *, 4) = (s16) (M2C_FIELD(var_a1, u16 *, 0) + M2C_FIELD(__repair_phase_storage_pointer, u16 *, 0xA));
                    __repair_phase_storage_pointer = M2C_FIELD(__repair_phase_storage_pointer, void **, 0x48);
                } while (__repair_phase_storage_pointer != NULL);
            }
        }
        var_a1 += 0x88;
        __repair_phase_storage_value = var_a3 - 1;
        var_a3 = __repair_phase_storage_value;
        do { var_a2 += 0x88; } while (0);
    }
if ((__repair_phase_storage_value << 0x10) != 0) goto __repair_rows;
}
