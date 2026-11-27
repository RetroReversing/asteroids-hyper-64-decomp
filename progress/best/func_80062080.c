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

s32 __osCheckId();
s32 __osPfsRWInode(void *, u16 (*)[], s32, s32); /* extern */
s32 __osPfsSelectBank();
s32 __osContRamRead();
s32 __osContRamWrite();

#define sp18 (*(s32 *)(sp + 0x18))
#define sp1C (*(s32 *)(sp + 0x1C))
#define sp1E (*(s32 *)(sp + 0x1E))
#define unksp1F (*(s32 *)(sp + 0x1F))
#define sp20 (*(u8 *)(sp + 0x20))
#define sp38 ((s32 *)(sp + 0x38))
#define sp138 (*(u8 *)(sp + 0x138))
#define sp13A (*(u16 *)(sp + 0x13A))
#define unksp13B (*(s32 *)(sp + 0x13B))
s32 func_80062080(void *arg0, u32 arg1, u8 arg2, s32 arg3, s32 arg4, s32 *arg5) {
    u8 sp[352];
    char *var_s2;
    s32 temp_a2;
    u8 temp_a3;
    u8 temp_a3_2;
    s32 temp_v0;
    s32 temp_v0_2;
    s32 temp_v0_3;
    s32 temp_v0_4;
    s32 var_a3;
    s32 var_a3_w1;
    s32 var_s1;
    s32 var_s3;
    s32 var_v0;
    s32 var_v0_w1;
    s32 var_v0_1;
    s32 var_v0_2_;
    s32 var_v0_2;
    s32 var_v1;
    u16 temp_v1;
    u16 temp_v1_2;

    if (((((s32) arg1 >= M2C_FIELD(arg0, s32 *, 0x50)) | (arg1 >> 0x1F)) == 0) && (arg4 > 0)) {
        if (arg4 & 0x1F) {
            goto __shared_return_5;
        }
        if (arg3 >= 0) {
            var_v0 = 5;
            if (!(arg3 & 0x1F)) {
                var_a3 = 5;
                if (M2C_FIELD(arg0, s32 *, 0) & 1) {
                    if ((__osCheckId(arg0) != 2) && ((M2C_FIELD(arg0, u8 *, 0x65) == 0) || (var_a3 = __osPfsSelectBank(arg0, 0U), ((var_a3 = 2) == 0)))) {
                        var_v0 = __osContRamRead(M2C_FIELD(arg0, s32 *, 4), M2C_FIELD(arg0, s32 *, 8), (M2C_FIELD(arg0, s32 *, 0x5C) + arg1) & 0xFFFF, &sp18);
                        if (var_v0 == 0) {
                            var_v0 = 5;
                            if (sp1C != 0) {
                                var_v0 = 5;
                                if (sp18 != 0) {
                                    if (((s32) sp1E >= M2C_FIELD(arg0, s32 *, 0x60)) && ((u8) sp1E < (u8) M2C_FIELD(arg0, u8 *, 0x64))) {
                                        if (((unksp1F == 0) | (unksp1F >= 0x80U)) == 0) {
                                            if (!(arg2) && !(sp20 & 2)) {
                                                return 6;
                                            }
                                            sp138 = 0xFF;
                                            var_a3_w1 = arg3;
                                            if (var_a3_w1 < 0) {
                                                var_a3_w1 += 0x1F;
                                            }
                                            var_s1 = var_a3_w1 >> 5;
                                            sp13A = sp1E;
                                            do { var_v0_2 = arg4;
                                            if (var_s1 >= 8) {
                                                for (;;) {
                                                    temp_a3 = (u8) sp13A & 0xFF;
                                                    if ((temp_a3 == sp138) || (sp138 = (u8) sp13A, temp_v0_2 = __osPfsRWInode(arg0, (u16 (*)[]) &sp38[0], 0, temp_a3), var_v1 = temp_v0_2, (temp_v0_2 == 0))) {
                                                        temp_v1 = (&sp38[0])[unksp13B];
                                                        sp13A = temp_v1;
                                                        if (((s32) temp_v1 >= M2C_FIELD(arg0, s32 *, 0x60)) && ((u8) sp13A < (u8) M2C_FIELD(arg0, u8 *, 0x64))) {
                                                            var_v1 = 0;
                                                            if (((unksp13B == 0) | (unksp13B >= 0x80U)) == 0) {
                                                                
                                                            } else {
                                                                goto block_35;
                                                            }
                                                        } else {
block_35:
                                                            var_v1 = 3;
                                                            if (sp13A == 1) {
                                                                var_v1 = 5;
                                                            }
                                                        }
                                                    }
                                                    var_s1 -= 8;
                                                    if (var_v1 != 0) {
                                                        break;
                                                    }
                                                    var_v0_2 = arg4;
                                                    if (var_s1 < 8) {
                                                        goto block_39;
                                                    }
                                                }
                                                goto block_71;
                                            } } while (0);
block_39:
                                            if (var_v0_2 < 0) {
                                                var_v0_2 += 0x1F;
                                            }
                                            var_s3 = var_v0_2 >> 5;
                                            var_s2 = arg5;
                                            if (var_s3 > 0) {
loop_43:
                                                if (var_s1 == 8) {
                                                    var_s1 = 0;
                                                    temp_a3_2 = (u8) sp13A & 0xFF;
                                                    if ((temp_a3_2 == sp138) || (sp138 = (u8) sp13A, temp_v0_3 = __osPfsRWInode(arg0, (u16 (*)[]) &sp38[0], 0, temp_a3_2), var_v1 = temp_v0_3, (temp_v0_3 == 0))) {
                                                        temp_v1_2 = (&sp38[0])[unksp13B];
                                                        sp13A = temp_v1_2;
                                                        if (((s32) temp_v1_2 >= M2C_FIELD(arg0, s32 *, 0x60)) && ((u8) sp13A < (u8) M2C_FIELD(arg0, u8 *, 0x64))) {
                                                            if (((unksp13B == 0) | (unksp13B >= 0x80U)) == 0) {
                                                                var_v1 = 0;
                                                            } else {
                                                                goto block_51;
                                                            }
                                                        } else {
block_51:
                                                            var_v1 = 3;
                                                            if (sp13A == 1) {
                                                                var_v1 = 5;
                                                            }
                                                        }
                                                    }
                                                    if (var_v1 == 0) {
                                                        goto block_54;
                                                    }
                                                    goto block_71;
                                                }
block_54:
                                                if ((M2C_FIELD(arg0, u8 *, 0x65) == (u8) sp13A) || (temp_v0_4 = __osPfsSelectBank(arg0, (u8) sp13A), var_v0 = temp_v0_4, (temp_v0_4 == 0))) {
                                                    temp_a2 = (unksp13B * 8) + var_s1;
                                                    if (arg2) {
                                                        do { var_v1 = __osContRamWrite(M2C_FIELD(arg0, s32 *, 4), M2C_FIELD(arg0, s32 *, 8), temp_a2 & 0xFFFF, var_s2); } while (0);
                                                    } else {
                                                        do { do { do { var_v1 = __osContRamRead(M2C_FIELD(arg0, s32 *, 4), M2C_FIELD(arg0, s32 *, 8), temp_a2 & 0xFFFF, var_s2); } while (0); } while (0); } while (0);
                                                    }
                                                    do { do { do { var_s2 += 0x20; } while (0); } while (0); } while (0);
                                                    if (var_v1 == 0) {
                                                        do { var_s3 -= 1; } while (0);
                                                        var_s1 += 1;
                                                        if (var_s3 <= 0) {
                                                            goto block_63;
                                                        }
                                                        goto loop_43;
                                                    }
block_71:
                                                    var_v0_1 = var_v1;
                                                    /* Duplicate return node #72. Try simplifying control flow for better match */
                                                    return var_v0_1;
                                                }
                                                /* Duplicate return node #72. Try simplifying control flow for better match */
                                                return var_v0;
                                            }
block_63:
                                            var_v0_w1 = 0;
                                            if ((arg2) == 1) {
                                                var_v0_w1 = 0;
                                                if (!(sp20 & 2) && ((sp20 |= 2, (M2C_FIELD(arg0, u8 *, 0x65) == 0)) || (var_v0_w1 = __osPfsSelectBank(arg0, 0U), (var_v0_w1 == 0)))) {
                                                    var_v1 = __osContRamWrite(M2C_FIELD(arg0, s32 *, 4), M2C_FIELD(arg0, s32 *, 8), (M2C_FIELD(arg0, s32 *, 0x5C) + arg1) & 0xFFFF, &sp18, 0);
                                                    if (var_v1 == 0) {
                                                        return 0;
                                                    }
                                                }
                                            }
                                            /* Duplicate return node #72. Try simplifying control flow for better match */
                                            return var_v0_w1;
                                        }
                                        goto block_19;
                                    }
block_19:
                                    var_v0_2_ = 3;
                                    if (sp1E == 1) {
                                        goto __shared_return_5;
                                    }
                                    /* Duplicate return node #72. Try simplifying control flow for better match */
                                    return var_v0_2_;
                                }
                            }
                        }
                    }
                }
            }
            return var_v0;
        }
        goto __shared_return_5;
    }
    __shared_return_5:
    return 5;
}
