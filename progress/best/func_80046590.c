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

extern unsigned short D_80075FC6;
s32 queueSound();
s32 queueSoundPage();
s32 queueSoundPageOverride();
s32 func_80046330();
s32 queueTwoPlayerSoundPage();
extern char D_8000672C[];
extern char D_800067BC[];
extern s32 sSoundOverrideMode;
extern char sSoundVolumes[];
extern char sActorValueTable[];
extern s32 sSoundPage;
extern u8 sTwoPlayerMode;

#define sp10 ((s32 *)(sp + 0x10))
#define spA0 (*(s32 *)(sp + 0xA0))
#define spA4 (*(s32 *)(sp + 0xA4))
#define spA8 (*(s32 *)(sp + 0xA8))
#define spAC (*(s32 *)(sp + 0xAC))
#define spB0 (*(s32 *)(sp + 0xB0))
#define spB4 (*(s32 *)(sp + 0xB4))
#define spB8 (*(s32 *)(sp + 0xB8))
#define spBC (*(s32 *)(sp + 0xBC))
#define spC0 (*(s32 *)(sp + 0xC0))
#define spC4 (*(s32 *)(sp + 0xC4))
#define spC8 (*(s32 *)(sp + 0xC8))
#define spCC (*(s32 *)(sp + 0xCC))
#define spD0 (*(s32 *)(sp + 0xD0))
#define spD4 (*(s32 *)(sp + 0xD4))
#define spD8 (*(s32 *)(sp + 0xD8))
#define spDC (*(s32 *)(sp + 0xDC))
#define spE0 (*(s32 *)(sp + 0xE0))
#define spE4 (*(s32 *)(sp + 0xE4))
#define spE8 (*(s32 *)(sp + 0xE8))
#define spEC (*(s32 *)(sp + 0xEC))
#define spF0 (*(s32 *)(sp + 0xF0))
#define spF4 (*(s32 *)(sp + 0xF4))
#define spF8 (*(s32 *)(sp + 0xF8))
#define spFC (*(s32 *)(sp + 0xFC))
void func_80046590(void) {
    u8 sp[296];
    s32 *var_v0;
    s32 *var_v0_2;
    s32 *temp_v0_2;
    s32 *temp_v1_2;
    char *var_v1;
    char *var_v1_2;
    s32 temp_a0;
    s32 temp_v0;
    s32 var_a0;
    s32 var_a0_2;
    s32 var_s0;
    void *temp_v0_3;
    void *temp_v1;

    var_v1 = &sp10[0];
    var_v0 = D_8000672C;
    do {
        M2C_FIELD(var_v1, s32 *, 0) = M2C_FIELD(var_v0, s32 *, 0);
        M2C_FIELD(var_v1, s32 *, 4) = (s32) M2C_FIELD(var_v0, s32 *, 4);
        M2C_FIELD(var_v1, s32 *, 8) = (s32) M2C_FIELD(var_v0, s32 *, 8);
        M2C_FIELD(var_v1, s32 *, 0xC) = (s32) M2C_FIELD(var_v0, s32 *, 0xC);
        var_v0 += 0x10;
        var_v1 += 0x10;
    } while (var_v0 != (D_8000672C + 0x90));
    var_v1_2 = &spA0;
    var_v0_2 = D_800067BC;
    do {
        M2C_FIELD(var_v1_2, s32 *, 0) = M2C_FIELD(var_v0_2, s32 *, 0);
        M2C_FIELD(var_v1_2, s32 *, 4) = (s32) M2C_FIELD(var_v0_2, s32 *, 4);
        M2C_FIELD(var_v1_2, s32 *, 8) = (s32) M2C_FIELD(var_v0_2, s32 *, 8);
        M2C_FIELD(var_v1_2, s32 *, 0xC) = (s32) M2C_FIELD(var_v0_2, s32 *, 0xC);
        var_v0_2 += 0x10;
        var_v1_2 += 0x10;
    } while (var_v0_2 != (D_800067BC + 0x70));
    M2C_FIELD(var_v1_2, s32 *, 0) = M2C_FIELD(var_v0_2, s32 *, 0);
    M2C_FIELD(var_v1_2, s32 *, 4) = (s32) M2C_FIELD(var_v0_2, s32 *, 4);
    if (sSoundOverrideMode == 1) {
        spA0 = 0x12C;
        spA4 = 0x13A;
        spA8 = 0x13B;
        spAC = 0x13C;
        spB0 = 0x13D;
        spB4 = 0x2710;
        spB8 = 0x12C;
        spBC = 0x13A;
        spC0 = 0x13B;
        spC4 = 0x13C;
        spC8 = 0x13D;
        spCC = 0x2710;
        spD0 = 0x12C;
        spD4 = 0x13A;
        spD8 = 0x13B;
        spDC = 0x13C;
        spE0 = 0x13D;
        spE4 = 0x2710;
        spE8 = 0x12C;
        spEC = 0x13A;
        spF0 = 0x13B;
        spF4 = 0x13C;
        spF8 = 0x13D;
        spFC = 0x2710;
    }
    temp_v0 = (sSoundPage - 1) * 6;
    var_s0 = temp_v0;
    var_a0 = var_s0 & 0xFFFF;
    if (var_a0 < (temp_v0 + 6)) {
        do {
            if (sTwoPlayerMode == 0) {
                temp_v0_2 = &(&sp10[0])[var_a0];
                temp_v1 = ((var_a0 - ((sSoundPage - 1) * 6)) * 8) + sActorValueTable;
                M2C_FIELD(temp_v1, u16 *, 4) = (u16) D_80075FC6;
                M2C_FIELD(temp_v1, s32 *, 0) = (s32) *temp_v0_2;
                var_a0_2 = *temp_v0_2;
            } else {
                temp_a0 = var_s0 & 0xFFFF;
                temp_v1_2 = &(&spA0)[temp_a0];
                temp_v0_3 = ((temp_a0 - ((sSoundPage - 1) * 6)) * 8) + sActorValueTable;
                M2C_FIELD(temp_v0_3, u16 *, 4) = (u16) D_80075FC6;
                M2C_FIELD(temp_v0_3, s32 *, 0) = (s32) *temp_v1_2;
                var_a0_2 = *temp_v1_2;
            }
            var_s0 += 1;
            queueSound(var_a0_2, D_80075FC6);
            var_a0 = var_s0 & 0xFFFF;
        } while (var_a0 < (((sSoundPage - 1) * 6) + 6));
    }
    if (sTwoPlayerMode == 0) {
        queueSoundPage(var_a0, &sSoundPage);
    }
    queueSoundPageOverride();
    if (sTwoPlayerMode == 0) {
        func_80046330();
        return;
    }
    queueTwoPlayerSoundPage();
}
