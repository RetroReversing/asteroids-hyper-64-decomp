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

s32 turnActorTowardTarget();
s32 randomTargetSpread();
s32 setVelocityFromAngle();
extern s32 gActorTarget;

/* Turns the actor toward its target and, in launch phase 3, advances its timer and height; when the height reaches the limit it returns to phase 1 and picks a new spread value. */ void updateActorLaunchPhase(void *actor) {
    
    s32 temp_v1;
s32 __repair_result_temp_v1;
    s32 temp_copy;
    s32 temp_h;

    turnActorTowardTarget(actor, 0x22, 0x800, gActorTarget);
    setVelocityFromAngle(actor);
    if (M2C_FIELD(actor, u8 *, 0x78) == 3) {
        temp_h = M2C_FIELD(actor, u16 *, 0x3A);
        temp_v1 = M2C_FIELD(actor, s32 *, 0x44) + 1;
        M2C_FIELD(actor, s32 *, 0x44) = temp_v1;
        temp_copy = M2C_FIELD(actor, s32 *, 0x34);
        M2C_FIELD(actor, u16 *, 0x6A) = (u16) (temp_h + (temp_v1 >> 2));
        M2C_FIELD(actor, s32 *, 0x34) = temp_copy + 0xC0;
        if ((s32) M2C_FIELD(actor, u16 *, 0x6A) >= (M2C_FIELD(actor, s32 *, 0x38) + 0xA)) {
            M2C_FIELD(actor, u8 *, 0x78) = 1U;
            M2C_FIELD(actor, s32 *, 0x44) = 0x2B;
            M2C_FIELD(actor, u16 *, 0x6A) = (u16) (M2C_FIELD(actor, u16 *, 0x3A) + 0xA);
            __repair_result_temp_v1 = randomTargetSpread(actor);
            if (__repair_result_temp_v1 == 0) {
                M2C_FIELD(actor, s32 *, 0x34) = 0x5000;
            } else {
                M2C_FIELD(actor, s32 *, 0x34) = __repair_result_temp_v1 * 2;
            }
        }
    }
}

