#include "common.h"

typedef struct { u32 w0; u32 w1; } GfxCmd;
void guScale(void *, f32, f32, f32);
void guMtxCatL(void *, void *, void *);
extern u8 D_8006E908[];
extern u8 D_8006E948[];
extern s32 D_80071768;
extern u8 *D_80091B98;

GfxCmd *func_800157F0(GfxCmd *gdl, f32 *scale) {
    void *m;

    guScale(D_80091B98 + ((D_80071768 << 6) + 0xB8), scale[0], scale[1], scale[2]);
    {
        GfxCmd *_g = gdl++;

        _g->w0 = 0xDA380001;
        m = D_80091B98 + ((D_80071768 << 6) + 0xB8);
        _g->w1 = (u32) m + 0x80000000;
    }
    guMtxCatL(D_8006E948, m, D_8006E908);
    D_80071768 += 1;
    return gdl;
}
