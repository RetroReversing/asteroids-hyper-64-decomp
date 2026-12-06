#include "decompdecomp_sync_0c0071d933ba70e1d293.h"
#line 1 "func.c"
typedef struct {
    f32 x;
    f32 y;
    f32 z;
} Elem_8003A9D0;

s32 projectModelScreenBox();
u16 buildModelTriangles();
s32 testTriangleOverlap();
extern u16 D_80075FAA;
extern u16 D_80075FAC;
extern char D_8007648C[];
extern Elem_8003A9D0 D_8007693C[];
extern Elem_8003A9D0 D_8007774C[];
extern char D_8007855C[];
extern char sModelHandles[];

/* Rebuilds the second group's list for groupId, then returns 1 if any element of the first group overlaps any element of the second, otherwise 0. */ s32 checkGroupCollision(s32 unused, s32 groupId) {
    u16 a;
    u16 b;

    projectModelScreenBox(groupId, D_8007648C, sModelHandles, 0);
    D_80075FAC = buildModelTriangles(groupId, D_8007648C, D_8007774C, sModelHandles, D_8007855C);
    for (a = 0;; a++) {
        if (a >= D_80075FAA) {
            return 0;
        }
        b = 0;
        if (D_80075FAC != 0) {
            do {
            if (testTriangleOverlap(&D_8007693C[a], &D_8007774C[b]) != 0 || testTriangleOverlap(&D_8007774C[b], &D_8007693C[a]) != 0) {
                return 1;
            }
                b++;
            } while (b < D_80075FAC);
        }
    }
}

