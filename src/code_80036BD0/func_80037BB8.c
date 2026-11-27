#include "common.h"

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

s16 lookupSoundPageOverride(void *);
void *allocEntity();

void func_80037BB8(void *arg0) {
    void *temp_v0;
    

    M2C_FIELD(arg0, s16 *, 0x6A) = lookupSoundPageOverride(arg0);
    if (M2C_FIELD(arg0, void **, 0x48) == NULL) {
        if (M2C_FIELD(arg0, s32 *, 0x4C) == 0) {
            temp_v0 = allocEntity();
            if (temp_v0 != NULL) {
                M2C_FIELD(temp_v0, s32 *, 0x80) = 0x3EC;
                M2C_FIELD(temp_v0, void **, 0x4C) = arg0;
                M2C_FIELD(arg0, void **, 0x48) = temp_v0;
                M2C_FIELD(temp_v0, s8 *, 0x78) = 3;
                M2C_FIELD(temp_v0, s16 *, 0x6A) = (s16) (lookupSoundPageOverride(temp_v0) + 1);
                M2C_FIELD(temp_v0, s8 *, 0x74) = 2;
                M2C_FIELD(temp_v0, s8 *, 0x7A) = 2;
                M2C_FIELD(temp_v0, s32 *, 0x38) = 1;
                M2C_FIELD(temp_v0, s32 *, 0x40) = 1;
                M2C_FIELD(temp_v0, s8 *, 0x75) = 0;
                M2C_FIELD(temp_v0, s8 *, 0x78) = 3;
            }
            temp_v0 = allocEntity();
            if (temp_v0 != NULL) {
                M2C_FIELD(temp_v0, s32 *, 0x80) = 0x3ED;
                M2C_FIELD(temp_v0, s8 *, 0x74) = 2;
                M2C_FIELD(temp_v0, s8 *, 0x7A) = 2;
                M2C_FIELD(temp_v0, s8 *, 0x75) = 0;
            }
        }
    }
    M2C_FIELD(arg0, s8 *, 0x78) = 3;
    M2C_FIELD(arg0, s8 *, 0x74) = 2;
    M2C_FIELD(arg0, s8 *, 0x7A) = 2;
    M2C_FIELD(arg0, s32 *, 0x38) = 1;
    M2C_FIELD(arg0, s32 *, 0x40) = 1;
    M2C_FIELD(arg0, s8 *, 0x75) = 0;
}
