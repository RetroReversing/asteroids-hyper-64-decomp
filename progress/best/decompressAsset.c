static __inline__ u8 __repair_inline(u8 a) { return a; }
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

s32 func_80016E84();
s32 func_80016EEC();
s32 func_80016F84();

s32 decompressAsset(void *arg0, u32 arg1) {
  s32 sentinel_neg0 = -1;
  void *sp10_arg;
    u8 *sp10;
    s32 sp14;
    s32 sp18;
    s32 temp_v0;
    s32 var_s0;
    
    s32 var_s0_3;
    
    s32 var_v0;
    u32 temp_s5;
    u32 temp_t0;
    u32 temp_t0_2;
    u32 var_s1;
    u8 * __repair_phase_storage_pointer;
    s32 __repair_phase_storage_value;
    char *var_v1;
    
    u8 temp_v0_3;
    u8 temp_v0_4;
    u8 temp_v1;
    u8 temp_v1_2;

    var_s1 = arg1;
    sp14 = 0;
    sp18 = 0;
    temp_t0 = M2C_FIELD(arg0, u32 *, 4);
    sp10 = arg0 + 0xC;
    temp_t0_2 = temp_t0 >> 0x10;
    temp_s5 = var_s1 + (((((temp_t0 & 0xFF) << 8) + ((u32) (temp_t0 & 0xFF00) >> 8)) << 0x10) + (((temp_t0_2 & 0xFF) << 8) + (temp_t0_2 >> 8)));
    func_80016E84(&sp10, &sp14, &sp18, 2);
    if (var_s1 < temp_s5) {
        sp10_arg = &sp10;
        do {
loop_2:
            if (func_80016E84(sp10_arg, &sp14, &sp18, 1) == 0) {
                *(s32 *)var_s1 = (u8) *sp10;
                /*__repair_loop_weight*/do { var_s1 += 1; } while (0);
                sp10 += 1;
                goto loop_2;
            }
            if (func_80016E84(sp10_arg, &sp14, &sp18, 1) == 0) {
                temp_v0 = func_80016EEC(sp10_arg, &sp14, &sp18);
                if (temp_v0 == 9) {
                    var_s0 = (func_80016E84(sp10_arg, &sp14, &sp18, 4) * 4) + 0xB;
                    if (var_s0 != (-1)) {
                        do {
                            __repair_phase_storage_pointer = sp10;
                            var_s0 -= 1;
                            *(s32 *)var_s1 = (u8) *__repair_phase_storage_pointer;
                            do { var_s1 += 1; } while (0);
                            sp10 = __repair_phase_storage_pointer + 1;
                        } while (var_s0 != sentinel_neg0);
                    }
                } else {
                    var_v1 = var_s1 - func_80016F84(sp10_arg, &sp14, &sp18);
                    __repair_phase_storage_value = temp_v0 - 1;
                    if (__repair_phase_storage_value != sentinel_neg0) {
                        do {
                            temp_v0 = (u8)(*(u8 *)var_v1);
                            do { var_v1 += 1; } while (0);
                            do { __repair_phase_storage_value -= 1; } while (0);
                            *(u8 *)var_s1 = temp_v0;
                            do { var_s1 += 1; } while (0);
                        } while (__repair_phase_storage_value != sentinel_neg0);
                    }
                }
                goto loop_2;
            }
            if (func_80016E84(sp10_arg, &sp14, &sp18, 1) == 0) {
                var_s0_3 = 2;
                temp_v1 = *sp10;
                sp10 += 1;
                var_v0 = temp_v1 + 1;
block_10:
                var_v1 = var_s1 - var_v0;
                temp_v0 = var_s0_3 - 1;
                if (temp_v0 != sentinel_neg0) {
                    do {
                        temp_v0_4 = *(u8 *)var_v1;
                        do { var_v1 += 1; } while (0);
                        do { do { do { temp_v0 -= 1; } while (0); } while (0); } while (0);
                        *(u8 *)var_s1 = temp_v0_4;
                        do { var_s1 += 1; } while (0);
                    } while (temp_v0 != sentinel_neg0);
                }
                goto loop_2;
            }
            var_s0_3 = 3;
            if (func_80016E84(sp10_arg, &sp14, &sp18, 1) == 0) {
block_9:
                var_v0 = func_80016F84(sp10_arg, &sp14, &sp18);
                do { goto block_10; } while (0);
            }
            temp_v1_2 = __repair_inline(*sp10);
            sp10 += 1;
            var_s0_3 = temp_v1_2 + 8;
            if (temp_v1_2 != 0) {
                goto block_9;
            }
            func_80016E84(sp10_arg, &sp14, &sp18, 1);
        } while (var_s1 < temp_s5);
    }
    return 0;
}
