f64 sqrt(f64);

/* Square root of a 12.12 fixed-point value (in and out are both scaled by 4096); used for vector lengths and distances. */ u32 fixedSqrt(u32 value) {
    return (u32) (sqrt((f32) value * 0.000244140625f) * 4096.0);
}
