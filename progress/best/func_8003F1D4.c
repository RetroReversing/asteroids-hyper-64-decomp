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

s32 playSoundEffect(s32);                     /* extern */
s32 func_8003D384(void *, s32, s32, s32); /* extern */
s32 func_8003F0F0(void *);                      /* extern */
s32 absS32(s32, s16);                        /* extern */
s32 vectorToAngle(s32, s32);                        /* extern */
s32 applyVelocity(void *);                      /* extern */
void *allocEntity();                              /* extern */
s32 func_8004FD00(void *);                      /* extern */
s32 nextRandom();                                /* extern */
extern s32 playerScores;

void func_8003F1D4(void *arg0) {
    s16 temp_a0;
    
    s32 temp_a0_3;
    s32 temp_s2;
    s32 temp_v0_3;
    s32 temp_v0_5;
    s32 temp_v0_6;
    s32 temp_v1;
    
    s32 temp_v1_3;
    s32 var_a0;
    s32 var_s0;
    s32 var_v0;
    s32 var_v0_2;
    s32 var_v0_3;
    s16 var_v0_4;
    s32 var_v0_5;
    s32 var_v1;
    s8 temp_v0_2;
    void *__repair_phase_storage_pointer;
    s32 __repair_phase_storage_value;
    void *temp_v0_4;
    void *temp_v1_4;
    void *temp_v1_5;

    do { (*(s32 *)((s8 *)arg0 + 0x34)) = (s32) ((*(s32 *)((s8 *)arg0 + 0x34)) + 1); } while (0);
    if ((*(s32 *)((s8 *)arg0 + 0x40)) == 0) {
        if (((*(s32 *)((s8 *)arg0 + 0x44)) != 0) && ((*(u8 *)((s8 *)arg0 + 0x76)) != 0)) {
            playSoundEffect(0x21);
            playerScores += 0x3E8;
            __repair_phase_storage_pointer = allocEntity();
            if (__repair_phase_storage_pointer != NULL) {
                do { (*(u16 *)((s8 *)__repair_phase_storage_pointer + 0)) = (u16) (*(u16 *)((s8 *)arg0 + 0)); } while (0);
                (*(s32 *)((s8 *)__repair_phase_storage_pointer + 0x80)) = 0x25A;
                (*(u16 *)((s8 *)__repair_phase_storage_pointer + 2)) = (u16) (*(u16 *)((s8 *)arg0 + 2));
                (*(s32 *)((s8 *)__repair_phase_storage_pointer + 0x38)) = (s32) ((nextRandom() & 1) * 0x10);
                (*(s16 *)((s8 *)__repair_phase_storage_pointer + 0x6A)) = 0xFE;
                (*(s32 *)((s8 *)__repair_phase_storage_pointer + 0x34)) = 0;
                (*(u8 *)((s8 *)__repair_phase_storage_pointer + 0x77)) = (u8) (*(u8 *)((s8 *)__repair_phase_storage_pointer + 0x3B));
                (*(u16 *)((s8 *)__repair_phase_storage_pointer + 0)) = (u16) (*(u16 *)((s8 *)arg0 + 0));
                (*(u16 *)((s8 *)__repair_phase_storage_pointer + 2)) = (u16) (*(u16 *)((s8 *)arg0 + 2));
                temp_v0_2 = (nextRandom() >> 0xA) + 0x40;
                (*(s8 *)((s8 *)__repair_phase_storage_pointer + 0x73)) = temp_v0_2;
                (*(s8 *)((s8 *)__repair_phase_storage_pointer + 0x72)) = temp_v0_2;
                (*(s8 *)((s8 *)__repair_phase_storage_pointer + 0x71)) = temp_v0_2;
                (*(s8 *)((s8 *)__repair_phase_storage_pointer + 0x74)) = 2;
            }
            (*(s8 *)((s8 *)arg0 + 0x78)) = 3;
            playSoundEffect(0xC);
            return;
        }
        if (((*(s32 *)((s8 *)arg0 + 0x34)) >= 0x79) && ((*(s32 *)((s8 *)arg0 + 0x54)) == 0)) {
            temp_v0_3 = func_8003D384(arg0, 0x12C, 0x12C, 0x4000);
            if (temp_v0_3 != 0) {
                (*(s32 *)((s8 *)arg0 + 0x54)) = temp_v0_3;
                (*(u8 *)((s8 *)arg0 + 0x7B)) = 0U;
                temp_v0_4 = allocEntity();
                if (temp_v0_4 == NULL) {
                    (*(s32 *)((s8 *)temp_v0_4 + 0x44)) = 0;
                } else {
                    playSoundEffect(0x1F);
                    (*(s16 *)((s8 *)temp_v0_4 + 0x6A)) = 0x33;
                    (*(s8 *)((s8 *)temp_v0_4 + 0x78)) = 4;
                    (*(s32 *)((s8 *)temp_v0_4 + 0x80)) = (s32) (*(s32 *)((s8 *)arg0 + 0x80));
                    (*(u16 *)((s8 *)temp_v0_4 + 0)) = (u16) (*(u16 *)((s8 *)arg0 + 0));
                    (*(u16 *)((s8 *)temp_v0_4 + 2)) = (u16) (*(u16 *)((s8 *)arg0 + 2));
                    (*(void **)((s8 *)temp_v0_4 + 0x58)) = arg0;
                    (*(s32 *)((s8 *)temp_v0_4 + 0x54)) = (s32) (*(s32 *)((s8 *)arg0 + 0x54));
                    (*(s32 *)((s8 *)arg0 + 0x40)) = 1;
                    (*(s32 *)((s8 *)temp_v0_4 + 0x44)) = 0;
                }
            }
        }
        goto block_14;
    }
    func_8003F0F0(arg0);
block_14:
    var_v1 = (*(s32 *)((s8 *)arg0 + 0x1C));
    var_s0 = vectorToAngle((*(s32 *)((s8 *)arg0 + 0x20)), (*(s32 *)((s8 *)arg0 + 0x24))) + 0x400;
    if (var_v1 < 0) {
        do {
            temp_v0_5 = var_v1 + 0x1000;
            (*(s32 *)((s8 *)arg0 + 0x1C)) = temp_v0_5;
            var_v1 = temp_v0_5;
        } while (temp_v0_5 < 0);
    }
    var_v0 = var_s0 << 0x10;
    if (var_s0 & 0x8000) {
        do {
            temp_v0_6 = var_s0 + 0x1000;
            var_s0 = temp_v0_6;
        } while (temp_v0_6 & 0x8000);
        temp_s2 = var_s0 << 0x10;
    }
    temp_v1 = temp_s2 >> 0x10;
    var_v0_2 = temp_v1;
    if (temp_v1 < 0) {
        var_v0_2 = temp_v1 + 0xFFF;
    }
    temp_s2 = temp_v1 - ((var_v0_2 >> 0xC) << 0xC);
    var_v0_2 = (*(s32 *)((s8 *)arg0 + 0x1C));
    var_v0_3 = var_v0_2;
    if (var_v0_2 < 0) {
        var_v0_3 = var_v0_2 + 0xFFF;
    }
    (*(s32 *)((s8 *)arg0 + 0x1C)) = (s32) (var_v0_2 - ((var_v0_3 >> 0xC) << 0xC));
    temp_a0 = temp_s2 - (*(u16 *)((s8 *)arg0 + 0x1E));
    if (((u32) (((temp_s2 - (*(u16 *)((s8 *)arg0 + 0x1E))) - 1) & 0xFFFF) < 0x800U) || (temp_v1_3 = temp_a0 < -0x7FF, (temp_v1_3 != 0))) {
        __repair_phase_storage_value = 4 & 0xFFFF;
        var_v0_4 = temp_s2;
        if (__repair_phase_storage_value < absS32((s32) (temp_s2 - (*(u16 *)((s8 *)arg0 + 0x1E))), temp_a0)) {
            temp_v1_4 = (*(void **)((s8 *)(*(void **)((s8 *)(*(void **)((s8 *)(*(void **)((s8 *)(*(void **)((s8 *)arg0 + 0x48)) + 0x48)) + 0x48)) + 0x48)) + 0x48));
            if (temp_v1_4 != NULL) {
                (*(s16 *)((s8 *)temp_v1_4 + 0x6A)) = 0x19;
                (*(s32 *)((s8 *)(*(void **)((s8 *)(*(void **)((s8 *)(*(void **)((s8 *)(*(void **)((s8 *)(*(void **)((s8 *)arg0 + 0x48)) + 0x48)) + 0x48)) + 0x48)) + 0x48)) + 0x34)) = 0;
            }
            var_v0_5 = (*(s32 *)((s8 *)arg0 + 0x1C)) + __repair_phase_storage_value;
        } else {
            goto block_37;
        }
        goto block_38;
    }
    if ((temp_a0 >= 0) || (var_a0 = temp_a0 << 0x10, (temp_v1_3 != 0))) {
        if (temp_a0 >= 0x801) {
            var_a0 = temp_a0 << 0x10;
            goto block_33;
        }
    } else {
block_33:
        temp_a0_3 = 4 & 0xFFFF;
        var_v0_4 = temp_s2;
        if (temp_a0_3 < absS32(var_a0 >> 0x10, temp_a0)) {
            temp_v1_5 = (*(void **)((s8 *)(*(void **)((s8 *)(*(void **)((s8 *)(*(void **)((s8 *)(*(void **)((s8 *)arg0 + 0x48)) + 0x48)) + 0x48)) + 0x48)) + 0x48));
            if (temp_v1_5 != NULL) {
                (*(s16 *)((s8 *)temp_v1_5 + 0x6A)) = 0x1A;
                (*(s32 *)((s8 *)(*(void **)((s8 *)(*(void **)((s8 *)(*(void **)((s8 *)(*(void **)((s8 *)(*(void **)((s8 *)arg0 + 0x48)) + 0x48)) + 0x48)) + 0x48)) + 0x48)) + 0x34)) = 0;
            }
            var_v0_5 = (*(s32 *)((s8 *)arg0 + 0x1C)) - temp_a0_3;
        } else {
block_37:
            var_v0_5 = var_v0_4;
        }
block_38:
        (*(s32 *)((s8 *)arg0 + 0x1C)) = var_v0_5;
    }
    if ((*(u8 *)((s8 *)arg0 + 0x76)) != 0) {
        if ((*(s32 *)((s8 *)arg0 + 0x44)) == 1) {
            (*(u8 *)((s8 *)arg0 + 0x7B)) = (u8) ((*(u8 *)((s8 *)arg0 + 0x7B)) + 1);
        }
        playSoundEffect(0x21);
        (*(u8 *)((s8 *)arg0 + 0x76)) = 0U;
    }
    applyVelocity(arg0);
    func_8004FD00(arg0);
}
