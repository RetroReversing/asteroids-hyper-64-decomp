#include "common.h"

typedef struct { s16 angleA; s16 angleB; } AnglePair;

/* Wraps angleB into [-10000, 10000] (period 20000) and angleA into [-15000, 15000] (period 30000). */
void wrapAnglePair(AnglePair *pair) {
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
