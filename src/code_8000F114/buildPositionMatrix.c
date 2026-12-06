#include "common.h"

extern s32 sFrameBufferIndex;
extern s32 sViewMatrix;
extern s32 D_8006E988;
void guPosition(void *, f32, f32, f32, f32, f32, f32, f32);

/* Builds a rotate/translate/scale matrix: into the shared view matrix normally, or into the secondary matrix when sFrameBufferIndex is set. */
void buildPositionMatrix(f32 *rot, f32 *pos, f32 *scale) {
    if (sFrameBufferIndex == 0) {
        guPosition(&sViewMatrix, rot[0], rot[1], rot[2], *scale, pos[0], pos[1], pos[2]);
    } else {
        guPosition(&D_8006E988, rot[0], rot[1], rot[2], *scale, pos[0], pos[1], pos[2]);
    }
}
