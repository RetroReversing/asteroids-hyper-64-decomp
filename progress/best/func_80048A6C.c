/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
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

M2C_UNK updateSparkState(void *);                      /* extern */
M2C_UNK func_8003C458(void *);                      /* extern */
M2C_UNK dispatchChildEntityState(void *);                      /* extern */
M2C_UNK dispatchTrackerState(void *);                      /* extern */
M2C_UNK func_800447FC(void *);                      /* extern */
M2C_UNK func_80048504(void *);                      /* extern */
M2C_UNK func_80048520(void *);                      /* extern */
M2C_UNK func_80048544();                            /* extern */
M2C_UNK updatePlayerLinkedObj(void *);                      /* extern */
M2C_UNK updateActorState(void *);                      /* extern */
extern void *sEntityPool;
extern s32 sParticleState;

void func_80048A6C(void) {
    s32 temp_v0;
    s32 temp_v1;
    s32 var_s1;
    void *var_s0;

    var_s1 = 0;
    var_s0 = sEntityPool;
    do {
        temp_v1 = M2C_FIELD(var_s0, s32 *, 0x80);
        if ((temp_v1 != 0) && ((temp_v1 >= 0x407) || (temp_v1 == 3) || (sParticleState != 2)) && (temp_v0 = M2C_FIELD(var_s0, s32 *, 0x80), (((u32) (temp_v0 - 1) < 0x419U) != 0))) {
            switch (temp_v0) {
            case 0x2:
                func_80048520(var_s0);
                var_s1 += 1;
                break;
            case 0x64:
                func_8003C458(var_s0);
                var_s1 += 1;
                break;
            case 0xC8:
                updateActorState(var_s0);
                var_s1 += 1;
                break;
            case 0x66:
                dispatchTrackerState(var_s0);
                var_s1 += 1;
                break;
            case 0xC9:
                func_800447FC(var_s0);
                var_s1 += 1;
                break;
            case 0x65:
                updateSparkState(var_s0);
                var_s1 += 1;
                break;
            case 0x67:
                dispatchChildEntityState(var_s0);
                var_s1 += 1;
                break;
            case 0x3:
                updatePlayerLinkedObj(var_s0);
                var_s1 += 1;
                break;
            case 0x1:
                func_80048504(var_s0);
                var_s1 += 1;
                break;
            }
        } else {
            var_s1 += 1;
        }
        var_s0 += 0x88;
    } while ((var_s1 & 0xFFFF) != 0x64);
    func_80048544();
}
