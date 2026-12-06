#include "decompdecomp_sync_0c0071d933ba70e1d293.h"
#line 1 "func.c"

/* Returns the cosine of an angle in radians: reduces it by half turns and evaluates the cosine polynomial, negating on odd half-turns. */ float cosRadians(float angle) {
    double quotient = angle / (3.141592653589793);
    int halfTurns;
    double t;
    float angleSq;
    float higherTerms;

    halfTurns = (int) (0.0f <= angle ? quotient + (0.5) : quotient + (-0.5));
    angle = angle - halfTurns * (3.141592653589793);
    angleSq = angle * angle;
    higherTerms = angleSq * angleSq * (angleSq * (angleSq * (angleSq * (angleSq * (angleSq * (angleSq * (4.779477332387e-14) + (-1.147074559773e-11)) + (2.087675698787e-09)) + (-2.755731922399e-07)) + (2.480158730159e-05)) + (-0.001388888888889)) + (0.04166666666667));
    angle = (1.0) - angleSq / 2.0f + higherTerms;
    if (halfTurns & 1) {
        return -angle;
    }
    return angle;
}

