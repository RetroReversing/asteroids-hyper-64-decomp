#include "decompdecomp_sync_0c0071d933ba70e1d293.h"
#line 1 "func.c"
typedef struct { u8 b[14]; } Anim34608;
extern Anim34608 D_80005D8C;
extern u32 D_80075E20;
void playSoundEffect(s32);
u8 *allocEntity(void);
s32 nextRandom(void);
s16 angleSin(s16);
s16 angleCos(s16);

/* Gives the effect a random outward velocity: a random angle with a speed that falls off with the random speed value. */
static inline void scatter34608(u8 *effect) {
    u16 speed = nextRandom();
    s16 angle = nextRandom() >> 3;

    *(s32 *)(effect + 0x20) = (angleSin(angle) * ((speed >> 6) + 0x733)) >> 7;
    *(s32 *)(effect + 0x24) = (angleCos(angle) * ((speed >> 6) + 0x733)) >> 7;
}

/* Advances an effect's frame-based animation. When the table reaches its end marker, the effect
 * scatters and, for the 0x12E effect type, spawns two child effects if the effect count is low. */
void updateEffectAnimation(u8 *effect) {
    Anim34608 animTable = D_80005D8C;
    u8 colorLevel;
    u16 i;

    (*(s32 *)(effect + 0x3C))++;
    if (animTable.b[(*(s32 *)(effect + 0x3C) >> 1) << 1] == 0xFF) {
        u32 activeCount;

        effect[0x78] = 3;
        activeCount = D_80075E20;
        *(s32 *)(effect + 0x3C) = 0x40;
        *(s32 *)(effect + 0x34) = 0;
        if (activeCount < 5) {
            scatter34608(effect);
            *(s32 *)(effect + 0x3C) = 0;
            if (*(s32 *)(effect + 0x80) == 0x12E) {
                playSoundEffect(0x15);
                for (i = 0; i < 2; i++) {
                    u8 *spawn = allocEntity();
                    if (spawn != 0) {
                        scatter34608(spawn);
                        *(s32 *)(spawn + 0x80) = 0x12E;
                        *(u16 *)(spawn + 0x6A) = *(u16 *)(effect + 0x6A);
                        spawn[0x78] = effect[0x78];
                        *(s32 *)(spawn + 0x38) = *(s32 *)(effect + 0x38);
                        spawn[0x74] = effect[0x74];
                        *(u16 *)(spawn + 0) = *(u16 *)(effect + 0);
                        *(u16 *)(spawn + 2) = *(u16 *)(effect + 2);
                        {
                            s32 area = *(s32 *)(effect + 0x5C);
                            D_80075E20++;
                            *(s32 *)(spawn + 0x5C) = area;
                        }
                    }
                }
            }
        }
    } else {
        *(u16 *)(effect + 0x6A) = *(u16 *)(effect + 0x3A) + animTable.b[(*(s32 *)(effect + 0x3C) >> 1) << 1];
        colorLevel = animTable.b[*(s32 *)(effect + 0x3C) | 1] >> 1;
        effect[0x73] = colorLevel;
        effect[0x72] = colorLevel;
        effect[0x71] = colorLevel;
    }
}
