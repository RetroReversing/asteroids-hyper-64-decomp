#include "decompdecomp_sync_0c0071d933ba70e1d293.h"
#line 1 "func.c"
typedef struct {
    unsigned int w0;
    unsigned int w1;
} Cmd;

typedef struct {
    u8 col[3];
    char pad1;
    u8 colc[3];
    char pad2;
} AmbientEntry;

typedef struct {
    u8 col[3];
    char pad1;
    u8 colc[3];
    char pad2;
    signed char dir[3];
    char pad3;
} LightEntry;

typedef struct {
    char pad[0x40];
    AmbientEntry a;
    LightEntry l[1];
} Scene;

extern Cmd *gDisplayListPtr;
extern Scene *sSceneLights;

/* Sets the scene ambient light (grey 0x78) and one directional light (0x9B, pointing along +X), then queues the display-list commands that load them. */ void setSceneLighting(void) {
    sSceneLights->a.col[0] = 0x78;
    sSceneLights->a.col[1] = 0x78;
    sSceneLights->a.col[2] = 0x78;
    sSceneLights->a.colc[0] = 0x78;
    sSceneLights->a.colc[1] = 0x78;
    sSceneLights->a.colc[2] = 0x78;
    sSceneLights->l[0].col[0] = 0x9B;
    sSceneLights->l[0].col[1] = 0x9B;
    sSceneLights->l[0].col[2] = 0x9B;
    sSceneLights->l[0].colc[0] = 0x9B;
    sSceneLights->l[0].colc[1] = 0x9B;
    sSceneLights->l[0].colc[2] = 0x9B;
    sSceneLights->l[0].dir[0] = 0x7F;
    sSceneLights->l[0].dir[1] = 0;
    sSceneLights->l[0].dir[2] = 0;
    sSceneLights->l[0].pad3 = 0x7F;
    {
        Cmd *g = gDisplayListPtr++;
        g->w0 = 0xDB020000;
        g->w1 = 0x18;
    }
    {
        Cmd *g = gDisplayListPtr++;
        g->w0 = 0xDC08060A;
        g->w1 = (unsigned int)&sSceneLights->l[0];
    }
    {
        Cmd *g = gDisplayListPtr++;
        g->w0 = 0xDC08090A;
        g->w1 = (unsigned int)&sSceneLights->a;
    }
}

