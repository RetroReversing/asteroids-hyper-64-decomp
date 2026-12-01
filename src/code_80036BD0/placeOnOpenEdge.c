#include "decompdecomp_sync_0c0071d933ba70e1d293.h"
#line 1 "func.c"
s32 nextRandom(void);
s32 absS32(s32);
typedef struct { s32 low; s32 high; } Range49860;
typedef struct { u8 pad0[0x1C]; u8 open[4]; u8 pad20[8]; Range49860 range[4]; } Area49860;
typedef struct { s16 x; s16 y; u8 pad4[0x1C]; s32 vx; s32 vy; u8 pad28[0x34]; Area49860 *area; } Obj49860;

/* Moves an object to a random point on one of the open screen edges (0 left, 1 right, 2 top, 3 bottom)
 * and gives it a velocity heading inward. Edges that are closed are skipped. */
void placeOnOpenEdge(Obj49860 *obj) {
    s32 xLow = 0;
    s32 xHigh = 0;
    s32 yLow = 0;
    s32 yHigh = 0;
    s32 tries;
    u16 edge;
    Area49860 *area = obj->area;
    u8 *openEdges;
    Range49860 *edgeRanges;

    edge = (u32)nextRandom() >> 13;
    openEdges = area->open;
    edgeRanges = area->range;
    if (area == 0) {
        return;
    }
    tries = 0;
    while (openEdges[edge] == 0) {
        if (++tries == 4) {
            return;
        }
        ++edge;
        edge = edge % 4;
    }
    switch (edge) {
    case 0:
        xHigh = -0x4000;
        xLow = xHigh;
        obj->vx = absS32(obj->vx);
        obj->vy = 0;
        break;
    case 1:
        xHigh = 0x4000;
        xLow = xHigh;
        obj->vx = -absS32(obj->vx);
        obj->vy = 0;
        break;
    case 2:
        yHigh = -0x3000;
        yLow = yHigh;
        obj->vy = absS32(obj->vx);
        obj->vx = 0;
        break;
    case 3:
        yHigh = 0x3000;
        yLow = yHigh;
        obj->vy = -absS32(obj->vx);
        obj->vx = 0;
        break;
    }
    switch (edge) {
    case 0:
    case 1:
        yLow = edgeRanges[edge].low;
        yHigh = edgeRanges[edge].high;
        break;
    case 2:
    case 3:
        xLow = edgeRanges[edge].low;
        xHigh = edgeRanges[edge].high;
        break;
    }
    if (xLow == xHigh) {
        obj->x = xHigh;
    } else {
        s32 span = absS32(xHigh - xLow);
        s32 pos = span * nextRandom() / 32767;
        if (xLow < xHigh) {
            pos += xLow;
        } else {
            pos += xHigh;
        }
        obj->x = pos;
    }
    if (yLow == yHigh) {
        obj->y = yHigh;
    } else {
        s32 span = absS32(yHigh - yLow);
        s32 pos = span * nextRandom() / 32767;
        if (yLow < yHigh) {
            pos += yLow;
        } else {
            pos += yHigh;
        }
        obj->y = pos;
    }
}
