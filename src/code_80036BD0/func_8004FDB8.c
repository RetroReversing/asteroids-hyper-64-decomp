#include "decompdecomp_sync_0c0071d933ba70e1d293.h"
#line 1 "func.c"
typedef struct { s16 angleA; s16 angleB; } AnglePair;

/* Wraps angleB into [-10000, 10000] (period 20000) and angleA into [-15000, 15000] (period 30000). */
void func_8004FDB8(AnglePair *pair) {
    if (pair->angleB < -10000) {
        pair->angleB += 20000;
    } else if (pair->angleB > 10000) {
        pair->angleB -= 20000;
    }
    if (pair->angleA < -15000) {
        pair->angleA += 30000;
    } else if (pair->angleA > 15000) {
        pair->angleA -= 30000;
    }
}

