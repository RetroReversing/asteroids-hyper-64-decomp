#include "decompdecomp_sync_0c0071d933ba70e1d293.h"
#line 1 "func.c"

/* Sine of an angle in radians: reduces it by whole multiples of pi, then evaluates a Taylor polynomial, flipping the sign on odd multiples. */ double sinDouble(double angle) {
    double quotient = angle / (3.141592653589793);
    int halfTurns;
    double t;
    double angleSq;

    halfTurns = (int) (0.0 <= angle ? quotient + (0.5) : quotient + (-0.5));
    angle -= halfTurns * (3.141592653589793);
    if ((2.220446049250313e-16) < __builtin_fabs(angle)) {
        angleSq = angle * angle;
        angle += angle * (angleSq * (angleSq * (angleSq * (angleSq * (angleSq * (angleSq * (angleSq * (angleSq * (2.811457254346e-15) + (-7.64716373182e-13)) + (1.605904383682e-10)) + (-2.505210838544e-08)) + (2.755731922399e-06)) + (-0.0001984126984127)) + (0.008333333333333)) + (-0.1666666666667)));
    }
    if (halfTurns & 1) {
        return -angle;
    }
    return angle;
}

