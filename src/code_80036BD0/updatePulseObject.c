#include "decompdecomp_sync_0c0071d933ba70e1d293.h"
#line 1 "func.c"
typedef struct {
    u8 pad0[0xC];
    s16 sx;
    s16 sy;
    u16 base;
    u8 pad12[0x34 - 0x12];
    s32 time;
    u8 pad38[0x3C - 0x38];
    s32 phase;
    u8 pad40[0x71 - 0x40];
    u8 r;
    u8 g;
    u8 b;
    u8 pad74[3];
    u8 frame;
} PulseObj;

void checkEntityCollisions();
void releaseEntity();

/* Advances a pulsing glow object: animates its colour and size, runs its collision check, cycles its frame, and releases it after 128 ticks. */ void updatePulseObject(PulseObj *pulse) {
    s32 baseSize;

    pulse->time++;
    pulse->phase += 0x1E00;
    pulse->sy = pulse->base = pulse->sx = pulse->base + 0x15;
    baseSize = pulse->sx;
    pulse->r = pulse->g = pulse->b = ~(pulse->phase >> 12);
    pulse->sx = pulse->sy = pulse->base = baseSize * 3 >> 2;
    checkEntityCollisions(pulse, 200, 200);
    pulse->sx = pulse->sy = pulse->base = baseSize;
    pulse->frame = (pulse->time >> 2) % 5;
    if (pulse->time > 0x80) {
        releaseEntity(pulse);
    }
}

