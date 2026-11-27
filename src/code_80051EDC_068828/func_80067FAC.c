#include "common.h"

extern f64 D_800092F8;
extern f64 D_80009300;

typedef struct {
    u8 pad_0[0x20];
    f32 f20;
    u8 pad_24[0x92];
    volatile u8 fB6;
    u8 pad_B7[0x1E];
    volatile u8 fD5;
    u8 pad_D6[6];
    f32 fDC;
} Obj8C630;

u8 *func_80067FAC(Obj8C630 *effect, u8 *cursor) {
    f64 seg;
    f64 rate;

    effect->fB6 = *cursor++;
    effect->fD5 = *cursor;
    seg = D_800092F8 / (f64)(f32)effect->fD5;
    cursor++;
    rate = (f64)-(f32)*cursor / D_80009300;
    effect->fDC = (f32)seg;
    effect->f20 = (f32)rate;
    return cursor + 1;
}
