#include "decompdecomp_sync_0c0071d933ba70e1d293.h"
#line 1 "func.c"
extern s32 sSoundPageValue;
extern s32 sSoundPage;

/* Steps sSoundPage to the next sound page (1 to 6, then back to 1) and sets sSoundPageValue for that page. */ void stepSoundPageCycle(void) {
    s32 temp_v1;
    s32 var_v1;

    temp_v1 = sSoundPage;
    if (temp_v1 == 1) {
        sSoundPage = 2;
        sSoundPageValue = 1;
        return;
    }
    if (temp_v1 == 2) {
        var_v1 = 3;
        /* Duplicate return node #4. Try simplifying control flow for better match */
        sSoundPage = var_v1;
        sSoundPageValue = var_v1;
        return;
    }
    if (temp_v1 == 3) {
        var_v1 = 4;
        sSoundPage = var_v1;
        sSoundPageValue = var_v1;
        return;
    }
    if (temp_v1 == 4) {
        sSoundPage = 5;
        sSoundPageValue = 2;
        return;
    }
    if (temp_v1 == 5) {
        sSoundPage = 6;
        sSoundPageValue = temp_v1;
        return;
    }
    if (temp_v1 == 6) {
        sSoundPage = 1;
        sSoundPageValue = 0;
    }
}
