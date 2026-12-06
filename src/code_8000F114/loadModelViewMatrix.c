#include "decompdecomp_sync_0c0071d933ba70e1d293.h"
#line 1 "func.c"
typedef struct { u32 w0; u32 w1; } Cmd_156C4;
typedef struct { s32 m[16]; } Mtx_156C4;
extern u8 D_6E948[];
extern u8 D_6E988[];
extern s32 sFrameBufferIndex;
extern Cmd_156C4 *gDisplayListPtr;
extern Mtx_156C4 sModelViewMatrix;
extern Mtx_156C4 sViewMatrix;
extern Mtx_156C4 D_8006E988;

/* Emits a display-list matrix load for the model-view matrix, picks the source matrix by sFrameBufferIndex, copies it into sModelViewMatrix, and returns its argument unchanged. */
s32 loadModelViewMatrix(s32 value) {
    if (sFrameBufferIndex == 0) {
        {
            Cmd_156C4 *cmd = gDisplayListPtr++;
            cmd->w0 = 0xDA380003;
            cmd->w1 = (u32) D_6E948;
        }
        sModelViewMatrix.m[0] = sViewMatrix.m[0];
        sModelViewMatrix.m[1] = sViewMatrix.m[1];
        sModelViewMatrix.m[2] = sViewMatrix.m[2];
        sModelViewMatrix.m[3] = sViewMatrix.m[3];
        sModelViewMatrix.m[4] = sViewMatrix.m[4];
        sModelViewMatrix.m[5] = sViewMatrix.m[5];
        sModelViewMatrix.m[6] = sViewMatrix.m[6];
        sModelViewMatrix.m[7] = sViewMatrix.m[7];
        sModelViewMatrix.m[8] = sViewMatrix.m[8];
        sModelViewMatrix.m[9] = sViewMatrix.m[9];
        sModelViewMatrix.m[10] = sViewMatrix.m[10];
        sModelViewMatrix.m[11] = sViewMatrix.m[11];
        sModelViewMatrix.m[12] = sViewMatrix.m[12];
        sModelViewMatrix.m[13] = sViewMatrix.m[13];
        sModelViewMatrix.m[14] = sViewMatrix.m[14];
        sModelViewMatrix.m[15] = sViewMatrix.m[15];
    } else {
        {
            Cmd_156C4 *cmd = gDisplayListPtr++;
            cmd->w0 = 0xDA380003;
            cmd->w1 = (u32) D_6E988;
        }
        sModelViewMatrix.m[0] = D_8006E988.m[0];
        sModelViewMatrix.m[1] = D_8006E988.m[1];
        sModelViewMatrix.m[2] = D_8006E988.m[2];
        sModelViewMatrix.m[3] = D_8006E988.m[3];
        sModelViewMatrix.m[4] = D_8006E988.m[4];
        sModelViewMatrix.m[5] = D_8006E988.m[5];
        sModelViewMatrix.m[6] = D_8006E988.m[6];
        sModelViewMatrix.m[7] = D_8006E988.m[7];
        sModelViewMatrix.m[8] = D_8006E988.m[8];
        sModelViewMatrix.m[9] = D_8006E988.m[9];
        sModelViewMatrix.m[10] = D_8006E988.m[10];
        sModelViewMatrix.m[11] = D_8006E988.m[11];
        sModelViewMatrix.m[12] = D_8006E988.m[12];
        sModelViewMatrix.m[13] = D_8006E988.m[13];
        sModelViewMatrix.m[14] = D_8006E988.m[14];
        sModelViewMatrix.m[15] = D_8006E988.m[15];
    }
    return value;
}
