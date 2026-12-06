#include "common_local_source_103079215773.h"

f64 approxAtan(f64);                             /* extern */
extern f64 fixedPointScale;
extern f64 angleUnitsPerTurn;
extern f64 radiansPerTurn;

/* Converts a 12-bit fixed-point ratio to an angle in 4096 units per turn, going through the float helper approxAtan. */ s16 fixedRatioToAngle(s32 ratio) {
    return (s16) (s32) (((f64) (f32) approxAtan((f64) (f32) ((f64) ratio * fixedPointScale)) * angleUnitsPerTurn) / radiansPerTurn);
}
