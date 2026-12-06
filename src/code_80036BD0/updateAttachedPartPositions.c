#include "decompdecomp_sync_0c0071d933ba70e1d293.h"
#line 1 "func.c"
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

/* For each entity in the pool, copies its position plus each attached part's offset into that part's screen position. */ void updateAttachedPartPositions(void) {
    
    s32 entityCount;
    char *entityFields;
    char *entity;
    void * __repair_phase_storage_pointer;
    s32 __repair_phase_storage_value;

    do { entity = sEntityPool; } while (0);
    entityCount = 0x64;
    do { entityFields = entity + 4; } while (0);
    __repair_rows: {
        if (M2C_FIELD(entityFields, s32 *, 0x48) == 0) {
            __repair_phase_storage_pointer = M2C_FIELD(entityFields, void **, 0x44);
            if (__repair_phase_storage_pointer != NULL) {
                do {
                    M2C_FIELD(__repair_phase_storage_pointer, s16 *, 0) = (s16) (*(u16 *)entity + M2C_FIELD(__repair_phase_storage_pointer, u16 *, 6));
                    M2C_FIELD(__repair_phase_storage_pointer, s16 *, 2) = (s16) (M2C_FIELD(entityFields, u16 *, -2) + M2C_FIELD(__repair_phase_storage_pointer, u16 *, 8));
                    M2C_FIELD(__repair_phase_storage_pointer, s16 *, 4) = (s16) (M2C_FIELD(entityFields, u16 *, 0) + M2C_FIELD(__repair_phase_storage_pointer, u16 *, 0xA));
                    __repair_phase_storage_pointer = M2C_FIELD(__repair_phase_storage_pointer, void **, 0x48);
                } while (__repair_phase_storage_pointer != NULL);
            }
        }
        entityFields += 0x88;
        __repair_phase_storage_value = entityCount - 1;
        entityCount = __repair_phase_storage_value;
        do { entity += 0x88; } while (0);
    }
if ((__repair_phase_storage_value << 0x10) != 0) goto __repair_rows;
}

