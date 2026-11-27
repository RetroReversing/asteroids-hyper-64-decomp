#include "common_local_source_103079215188.h"

extern s32 D_8006DFA0;
extern s32 D_8006E048[];
extern s32 D_8006E058[];
extern u8 sRumbleReady[];
extern s32 D_800F9050[];
void func_80010AA0(s32, s32, s32);

void func_80010C48(s32 arg0) {
    s32 temp_v1;

    if (sRumbleReady[arg0] != 0 && D_8006DFA0 == 0) {
        if (D_800F9050[arg0] == 1) {
            temp_v1 = D_8006E058[arg0] + 1;
            D_8006E058[arg0] = temp_v1;
            if (temp_v1 >= D_8006E048[arg0]) {
                func_80010AA0(arg0, 2, 0);
            }
        }
    }
}
