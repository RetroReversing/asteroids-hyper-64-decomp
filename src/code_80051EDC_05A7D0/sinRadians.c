#include "decompdecomp_sync_0c0071d933ba70e1d293.h"
#line 1 "func.c"

/* Returns the sine of an angle in radians: reduces it to [-pi/2, pi/2] with a polynomial and flips the sign for odd half-turns. */ float sinRadians(float angle) {
    double quotient = angle / (3.141592653589793);
    int halfTurns;
    double t;
    float angleSq;
    float series;

    halfTurns = (int) (0.0f <= angle ? quotient + (0.5) : quotient + (-0.5));
    angle = angle - halfTurns * (3.141592653589793);
    if ((1.1920929e-07) < __builtin_fabsf(angle)) {
        angleSq = angle * angle;
        series = angleSq * (angleSq * (angleSq * (angleSq * (angleSq * (angleSq * (angleSq * (angleSq * (2.811457254346e-15) + (-7.64716373182e-13)) + (1.605904383682e-10)) + (-2.505210838544e-08)) + (2.755731922399e-06)) + (-0.0001984126984127)) + (0.008333333333333)) + (-0.1666666666667));
        angle += angle * series;
    }
    if (halfTurns & 1) {
        return -angle;
    }
    return angle;
}

