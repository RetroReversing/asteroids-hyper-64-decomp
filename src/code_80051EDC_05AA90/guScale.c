#include "decompdecomp_sync_0c0071d933ba70e1d293.h"
#line 1 "func.c"
/* identical to guScale in PENNY RACERS (local match library) (matched), with its names changed by decompdecomp */
void guMtxIdentF(f32 *);
void guMtxF2L(f32 *, void *);

/* Builds a scale matrix from sx, sy and sz, then stores it in the fixed-point dest matrix. */ void guScale(void *dest, f32 sx, f32 sy, f32 sz)
{
    f32 mtx[4][4];
    f32 *flat;

    flat = &mtx[0][0];
    guMtxIdentF(flat);
    flat[0] = sx;
    flat[5] = sy;
    flat[10] = sz;
    flat[15] = 1.0f;
    guMtxF2L(flat, dest);
}

