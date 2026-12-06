#include "decompdecomp_sync_0c0071d933ba70e1d293.h"
#line 1 "func.c"
extern s32 sSoundPageValue;
extern s32 sSoundPage;

/* Steps sSoundPage (1..6) to its next value in a fixed cycle and sets sSoundPageValue to match. */ void advanceSoundPage(void) {
    s32 currentPage;
    s32 v;

    currentPage = sSoundPage;
    if (currentPage == 1) {
        sSoundPage = 6;
        sSoundPageValue = 5;
        return;
    }
    if (currentPage == 2) {
        sSoundPage = 1;
        sSoundPageValue = 0;
        return;
    }
    if (currentPage == 3) {
        sSoundPage = 2;
        sSoundPageValue = 1;
        return;
    }
    if (currentPage == 4) {
        sSoundPage = 3;
        sSoundPageValue = 3;
        return;
    }
    if (currentPage == 5) {
        sSoundPage = 4;
        sSoundPageValue = 4;
        return;
    }
    if (currentPage == 6) {
        sSoundPage = 5;
        sSoundPageValue = 2;
    }
}

