extern s32 sScreenDotCount;
typedef struct { s32 x; s32 y; s32 z; s32 w; } ScreenPt;
typedef struct { f32 x; f32 y; f32 z; } Pt;
extern ScreenPt *sScreenDots;

void func_80015380(Pt *p) {
    ScreenPt dot;
    s32 n = sScreenDotCount;

    if (n < 0x320) {
        dot.x = (s16) p->x;
        dot.y = (s16) p->z;
        dot.z = (s16) p->y;
        sScreenDotCount = n + 1;
        sScreenDots[n] = dot;
    }
}
