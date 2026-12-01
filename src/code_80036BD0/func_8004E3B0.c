#include "decompdecomp_sync_0c0071d933ba70e1d293.h"
#line 1 "func.c"
typedef struct {
    s16 f0;
    s16 f2;
    u8 pad4[8];
    s16 fC;
    s16 fE;
    s16 f10;
    u8 pad12[0x71 - 0x12];
    u8 b71;
    u8 b72;
    u8 b73;
} Obj;
void releaseEntity(void *);
extern s32 D_8007FA34;
void func_8004E3B0(Obj *o) {
    u8 n;

    o->f0 = 0x78;
    o->f2 = 0x64;
    o->b73 = 0;
    o->b71 = 0;
    D_8007FA34 = 1;
    o->fC = o->fE = o->f10 = 0x1000;
    o->fC = o->fE = o->f10 = 0x733;
    o->f2 = 0;
    o->f0 = 0;
    o->b71 = o->b73 = o->b72;
    n = o->b73 - 1;
    o->b73 = n; o->b72 = n; o->b71 = n; if (n < 8) {
        releaseEntity(o);
        D_8007FA34 = 0;
    }
}
