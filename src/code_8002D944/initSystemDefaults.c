#include "common.h"

void func_8000F114(void);
void func_80027A58(s32);
s32 func_8000C864(s32);
void func_80014DFC(s32);
s32 func_80021BC0(void);
extern s32 D_80072840, D_8007282C, D_80072828, D_8006DF14, D_8007281C, D_80072954, D_80072958, D_8007295C, D_8007292C, D_8007293C, D_80072924, D_80072928, D_8006DF6C, D_800728C0;
extern f32 D_80072844, D_80072848;
extern u8 D_800F9EB8, sRumbleReady;

/* Resets the default system globals, then initializes the controller pak and rumble state; the result picks which flags to set. */ void initSystemDefaults(void) {
    s32 pakResult;

    func_8000F114();
    D_80072840 = 1;
    D_8007282C = 0;
    D_80072828 = 1;
    func_80027A58(0);
    D_8006DF14 = 1;
    D_8007281C = 0;
    D_80072844 = 55.0f;
    D_80072848 = 190.0f;
    pakResult = func_8000C864(1);
    if (pakResult != 0) {
        if (pakResult == 1) {
            D_80072954 = pakResult;
            D_8007295C = 0;
        } else if (pakResult == 2) {
            D_80072958 = 1;
            D_8007295C = 0;
        } else if (pakResult == 3) {
            func_80014DFC(1);
        }
    }
    D_800F9EB8 = D_8007292C;
    if (D_8007292C == 0) {
        func_8000C864(0);
        if (sRumbleReady == 0) {
            D_8007293C = 0;
            D_80072924 = 1;
            D_80072928 = 0;
        }
    }
    if (D_8006DF6C == 0) {
        if (func_80021BC0() != 6) {
            D_800728C0 = 1;
        }
    }
}
