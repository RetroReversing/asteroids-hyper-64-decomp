#include "decompdecomp_sync_0c0071d933ba70e1d293.h"
#line 1 "func.c"
/* machine draft (m2c) for sn-n64-281 -G0 -mips3 -O2 -mgas -meb -mcpu=VR4300 -mhard-float -mfp64, tried by autopilot */
#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
#define M2C_BITWISE(type, expr) ((type)(expr))
#define M2C_BITS_F32(expr) (m2c_bits = (u32)(expr), *(f32 *)&m2c_bits)
extern u32 m2c_bits;
#define M2C_PTR_FROM_F32(type, expr) ((type)(m2c_fbits = (expr), *(u32 *)&m2c_fbits))
extern f32 m2c_fbits;
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif

void stopControllerRumble(s32);
s32 osSendMesg(void *, void *, s32);
typedef struct { s16 type; s32 slot; } RumbleMsg;
extern s32 sSlotLocked;
extern s32 D_8006DFA0;
extern RumbleMsg D_8006E040;
extern s32 sRumbleDuration[];
extern s32 sRumbleElapsed[];
extern u8 D_8007292F;
extern u8 D_80072933;
extern u8 D_80072937;
extern u8 D_8007293B;
extern u8 D_800F0F0C[];
extern s32 sRumbleCmdState[];
extern u8 D_800F9EB8[];
extern u8 sRumbleMsgQueue[];
extern u8 sRumbleReady[];

/* Queues a rumble effect for a pad (remapped to a connected slot) if it is enabled and ready; a rumble value of 1 or 2 is sent to the pad and duration is stored for the timer. */
void queueRumbleCommand(s32 padSlot, s16 rumbleCmd, s32 duration) {
    s32 *temp_v1;
    s32 temp_a0;
    s32 var_a3;

    var_a3 = 1;
    if (sSlotLocked == 0) {
        if (padSlot == 1) {
            if (D_800F0F0C[1] == 0) {
                if (D_800F0F0C[2] == padSlot) {
                    padSlot = 2;
                } else if (D_800F0F0C[3] == padSlot) {
                    padSlot = 3;
                }
            }
        } else if ((padSlot == 2) && (D_800F0F0C[2] == 0)) {
            if (D_800F0F0C[3] == 1) {
                padSlot = 3;
            }
        }
        D_800F9EB8[0] = D_8007292F;
        D_800F9EB8[1] = D_80072933;
        D_800F9EB8[2] = D_80072937;
        D_800F9EB8[3] = D_8007293B;
        if ((D_800F9EB8[padSlot] != 1) && (sRumbleReady[padSlot] != 0)) {
            temp_a0 = rumbleCmd & 0xFFFF;
            if (D_8006DFA0 == 0) {
                if (temp_a0 == 1) {
                    if (sRumbleCmdState[padSlot] != temp_a0) {
                        sRumbleCmdState[padSlot] = temp_a0;
                    } else {
                        goto block_20;
                    }
                } else if (temp_a0 == 2) {
                    stopControllerRumble(padSlot);
block_20:
                    var_a3 = 0;
                }
                if (var_a3 != 0) {
                    sRumbleDuration[padSlot] = duration;
                    sRumbleElapsed[padSlot] = 0;
                    D_8006E040.type = rumbleCmd;
                    D_8006E040.slot = padSlot;
                    osSendMesg(sRumbleMsgQueue, &D_8006E040, 1);
                }
            }
        }
    }
}
