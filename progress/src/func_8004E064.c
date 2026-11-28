extern struct { void *p; } gActorTarget;
void releaseEntity(arg0);
#define F(p, T, o) (*(T *)((char *)(p) + (o)))

void func_8004E064(void *arg0) {
    s32 phase;
    s8 shade;

    phase = F(arg0, s32, 0x3C) + 0x7800;
    F(arg0, s32, 0x34) = F(arg0, s32, 0x34) + 1;
    F(arg0, s32, 0x3C) = phase;
    shade = -0x1A - (phase >> 0xC);
    F(arg0, s8, 0x73) = shade;
    F(arg0, s8, 0x72) = shade;
    F(arg0, s8, 0x71) = shade;
    F(arg0, s32, 0x1C) = F(gActorTarget.p, s32, 0x1C);
    F(arg0, u16, 0) = F(gActorTarget.p, u16, 0);
    F(arg0, u16, 2) = F(gActorTarget.p, u16, 2);
    if (F(arg0, s32, 0x34) >= 0x11) {
        releaseEntity(arg0);
    }
}
