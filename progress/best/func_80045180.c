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

s32 func_8003DE64();
s32 func_8003E3AC();
s32 updateSaucerMotion();
extern s32 sActorUpdateParam;

void func_80045180(void *arg0) {
    s32 temp_v0;
    s32 temp_v1;
    s32 var_v0;
    

    func_8003DE64(arg0, 0x22, 0x800);
    updateSaucerMotion(arg0);
    if ((*(u8 *)((s8 *)arg0 + 0x78)) == 3) {
        temp_v1 = (*(s32 *)((s8 *)arg0 + 0x80));
        switch (temp_v1) {                          /* irregular */
        case 0x1A1:
            temp_v1 = (*(s32 *)((s8 *)arg0 + 0x18)) + 0x28;
(*(s32 *)((s8 *)arg0 + 0x18)) = temp_v1;
block_11:
            if ((*(s32 *)((s8 *)arg0 + 0x80)) != 0x1A0) {
            case 414:
            default:
                if ((*(s32 *)((s8 *)arg0 + 0x18)) >= 0x1001) {
                    (*(u8 *)((s8 *)arg0 + 0x78)) = 1U;
                    (*(s32 *)((s8 *)arg0 + 0x44)) = 0x2B;
                    temp_v0 = func_8003E3AC(arg0);
                    if (temp_v0 == 0) {
                        (*(s32 *)((s8 *)arg0 + 0x34)) = 0x5000;
                    } else {
                        (*(s32 *)((s8 *)arg0 + 0x34)) = temp_v0 * 2;
                    }
                }
            }
            break;
        case 0x19F:
            var_v0 = (*(s32 *)((s8 *)arg0 + 0x18)) + 0x20;
            (*(s32 *)((s8 *)arg0 + 0x18)) = temp_v1; goto block_11;
        case 0x1A0:
            var_v0 = (*(s32 *)((s8 *)arg0 + 0x18)) + 0x18;
            (*(s32 *)((s8 *)arg0 + 0x18)) = temp_v1; goto block_11;
        }
    }
}
