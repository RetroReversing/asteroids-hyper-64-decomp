#include "common_local_source_103079215723.h"

f64 sinDouble(f64);
extern f64 D_80006C90;
extern f64 D_80006C98;

s16 angleCos(s16 arg0) {
    f32 x = (f32) arg0;
    f64 y = (f64) x * D_80006C90;
    f32 z = (f32) y;
    f64 r = sinDouble((f64) z);
    return (s16) (s32) (r * D_80006C98);
}
