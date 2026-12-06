#include "decompdecomp_sync_0c0071d933ba70e1d293.h"
#line 1 "func.c"
typedef struct {
    u16 button;
    s8 stickX;
    s8 stickY;
} PadData;

extern void *memSet(void *dst, s32 c, u32 n);
extern s32 D_8006DEFC;
extern u8 D_80075D6C[];
extern PadData **D_800F2120;

/* Turns the analog stick into four digital direction bits that are set only on the frame each direction is first pushed past the dead zone. */ s32 getStickDpadPresses(void) {
    u8 pressed[4];
    s8 stickAxis[2];
    u32 axis;

    memSet(pressed, 0, 4);
    stickAxis[0] = D_800F2120[D_8006DEFC]->stickX;
    stickAxis[1] = D_800F2120[D_8006DEFC]->stickY;
    for (axis = 0; axis < 2; axis++) {
        s32 dirIndex = axis * 2;

        if (abs(stickAxis[axis]) < 20) {
            pressed[dirIndex] = pressed[dirIndex + 1] = 0;
            D_80075D6C[dirIndex] = D_80075D6C[dirIndex + 1] = 0;
        } else {
            if (stickAxis[axis] < 0 && D_80075D6C[dirIndex] == 0) {
                D_80075D6C[dirIndex] = pressed[dirIndex] = 1;
            }
            if (stickAxis[axis] > 0 && D_80075D6C[dirIndex + 1] == 0) {
                D_80075D6C[dirIndex + 1] = pressed[dirIndex + 1] = 1;
            }
        }
    }
    return (pressed[0] << 3) | (pressed[1] << 2) | (pressed[2] << 1) | pressed[3];
}

