#include "common_local_source_103079215357.h"

extern s32 D_80071FD0;
extern s32 sSoundPage;

void func_80021A80(void) {
    s32 temp_v1;
    s32 var_v1;

    temp_v1 = sSoundPage;
    if (temp_v1 == 1) {
        sSoundPage = 2;
        D_80071FD0 = 1;
        return;
    }
    if (temp_v1 == 2) {
        var_v1 = 3;
        /* Duplicate return node #4. Try simplifying control flow for better match */
        sSoundPage = var_v1;
        D_80071FD0 = var_v1;
        return;
    }
    if (temp_v1 == 3) {
        var_v1 = 4;
        sSoundPage = var_v1;
        D_80071FD0 = var_v1;
        return;
    }
    if (temp_v1 == 4) {
        sSoundPage = 5;
        D_80071FD0 = 2;
        return;
    }
    if (temp_v1 == 5) {
        sSoundPage = 6;
        D_80071FD0 = temp_v1;
        return;
    }
    if (temp_v1 == 6) {
        sSoundPage = 1;
        D_80071FD0 = 0;
    }
}
