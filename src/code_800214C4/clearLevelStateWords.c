#include "decompdecomp_sync_0c0071d933ba70e1d293.h"
#line 1 "func.c"
extern unsigned long long D_80071FA8;
extern unsigned long long D_80071FB0;
extern unsigned long long D_80071FB8;

/* Clears three 64-bit level state words so the next level starts from zero. */ void clearLevelStateWords(void) {
    D_80071FA8 = 0;
    D_80071FB0 = 0;
    D_80071FB8 = 0;
}

