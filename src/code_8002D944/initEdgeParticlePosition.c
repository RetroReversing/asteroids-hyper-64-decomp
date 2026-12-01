#include "decompdecomp_sync_0c0071d933ba70e1d293.h"
#line 1 "func.c"
typedef struct {
    s16 x;
    s16 y;
    u8 pad[0x1C];
    s32 vx;
    s32 vy;
} Particle;

s32 nextRandom(void);
extern s32 D_800728A4;
extern s32 sSoundPage;

/* Places a particle at a random point on one of the screen edges, aims its velocity inward, and halves the position. */ void initEdgeParticlePosition(Particle *particle) {
    s32 random;

    random = nextRandom();
    if (D_800728A4 != 0) {
        if (random & 2) {
            particle->x = 0x4000 - random;
            if ((random & 1) || sSoundPage == 2) {
                if (particle->vy < 0) {
                    particle->vy = -particle->vy;
                }
                particle->y = -0x3000;
            } else {
                particle->y = 0x3000;
            }
        } else {
            particle->y = 0x4000 - random;
            if ((random & 1) || sSoundPage == 2) {
                particle->x = -0x4000;
                if (particle->vx < 0) {
                    particle->vx = -particle->vx;
                }
            } else {
                particle->x = 0x4000;
            }
        }
    } else {
        if (random & 2) {
            particle->x = 0x4000 - random;
            if ((random & 1) || sSoundPage == 2) {
                if (particle->vy < 0) {
                    particle->vy = -particle->vy;
                }
                particle->y = -0x3000;
            } else {
                particle->y = 0x3000;
            }
        } else {
            particle->y = 0x4000 - random;
            if ((random & 1) || sSoundPage == 2) {
                particle->x = -0x4000;
                if (particle->vx < 0) {
                    particle->vx = -particle->vx;
                }
            } else {
                particle->x = 0x4000;
            }
        }
    }
    particle->x >>= 1;
    particle->y >>= 1;
}

