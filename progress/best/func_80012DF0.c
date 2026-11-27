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

/* the jump table's data is not in the project: the switch below is cut where its jump was and its cases are not drafted (import the table's bytes, e.g. memory_regions.json for an overlay, and regenerate) */
void *func_80065410(M2C_UNK);                       /* extern */
M2C_UNK func_80065CB4(s32, s16);                    /* extern */
extern s32 D_8006DF60;
extern u8 D_800F9280[];
extern M2C_UNK func_80001500;

void *func_80012DF0(s16 arg0) {
    s16 temp_v0;
    s32 var_v0;
    void *temp_s0;

    var_v0 = arg0 < 0xA3;
    if (var_v0 != 0) {
        temp_v0 = arg0 - 1;
        if (D_8006DF60 != 0) {
            var_v0 = (s32) ((char *)&func_80001500 + 0x20);
            if ((u32) (arg0 - 1) < 0x35U) {
                return *(s32 *)(((arg0 - 1) * 4) + var_v0);
            }
            /* Duplicate return node #9. Try simplifying control flow for better match */
            return (void *) var_v0;
        }
        temp_s0 = ((s32) (arg0 << 0x10) >> 0xC) + D_800F9280;
        var_v0 = M2C_FIELD(temp_s0, s32 *, 0);
        if (var_v0 != 0) {
            if (M2C_FIELD(temp_s0, u8 *, 0xC) != 0) {
                var_v0 = 1;
                if (M2C_FIELD(temp_s0, u8 *, 0xD) == 0) {
                    M2C_FIELD(temp_s0, u8 *, 0xD) = 1U;
                    goto block_8;
                }
            } else {
block_8:
                func_80065CB4(M2C_FIELD(temp_s0, s32 *, 4), arg0);
                var_v0 = func_80065410(0);
                M2C_FIELD(temp_s0, s32 *, 8) = var_v0;
            }
        }
        /* Duplicate return node #9. Try simplifying control flow for better match */
        return (void *) var_v0;
    }
    return (void *) var_v0;
}
