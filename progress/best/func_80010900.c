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

s32 __osMotorAccess(void *, s32); /* matched callee */
s32 osRecvMesg(void *, void *, s32); /* matched callee */
extern M2C_UNK D_800F6DF0;
extern M2C_UNK D_800F9000;
extern M2C_UNK sPfsPaks;

void func_80010900(void) {
    void *sp10;
    s16 temp_s1;
    s32 temp_s0;
    s32 temp;
    s32 temp2;

for (;;)
{
loop_2:
    osRecvMesg(&D_800F6DF0, &sp10, 1);
    temp_s1 = M2C_FIELD(sp10, s16 *, 0);
    temp_s0 = M2C_FIELD(sp10, s32 *, 4);
    if (temp_s1 == 1) {
        temp = temp_s0 * 0x68;
        if (__osMotorAccess(temp + (u8 *)&sPfsPaks, 1) == 0) {
            *(s32 *)((temp_s0 * 4) + (u8 *)&D_800F9000) = (s32) temp_s1;
        }
        continue;
    }
    temp2 = temp_s0 * 0x68;
    do { if (temp_s1 != 2) {
        goto loop_2;
    } } while (0);
    if (__osMotorAccess(temp2 + (u8 *)&sPfsPaks, 0) != 0) {
        continue;
    }
    (&D_800F9000)[temp_s0] = 0;
    continue;
break;
}
}
