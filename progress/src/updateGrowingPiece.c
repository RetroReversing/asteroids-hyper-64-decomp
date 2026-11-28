#define F(p, t, o) (*(t *)((s8 *)(p) + (o)))
void releaseEntity(void *);
typedef struct { char p0[0xC]; u16 sx, sy, sz; char p1[0x22]; s32 age; char p2[4]; s32 phase; char p3[0x31]; u8 r, g, b; } E;
void updateGrowingPiece(void *arg0) {
E *e = arg0;
e->age++;
e->phase += 0x2F9E;
e->sx = e->sy = e->sz += 0x1E;
e->r = e->g = e->b = ~(e->phase >> 0xC);
if (e->age >= 0x41) releaseEntity(arg0);
}
