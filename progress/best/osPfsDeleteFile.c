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
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */

s32 __osPfsRWInode();
s32 __osPfsReleasePages();
s32 __osPfsSelectBank();
s32 bzero();
s32 func_8005F9E0();
s32 func_80060CA0();
s32 func_80062520();

s32 osPfsDeleteFile(void *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    union {
        unsigned char bytes[300];
        struct { unsigned char pad[256]; s32 value; } view_sp118;
        struct { unsigned char pad[262]; u8 value; } view_sp11E;
        struct { unsigned char pad[263]; u8 value; } view_sp11F;
        struct { unsigned char pad[288]; s32 value; } view_sp138;
        struct { unsigned char pad[292]; u16 value; } view_sp13C;
        struct { s32 value; } view_sp18;
        struct { unsigned char pad[293]; u8 value; } view_unksp13D;
    } m2c_initial_frame;

                 
                  
              
              
    s32 temp_a1;
    s32 var_v0;
    u32 var_s0;
    u8 var_s2;
    u8 var_s3;

    temp_a1 = arg1 & 0xFFFF;
    if (((temp_a1 == 0) | (arg2 == 0)) != 0) {
        return 5;
    }
    var_v0 = func_80062520(arg0,  temp_a1);
    if ((var_v0 == 0) && ((M2C_FIELD(arg0, u8 *, 0x65) == 0) || (var_v0 = __osPfsSelectBank(arg0, 0), (var_v0 == 0)))) {
        var_v0 = func_8005F9E0(M2C_FIELD(arg0, s32 *, 4), M2C_FIELD(arg0, s32 *, 8), (M2C_FIELD(arg0, s32 *, 0x5C) + m2c_initial_frame.view_sp138.value) & 0xFFFF, &m2c_initial_frame.view_sp118.value);
        if (var_v0 == 0) {
            var_s3 = m2c_initial_frame.view_sp11E.value;
            var_s2 = m2c_initial_frame.view_sp11F.value;
            var_s0 = var_s3 & 0xFF;
            if (var_s0 < (u8) M2C_FIELD(arg0, u8 *, 0x64)) {
                for (;;) {
                    var_v0 = __osPfsRWInode(arg0, &m2c_initial_frame.view_sp18.value, 0, var_s0);
                    if (var_v0 == 0) {
                        var_v0 = __osPfsReleasePages(arg0, &m2c_initial_frame.view_sp18.value, var_s2, var_s0, &m2c_initial_frame.view_sp13C.value);
                        if (var_v0 == 0) {
                            var_v0 = __osPfsRWInode(arg0, &m2c_initial_frame.view_sp18.value, 1, var_s0);
                            if (var_v0 == 0) {
                                if ((m2c_initial_frame.view_sp13C.value == 1) || (var_s3 = (u8) m2c_initial_frame.view_sp13C.value, var_s2 = m2c_initial_frame.view_unksp13D.value, var_s0 = var_s3 & 0xFF, ((var_s0 < (u8) M2C_FIELD(arg0, u8 *, 0x64)) == 0))) {
                                    if (var_s3 < (u8) M2C_FIELD(arg0, u8 *, 0x64)) {
                                        do { bzero(&m2c_initial_frame.view_sp118.value, 0x20); } while (0);
                                        return func_80060CA0(M2C_FIELD(arg0, s32 *, 4), M2C_FIELD(arg0, s32 *, 8), (M2C_FIELD(arg0, s32 *, 0x5C) + m2c_initial_frame.view_sp138.value) & 0xFFFF, &m2c_initial_frame.view_sp118.value, 0);
                                    }
                                    goto block_15;
                                }
                                continue;
                            }
                        }
                    }
                    break;
                }
                /* Duplicate return node #16. Try simplifying control flow for better match */
                return var_v0;
            }
block_15:
            var_v0 = 3;
            /* Duplicate return node #16. Try simplifying control flow for better match */
            return var_v0;
        }
    }
    return var_v0;
}
