#include "decompdecomp_sync_0c0071d933ba70e1d293.h"
#line 1 "func.c"
typedef struct { u16 x; u16 y; u8 pad4[0x10]; u8 r; u8 g; u8 b; u8 pad17; s32 kind; } Particle49704;
typedef struct { u16 x; u16 y; s16 z; s16 w; } Pos49704;
extern s32 sParticleState;
extern Particle49704 sParticlePool[];
extern Pos49704 sParticleDrawPos[];
extern u8 sParticleDrawColours[];
extern Particle49704 *sParticleCursor;
void clearParticle(void);
void updateFlashParticle(void);
void updateFastFadeParticle(void);
void updateSlowFadeParticle(void);
/* Walks the 500-entry particle pool, advancing each live particle by its kind (unless the system is paused) and copying its position and colour into the draw lists. */ void collectParticleDrawList(void)
{
    u16 index;
    s32 drawCount = 0;
    s32 colourCount = 0;

    sParticleCursor = sParticlePool;
    for (index = 0; index != 500; index++) {
        if (sParticleCursor->kind != 0) {
            if (sParticleState != 2) {
                switch (sParticleCursor->kind) {
                    case 5:
                        updateFlashParticle();
                        break;
                    case 6:
                        updateFastFadeParticle();
                        break;
                    case 7:
                        updateSlowFadeParticle();
                        break;
                    default:
                        clearParticle();
                        break;
                }
            }
            if (sParticleCursor->kind != 0) {
                sParticleDrawPos[drawCount].x = sParticleCursor->x;
                sParticleDrawPos[drawCount].y = sParticleCursor->y;
                sParticleDrawPos[drawCount].z = 0;
                sParticleDrawColours[colourCount++] = sParticleCursor->r;
                sParticleDrawColours[colourCount++] = sParticleCursor->g;
                sParticleDrawColours[colourCount++] = sParticleCursor->b;
                drawCount++;
            }
        }
        sParticleCursor++;
    }
}

