#include "decompdecomp_sync_0c0071d933ba70e1d293.h"
#line 1 "func.c"
extern unsigned long long sPrevTimeStamp;
extern unsigned long long sElapsedTime;
extern unsigned long long sTimeStamp;

/* Clears three 64-bit level state words so the next level starts from zero. */ void clearLevelStateWords(void) {
    sPrevTimeStamp = 0;
    sElapsedTime = 0;
    sTimeStamp = 0;
}

