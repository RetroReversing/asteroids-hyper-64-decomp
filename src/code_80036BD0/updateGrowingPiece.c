#include "decompdecomp_sync_0c0071d933ba70e1d293.h"
#line 1 "func.c"
#define F(p, t, o) (*(t *)((s8 *)(p) + (o)))
void releaseEntity(void *);
typedef struct { char p0[0xC]; u16 sx, sy, sz; char p1[0x22]; s32 age; char p2[4]; s32 phase; char p3[0x31]; u8 r, g, b; } EffectPiece;
/* Ages a growing effect piece: scales it up, cycles its color, and releases it after 0x41 frames. */
void updateGrowingPiece(void *piece) {
    EffectPiece *e = piece;
    e->age++;
    e->phase += 0x2F9E;
    e->sx = e->sy = e->sz += 0x1E;
    e->r = e->g = e->b = ~(e->phase >> 0xC);
    if (e->age >= 0x41) releaseEntity(piece);
}
