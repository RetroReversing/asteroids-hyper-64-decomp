#include "decompdecomp_sync_0c0071d933ba70e1d293.h"
#line 1 "func.c"
s32 nextRandom(void);
s32 absS32(s32);
void initEdgeParticlePosition(void *);
void setEdgeSpreadOffset(void *);
void setEdgeDebrisVelocity(void *);
extern s32 sSoundPage;
typedef struct { s32 low; s32 high; } EdgeRange;
typedef struct { u8 pad0[0x1C]; u8 open[4]; u8 pad20[8]; EdgeRange range[4]; } EdgeArea;
typedef struct { s16 x; s16 y; u8 pad4[0x1C]; s32 vx; s32 vy; u8 pad28[0x34]; EdgeArea *area; u8 pad60[0x20]; s32 type; } EdgeObj;

/* Places obj at a random point along one of the open edges of its area, aimed inward.
 * Falls back to initEdgeParticlePosition when there is no area or no edge is open. */
void placeOnRandomOpenEdge(EdgeObj *obj) {
    s32 xLow;
    s32 xHigh;
    s32 yLow;
    s32 yHigh;
    s32 tries;
    u16 edge;
    EdgeArea *area = obj->area;
    u8 *openEdges;
    EdgeRange *edgeRanges;

    if (area == 0) {
        initEdgeParticlePosition(obj);
        return;
    }
    edge = (u32)nextRandom() >> 13;
    tries = 0;
    openEdges = area->open;
    edgeRanges = area->range;
    while (openEdges[edge] == 0) {
        if (++tries == 4) {
            initEdgeParticlePosition(obj);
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
        break;
    case 1:
        xHigh = 0x4000;
        xLow = xHigh;
        obj->vx = -absS32(obj->vx);
        break;
    case 2:
        yHigh = -0x3000;
        yLow = yHigh;
        obj->vy = absS32(obj->vy);
        break;
    case 3:
        yHigh = 0x3000;
        yLow = yHigh;
        obj->vy = -absS32(obj->vy);
        break;
    }
    if (obj->type == 0x12F) {
        switch (edge) {
        case 0:
        case 1:
            xLow = edgeRanges[edge].low;
            xHigh = 0;
            break;
        case 2:
        case 3:
            yLow = edgeRanges[edge].low;
            yHigh = 0;
            break;
        }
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
    if (sSoundPage == 5) {
        if (obj->type == 0x12C) {
            setEdgeDebrisVelocity(obj);
            return;
        }
        if (obj->type == 0x130 || obj->type == 0x138) {
            setEdgeSpreadOffset(obj);
        }
    }
}
