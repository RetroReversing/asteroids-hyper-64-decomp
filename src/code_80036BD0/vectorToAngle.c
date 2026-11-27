#include "common.h"

s16 func_800481A0(s32);                             /* extern */

s16 vectorToAngle(s32 arg0, s32 arg1) {
    s32 var_v0;
    s32 var_a0;
    s16 var_v0_2;

    if (((arg0 != 0) || ((var_v0 = 0x400, (arg1 <= 0)) && (var_v0 = 0xC00, (arg1 >= 0)))) && ((arg1 != 0) || ((var_v0 = 0, (arg0 <= 0)) && (var_v0 = 0x800, (arg0 >= 0)))) && ((var_a0 = arg1 << 0xC, 1)) && ((arg0 != 0) || (var_v0 = -1, (arg1 != 0)))) {
        var_v0_2 = func_800481A0(var_a0 / arg0);
        if (arg0 < 0) {
            var_v0_2 += 0x800;
        }
        var_v0 = var_v0_2;
    }
    return var_v0;
}
