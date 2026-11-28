f64 func_80059140(f64);                             /* extern */
extern f64 fixedPointScale;
extern f64 angleUnitsPerTurn;
extern f64 radiansPerTurn;

/* Converts a 12-bit fixed-point ratio to an angle in 4096 units per turn, going through the float helper func_80059140. */ s16 fixedRatioToAngle(s32 ratio) {
    return (s16) (s32) (((f64) (f32) func_80059140((f64) (f32) ((f64) ratio * fixedPointScale)) * angleUnitsPerTurn) / radiansPerTurn);
}
