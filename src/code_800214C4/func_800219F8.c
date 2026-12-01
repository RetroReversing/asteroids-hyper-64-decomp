#include "decompdecomp_sync_0c0071d933ba70e1d293.h"
#line 1 "func.c"
extern s32 sSoundPageValue;
extern s32 sSoundPage;

/* Sets the current sound page (1-6) and the page value that goes with it; any other page is ignored. */ void func_800219F8(s32 page) {
    if (page == 1) {
        sSoundPage = 1;
        sSoundPageValue = 0;
    } else if (page == 2) {
        sSoundPage = 2;
        sSoundPageValue = 1;
    } else if (page == 3) {
        sSoundPage = 3;
        sSoundPageValue = 3;
    } else if (page == 4) {
        sSoundPage = 4;
        sSoundPageValue = 4;
    } else if (page == 5) {
        sSoundPage = 5;
        sSoundPageValue = 2;
    } else if (page == 6) {
        sSoundPage = 6;
        sSoundPageValue = 5;
    }
}

