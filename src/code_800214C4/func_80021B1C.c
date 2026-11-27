#include "common.h"

extern s32 D_80071FD0;
extern s32 sSoundPage;

void func_80021B1C(void) {
    s32 page;
    s32 v;

    page = sSoundPage;
    if (page == 1) {
        sSoundPage = 6;
        D_80071FD0 = 5;
        return;
    }
    if (page == 2) {
        sSoundPage = 1;
        D_80071FD0 = 0;
        return;
    }
    if (page == 3) {
        sSoundPage = 2;
        D_80071FD0 = 1;
        return;
    }
    if (page == 4) {
        sSoundPage = 3;
        D_80071FD0 = 3;
        return;
    }
    if (page == 5) {
        sSoundPage = 4;
        D_80071FD0 = 4;
        return;
    }
    if (page == 6) {
        sSoundPage = 5;
        D_80071FD0 = 2;
    }
}
