#include "decompdecomp_sync_0c0071d933ba70e1d293.h"
#line 1 "func.c"
/* Approximates atan2(dy, dx) with range reduction and a 14-term continued fraction. */
f64 approxAtan2(f64 dy, f64 dx) {
    f64 ratio;
    f64 arg;
    f64 cf;
    s32 n;

    if (dx == 0.0 && dy == 0.0) {
        return 0.0;
    }
    if (dx == 0.0) {
        if (dy > 0.0) {
            return 1.5707963267948966;
        }
        return -1.5707963267948966;
    }
    ratio = dy / dx;
    if (__builtin_fabs(ratio) <= 1.0) {
        arg = ratio;
    } else {
        arg = 1.0 / ratio;
    }
    cf = 0.0;
    for (n = 14; n > 0; n--) {
        cf = ((n * n) * arg * arg) / ((2 * n + 1) + cf);
    }
    arg = arg / (cf + 1.0);
    if (ratio > 1.0) {
        arg = 1.5707963267948966 - arg;
    }
    if (ratio < -1.0) {
        arg = -1.5707963267948966 - arg;
    }
    if (dx > 0.0) {
        return arg;
    }
    if (dy > 0.0) {
        return arg + 3.141592653589793;
    }
    return arg - 3.141592653589793;
}
