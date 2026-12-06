#include "decompdecomp_sync_0c0071d933ba70e1d293.h"
#line 1 "func.c"

/* Approximates cos(radians) by reducing the angle by multiples of pi and evaluating a polynomial series, flipping the sign on odd half-turns */ double approxCos(double radians) {
    double quotient = radians / (3.141592653589793);
    int halfTurns;
    double t;
    double xSquared;
    double xFourth;

    halfTurns = (int) (0.0 <= radians ? quotient + (0.5) : quotient + (-0.5));
    radians -= halfTurns * (3.141592653589793);
    xSquared = radians * radians;
    xFourth = xSquared * xSquared;
    xFourth *= (xSquared * (xSquared * (xSquared * (xSquared * (xSquared * (xSquared * (4.779477332387e-14) + (-1.147074559773e-11)) + (2.087675698787e-09)) + (-2.755731922399e-07)) + (2.480158730159e-05)) + (-0.001388888888889)) + (0.04166666666667));
    radians = (1.0) - xSquared / (2.0) + xFourth;
    if (halfTurns & 1) {
        return -radians;
    }
    return radians;
}

