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

s32 __osCheckId(void *);                            /* extern */
s32 __osPfsRWInode(void *, u16 (*)[], s32, s32); /* extern */
s32 __osPfsSelectBank(void *, s32);             /* extern */
s32 bcopy(s32 *, void *, s32);          /* extern */
s32 __osContRamRead(s32, s32, s32, s32 *);            /* extern */

#define sp10 ((s32 *)(sp + 0x10))
#define sp110 (*(s32 *)(sp + 0x100))
#define sp114 (*(s32 *)(sp + 0x104))
#define sp116 (*(s32 *)(sp + 0x106))
#define sp11C (*(s32 *)(sp + 0x10C))
#define sp120 (*(s32 *)(sp + 0x110))
s32 func_800610E0(void *arg0, u32 arg1, void *arg2) {
    u8 sp[288];
    s32 temp_a3;
    
    s32 var_s3;
    s32 var_v0;
    u16 var_s0;
    u32 temp_v0;
    u32 var_s2;
    int temp;
int __repair_phase_temp;
    u32 temp2;

    temp2 = ((s32) arg1 >= (*(s32 *)((s8 *)arg0 + 0x50))) | (arg1 >> 0x1F);
    if (temp2 == 0) {
        var_v0 = 5;
        if ((*(s32 *)((s8 *)arg0 + 0)) & 1) {
            { var_v0 = __osCheckId(arg0);
            if ((var_v0 == 0) && (((*(u8 *)((s8 *)arg0 + 0x65)) == 0) || (var_v0 = __osPfsSelectBank(arg0, 0), (var_v0 == 0)))) {
                temp = __osContRamRead((*(s32 *)((s8 *)arg0 + 4)), (*(s32 *)((s8 *)arg0 + 8)), ((*(s32 *)((s8 *)arg0 + 0x5C)) + arg1) & 0xFFFF, &sp110);
                if (temp == 0) {
                    var_v0 = 5;
                    if (sp114 != 0) {
                        { var_s3 = 0; }
                        if (sp110 == 0) {
                            goto block_8;
                        }
                        var_s0 = sp116;
                        __repair_phase_temp = var_s0 & 0xFFFF;
                        { var_s2 = 0xFF; }
loop_10:
                        temp_a3 = __repair_phase_temp;
                        temp_v0 = (u32) temp_a3 >> 8;
                        if (temp_a3 >= (*(s32 *)((s8 *)arg0 + 0x60))) {
                            temp_a3 = temp_v0 & 0xFF;
                            if ((temp_a3 == var_s2) || (var_s2 = temp_v0, var_v0 = __osPfsRWInode(arg0, (u16 (*)[]) &sp10[0], 0, temp_a3), (var_v0 == 0))) {
                                var_s0 = (&sp10[0])[var_s0 & 0xFF];
                                { { { var_s3 += 1; } } }
                                goto loop_10;
                            }
                            /* Duplicate return node #18. Try simplifying control flow for better match */
                            return var_v0;
                        }
                        if (temp_a3 != 1) {
                            return 3;
                        }
                        (*(s32 *)((s8 *)arg2 + 0)) = (s32) (var_s3 << 8);
                        (*(u16 *)((s8 *)arg2 + 8)) = sp114;
                        (*(s32 *)((s8 *)arg2 + 4)) = sp110;
                        bcopy(&sp120, arg2 + 0xE, 0x10);
                        bcopy(&sp11C, arg2 + 0xA, 4);
                        var_v0 = 0;
                        /* Duplicate return node #18. Try simplifying control flow for better match */
                        return var_v0;
                    }
                }
            } }
        }
        return var_v0;
    }
block_8:
    return 5;
}
