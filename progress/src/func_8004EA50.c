void releaseEntity(void *);
typedef struct { u8 pad0[0xC]; u16 spin; u8 padE[0x26]; s32 frame; u8 pad38[4]; s32 angle; u8 pad40[0x31]; u8 r, g, b; } P;
void func_8004EA50(P *p) {
    s32 x; u32 y;
    x = p->frame; x += 1; p->frame = x;
    y = p->spin; y += 0x7A; p->spin = y;
    x = p->angle; x += 0x4A2E; p->angle = x;
    y = p->g; y -= 6; p->g = y;
    x = p->r; x -= 6; p->r = x;
    x = p->b; y = p->r; p->b = x - 6; do { y = y < 8; } while (0);
    if (y) releaseEntity(p);
}
