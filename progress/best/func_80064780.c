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

M2C_UNK bzero(M2C_UNK *, M2C_UNK);                  /* extern */
s32 func_80058760(s32, u32, M2C_UNK, M2C_UNK);      /* extern */
M2C_UNK func_8005A3E0();                            /* extern */
M2C_UNK func_800649A8();                            /* extern */
s32 func_80064A60();                                /* extern */
s32 func_80064A70();                                /* extern */
M2C_UNK func_80064B00(M2C_UNK);                     /* extern */
M2C_UNK func_80064B10(s32);                         /* extern */
M2C_UNK func_80064B20();                            /* extern */
s32 func_80064B80(s32, s32 *);                      /* extern */
s32 func_80064BF0(M2C_UNK, s32);                    /* extern */
M2C_UNK osInvalICache(M2C_UNK, M2C_UNK);            /* extern */
M2C_UNK osWritebackDCache(M2C_UNK, M2C_UNK, M2C_UNK); /* extern */
extern s32 D_80000000;
extern s32 D_80000300;
extern s32 D_8000030C;
extern M2C_UNK D_8000031C;
extern s32 D_800834B0;
extern u32 D_800834B4;
extern s32 D_800834B8;
extern s32 D_800FD7E0;
extern M2C_UNK func_80063D40;

void func_80064780(void) {
    s32 *__base_D_80000000;
    s32 sp10;
    s32 temp_ret;
    s32 var_v0;
    u32 temp_a1;

    D_800FD7E0 = 1;
    func_80064B10(func_80064A70() | 0x20000000);
    func_80064B00(0x01000800);
    do {

    } while (func_80064B80(0x1FC007FC, &sp10) != 0);
    do {

    } while (func_80064BF0(0x1FC007FC, sp10 | 8) != 0);
    __base_D_80000000 = &D_80000000;
    (*__base_D_80000000) = M2C_FIELD(&func_80063D40, s32 *, 0);
    (*__base_D_80000000) = M2C_FIELD(&func_80063D40, s32 *, 4);
    (*__base_D_80000000) = M2C_FIELD(&func_80063D40, s32 *, 8);
    (*__base_D_80000000) = M2C_FIELD(&func_80063D40, s32 *, 0xC);
    M2C_FIELD((void *)0x80000080, s32 *, 0) = (s32) M2C_FIELD(&func_80063D40, s32 *, 0);
    M2C_FIELD((void *)0x80000080, s32 *, 4) = (s32) M2C_FIELD(&func_80063D40, s32 *, 4);
    M2C_FIELD((void *)0x80000080, s32 *, 8) = (s32) M2C_FIELD(&func_80063D40, s32 *, 8);
    M2C_FIELD((void *)0x80000080, s32 *, 0xC) = (s32) M2C_FIELD(&func_80063D40, s32 *, 0xC);
    M2C_FIELD((void *)0x80000100, s32 *, 0) = (s32) M2C_FIELD(&func_80063D40, s32 *, 0);
    M2C_FIELD((void *)0x80000100, s32 *, 4) = (s32) M2C_FIELD(&func_80063D40, s32 *, 4);
    M2C_FIELD((void *)0x80000100, s32 *, 8) = (s32) M2C_FIELD(&func_80063D40, s32 *, 8);
    M2C_FIELD((void *)0x80000100, s32 *, 0xC) = (s32) M2C_FIELD(&func_80063D40, s32 *, 0xC);
    M2C_FIELD((void *)0x80000180, s32 *, 0) = (s32) M2C_FIELD(&func_80063D40, s32 *, 0);
    M2C_FIELD((void *)0x80000180, s32 *, 4) = (s32) M2C_FIELD(&func_80063D40, s32 *, 4);
    M2C_FIELD((void *)0x80000180, s32 *, 8) = (s32) M2C_FIELD(&func_80063D40, s32 *, 8);
    M2C_FIELD((void *)0x80000180, s32 *, 0xC) = (s32) M2C_FIELD(&func_80063D40, s32 *, 0xC);
    osWritebackDCache(0x80000000, 0x190, 0x80000180);
    osInvalICache(0x80000000, 0x190);
    func_800649A8();
    func_8005A3E0();
    func_80064B20();
    temp_ret = func_80058760(((D_800834B0 * 2) | ((u32) D_800834B4 >> 0x1F)) + D_800834B0 + ((temp_a1 = D_800834B4 * 3) < (u32) D_800834B4), temp_a1, 0, 4);
    D_800834B0 = temp_ret;
    D_800834B4 = (u32) (u64) temp_ret;
    if (D_8000030C == 0) {
        bzero(&D_8000031C, 0x40);
    }
    switch (D_80000300) {                           /* irregular */
    case 0:
        var_v0 = 0x02F5B2D2;
        break;
    case 2:
        var_v0 = 0x02E6025C;
        break;
    default:
        var_v0 = 0x02E6D354;
        break;
    }
    D_800834B8 = var_v0;
    if (func_80064A60() & 0x1000) {
loop_13:
        goto loop_13;
    }
    *(volatile s32 *)0xA4500008 = 1;
    *(volatile s32 *)0xA4500010 = 0x3FFF;
    *(volatile s32 *)0xA4500014 = 0xF;
}
