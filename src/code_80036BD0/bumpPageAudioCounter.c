#include "common.h"

typedef struct { s32 x, y, z; } Triple3Words;
extern Triple3Words D_80005E28;
extern s32 D_80075FC8;

/* Increments the page audio counter D_80075FC8; the copy of the D_80005E28 block is kept because the matched code reads it. */ void bumpPageAudioCounter(void) {
    Triple3Words v = D_80005E28;

    D_80075FC8++;
}
