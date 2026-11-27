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

void stopControllerRumble(s32); /* matched callee */
M2C_UNK osSendMesg(M2C_UNK *, M2C_UNK *, M2C_UNK, s32); /* extern */
extern s32 D_8006DF60;
extern s32 D_8006DFA0;
extern M2C_UNK D_8006E040;
extern M2C_UNK sRumbleDuration;
extern M2C_UNK sRumbleElapsed;
extern u8 D_8007292F;
extern u8 D_80072933;
extern u8 D_80072937;
extern u8 D_8007293B;
extern M2C_UNK D_800F0F0C;
extern M2C_UNK D_800F9050;
extern M2C_UNK D_800F9EB8;
extern M2C_UNK sRumbleMsgQueue;
extern M2C_UNK sRumbleReady;

void queueRumbleCommand(s32 arg0, s16 arg1, s32 arg2) {
    s32 *temp_v1;
    s32 temp_a0;
    s32 temp_v1_2;
    s32 var_a3;
    s32 var_s0;

    var_s0 = arg0;
    var_a3 = 1;
    if (D_8006DF60 == 0) {
        if (var_s0 == 1) {
            if (M2C_FIELD(&D_800F0F0C, u8 *, 1) == 0) {
                if (M2C_FIELD(&D_800F0F0C, u8 *, 2) == var_s0) {
                    var_s0 = 2;
                } else if (M2C_FIELD(&D_800F0F0C, u8 *, 3) == var_s0) {
                    var_s0 = 3;
                }
            }
        } else if ((var_s0 == 2) && (M2C_FIELD(&D_800F0F0C, u8 *, 2) == 0)) {
            if (M2C_FIELD(&D_800F0F0C, u8 *, 3) == 1) {
                var_s0 = 3;
            }
        }
        M2C_FIELD(&D_800F9EB8, u8 *, 0) = (u8) D_8007292F;
        M2C_FIELD(&D_800F9EB8, u8 *, 2) = (u8) D_80072937;
        M2C_FIELD(&D_800F9EB8, u8 *, 3) = (u8) D_8007293B;
        M2C_FIELD(&D_800F9EB8, u8 *, 1) = (u8) D_80072933;
        if ((*(s32 *)(var_s0 + &D_800F9EB8) != 1) && (*(s32 *)(var_s0 + &sRumbleReady) != 0)) {
            temp_a0 = arg1 & 0xFFFF;
            if (D_8006DFA0 == 0) {
                if (temp_a0 == 1) {
                    temp_v1 = (var_s0 * 4) + &D_800F9050;
                    if (*temp_v1 != temp_a0) {
                        *temp_v1 = temp_a0;
                    } else {
                        goto block_20;
                    }
                } else if (temp_a0 == 2) {
                    stopControllerRumble(var_s0);
block_20:
                    var_a3 = 0;
                }
                if (var_a3 != 0) {
                    temp_v1_2 = var_s0 * 4;
                    *(s32 *)(temp_v1_2 + &sRumbleDuration) = arg2;
                    *(s32 *)(temp_v1_2 + &sRumbleElapsed) = 0;
                    M2C_FIELD(&D_8006E040, s16 *, 0) = arg1;
                    M2C_FIELD(&D_8006E040, s32 *, 4) = var_s0;
                    osSendMesg(&sRumbleMsgQueue, &D_8006E040, 1, var_a3);
                }
            }
        }
    }
}
