typedef struct {
    /* 0x00 */ char pad0[0x34];
    /* 0x34 */ s32 timer;
    /* 0x38 */ s32 base;
    /* 0x3C */ s32 phase;
    /* 0x40 */ char pad40[0x2A];
    /* 0x6A */ u16 height;
    /* 0x6C */ char pad6C[5];
    /* 0x71 */ u8 b;
    /* 0x72 */ u8 g;
    /* 0x73 */ u8 r;
} Effect;
void releaseEntity(void *);
extern s32 gActiveEffectCount;
void updateRisingEffect(Effect *arg0) {
    arg0->timer++;
    arg0->height = (u16) arg0->base + (arg0->timer >> 1);
    arg0->phase += 0x3DD1;
    arg0->b = arg0->g = arg0->r = ~(arg0->phase >> 12);
    if (arg0->height > arg0->base + 0x20) {
        releaseEntity(arg0);
        gActiveEffectCount--;
    }
}
