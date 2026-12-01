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

extern s32 gAudioVoiceCount;
extern void *gAudioVoices;

typedef struct { int value; } __repair_field_0;
void func_80067C28(s32 arg0, s32 arg1, s32 arg2) {
    s32 *__base_D_800FD884;
    u8 __repair_frame[8];
    s32 var_a3;
    void *var_v1;

    var_v1 = gAudioVoices;
    var_a3 = 0;
    __base_D_800FD884 = &gAudioVoiceCount;
    if ((*__base_D_800FD884) > 0) {
        do {
            var_a3 += 1;
            if (M2C_FIELD(var_v1, s32 *, 0x44) == arg0) {
                ((__repair_field_0 *)var_v1)->value = (s32) ((((__repair_field_0 *)var_v1)->value & arg1) | arg2);
            }
            var_v1 += 0x13C;
        } while (var_a3 < (*(&gAudioVoiceCount)));
    }
}

