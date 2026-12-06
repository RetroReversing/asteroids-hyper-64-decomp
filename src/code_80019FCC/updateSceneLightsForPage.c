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
    char pad4[4];
} LightEntry;

typedef struct {
    char pad[0x40];
    AmbientEntry a;
    LightEntry l[2];
} Scene;

extern Cmd *gDisplayListPtr;
extern Scene *sSceneLights;
extern s32 D_80071F90;
extern s32 D_80071F94;
extern s32 D_80075F60;
extern s32 sSoundPage;

#define MOVE(a, b) { Cmd *g = gDisplayListPtr++; g->w0 = (a); g->w1 = (unsigned int) (b); }
#define SET_LIGHTS \
    MOVE(0xDB020000, 0x18); \
    MOVE(0xDC08060A, &sSceneLights->l[0]); \
    MOVE(0xDC08090A, &sSceneLights->a)

/* When the scene is active (both flags set), rewrites the ambient and directional light colours and directions for the current sound page, then emits the light display commands. */ void updateSceneLightsForPage(void) {
    if (D_80071F90 != 0 && D_80071F94 != 0) {
        if (sSoundPage == 1) {
            sSceneLights->a.col[0] = 0x55;
            sSceneLights->a.col[1] = 0x55;
            sSceneLights->a.col[2] = 0x55;
            sSceneLights->a.colc[0] = 0x55;
            sSceneLights->a.colc[1] = 0x55;
            sSceneLights->a.colc[2] = 0x55;
            sSceneLights->l[0].col[0] = 0xC3;
            sSceneLights->l[0].col[1] = 0xC3;
            sSceneLights->l[0].col[2] = 0xC3;
            sSceneLights->l[0].colc[0] = 0xC3;
            sSceneLights->l[0].colc[1] = 0xC3;
            sSceneLights->l[0].colc[2] = 0xC3;
            sSceneLights->l[0].dir[0] = -0x7F;
            sSceneLights->l[0].dir[1] = 0;
            sSceneLights->l[0].dir[2] = 0;
            sSceneLights->l[0].pad3 = 0x7F;
            sSceneLights->l[1].col[0] = 0;
            sSceneLights->l[1].col[1] = 0;
            sSceneLights->l[1].col[2] = 0xE6;
            sSceneLights->l[1].colc[0] = 0;
            sSceneLights->l[1].colc[1] = 0;
            sSceneLights->l[1].colc[2] = 0xE6;
            sSceneLights->l[1].dir[0] = -0x7F;
            sSceneLights->l[1].dir[1] = 0;
            sSceneLights->l[1].dir[2] = 0;
            sSceneLights->l[1].pad3 = 0x7F;
            SET_LIGHTS;
        } else if (sSoundPage == 2) {
            sSceneLights->a.col[0] = 0x78;
            sSceneLights->a.col[1] = 0x78;
            sSceneLights->a.col[2] = 0x78;
            sSceneLights->a.colc[0] = 0x78;
            sSceneLights->a.colc[1] = 0x78;
            sSceneLights->a.colc[2] = 0x78;
            sSceneLights->l[0].col[0] = 0x82;
            sSceneLights->l[0].col[1] = 0;
            sSceneLights->l[0].col[2] = 0;
            sSceneLights->l[0].colc[0] = 0x82;
            sSceneLights->l[0].colc[1] = 0;
            sSceneLights->l[0].colc[2] = 0;
            sSceneLights->l[0].dir[0] = -0x7F;
            sSceneLights->l[0].dir[1] = -0x7F;
            sSceneLights->l[0].dir[2] = 0;
            sSceneLights->l[0].pad3 = 0x7F;
            SET_LIGHTS;
        } else if (sSoundPage == 3) {
            sSceneLights->a.col[0] = 0x78;
            sSceneLights->a.col[1] = 0x78;
            sSceneLights->a.col[2] = 0x78;
            sSceneLights->a.colc[0] = 0x78;
            sSceneLights->a.colc[1] = 0x78;
            sSceneLights->a.colc[2] = 0x78;
            sSceneLights->l[0].col[0] = 0xFF;
            sSceneLights->l[0].col[1] = 0xA0;
            sSceneLights->l[0].col[2] = 0;
            sSceneLights->l[0].colc[0] = 0xFF;
            sSceneLights->l[0].colc[1] = 0xA0;
            sSceneLights->l[0].colc[2] = 0;
            sSceneLights->l[0].dir[0] = -0x7F;
            sSceneLights->l[0].dir[1] = 0x7F;
            sSceneLights->l[0].dir[2] = 0xA;
            sSceneLights->l[0].pad3 = 0x7F;
            SET_LIGHTS;
        } else if (sSoundPage == 4) {
        if (D_80075F60 == 0) {
            sSceneLights->a.col[0] = 0x6E;
            sSceneLights->a.col[1] = 0x6E;
            sSceneLights->a.col[2] = 0x6E;
            sSceneLights->a.colc[0] = 0x6E;
            sSceneLights->a.colc[1] = 0x6E;
            sSceneLights->a.colc[2] = 0x6E;
            sSceneLights->l[0].col[0] = 0;
            sSceneLights->l[0].col[1] = 0x96;
            sSceneLights->l[0].col[2] = 0;
            sSceneLights->l[0].colc[0] = 0;
            sSceneLights->l[0].colc[1] = 0x96;
            sSceneLights->l[0].colc[2] = 0;
            sSceneLights->l[0].dir[0] = 0x7F;
            sSceneLights->l[0].dir[1] = 0x7F;
            sSceneLights->l[0].dir[2] = 0xA;
            sSceneLights->l[0].pad3 = 0x7F;
            SET_LIGHTS;
        } else {
            sSceneLights->a.col[0] = 0x50;
            sSceneLights->a.col[1] = 0x50;
            sSceneLights->a.col[2] = 0x50;
            sSceneLights->a.colc[0] = 0x50;
            sSceneLights->a.colc[1] = 0x50;
            sSceneLights->a.colc[2] = 0x50;
            sSceneLights->l[0].col[0] = 0;
            sSceneLights->l[0].col[1] = 0x96;
            sSceneLights->l[0].col[2] = 0;
            sSceneLights->l[0].colc[0] = 0;
            sSceneLights->l[0].colc[1] = 0x96;
            sSceneLights->l[0].colc[2] = 0;
            sSceneLights->l[0].dir[0] = 0x7F;
            sSceneLights->l[0].dir[1] = 0x7F;
            sSceneLights->l[0].dir[2] = 0xA;
            sSceneLights->l[0].pad3 = 0x7F;
            sSceneLights->l[1].col[0] = 0x46;
            sSceneLights->l[1].col[1] = 0x46;
            sSceneLights->l[1].col[2] = 0x46;
            sSceneLights->l[1].colc[0] = 0x46;
            sSceneLights->l[1].colc[1] = 0x46;
            sSceneLights->l[1].colc[2] = 0x46;
            sSceneLights->l[1].dir[0] = -0x7F;
            sSceneLights->l[1].dir[1] = -0x7F;
            sSceneLights->l[1].dir[2] = 0;
            sSceneLights->l[1].pad3 = 0x7F;
            SET_LIGHTS;
        }
        } else if (sSoundPage == 5) {
            sSceneLights->a.col[0] = 0x5A;
            sSceneLights->a.col[1] = 0x5A;
            sSceneLights->a.col[2] = 0x5A;
            sSceneLights->a.colc[0] = 0x5A;
            sSceneLights->a.colc[1] = 0x5A;
            sSceneLights->a.colc[2] = 0x5A;
            sSceneLights->l[0].col[0] = 0xFF;
            sSceneLights->l[0].col[1] = 0xFF;
            sSceneLights->l[0].col[2] = 0xFF;
            sSceneLights->l[0].colc[0] = 0xFF;
            sSceneLights->l[0].colc[1] = 0xFF;
            sSceneLights->l[0].colc[2] = 0xFF;
            sSceneLights->l[0].dir[0] = 0;
            sSceneLights->l[0].dir[1] = 0x7F;
            sSceneLights->l[0].dir[2] = 0xA;
            sSceneLights->l[0].pad3 = 0x7F;
            SET_LIGHTS;
        } else if (sSoundPage == 6) {
        if (D_80075F60 == 0) {
            sSceneLights->a.col[0] = 0x64;
            sSceneLights->a.col[1] = 0x64;
            sSceneLights->a.col[2] = 0x64;
            sSceneLights->a.colc[0] = 0x64;
            sSceneLights->a.colc[1] = 0x64;
            sSceneLights->a.colc[2] = 0x64;
            sSceneLights->l[0].col[0] = 0xA;
            sSceneLights->l[0].col[1] = 0x96;
            sSceneLights->l[0].col[2] = 0xFF;
            sSceneLights->l[0].colc[0] = 0xA;
            sSceneLights->l[0].colc[1] = 0x96;
            sSceneLights->l[0].colc[2] = 0xFF;
            sSceneLights->l[0].dir[0] = 0x7F;
            sSceneLights->l[0].dir[1] = 0x7F;
            sSceneLights->l[0].dir[2] = 0;
            sSceneLights->l[0].pad3 = 0x7F;
        } else {
            sSceneLights->a.col[0] = 0x5A;
            sSceneLights->a.col[1] = 0x5A;
            sSceneLights->a.col[2] = 0x5A;
            sSceneLights->a.colc[0] = 0x5A;
            sSceneLights->a.colc[1] = 0x5A;
            sSceneLights->a.colc[2] = 0x5A;
            sSceneLights->l[0].col[0] = 0x8C;
            sSceneLights->l[0].col[1] = 0x1E;
            sSceneLights->l[0].col[2] = 0x1E;
            sSceneLights->l[0].colc[0] = 0x8C;
            sSceneLights->l[0].colc[1] = 0x1E;
            sSceneLights->l[0].colc[2] = 0x1E;
            sSceneLights->l[0].dir[0] = -0x7F;
            sSceneLights->l[0].dir[1] = -0x7F;
            sSceneLights->l[0].dir[2] = -0x28;
            sSceneLights->l[0].pad3 = 0x7F;
        }
            SET_LIGHTS;
        }
    }
}

