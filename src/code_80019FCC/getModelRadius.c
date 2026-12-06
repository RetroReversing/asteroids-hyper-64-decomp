#include "decompdecomp_sync_0c0071d933ba70e1d293.h"
#line 1 "func.c"
typedef struct { f32 x, y, z, w; } Vtx;
typedef struct { u8 *data; u8 pad4[8]; u16 count; } Model;
extern double sqrt(double);

/* Returns the largest vertex distance from the model origin, in 4096-unit fixed point; vertex coordinates are stored scaled by 10000. */ s32 getModelRadius(s32 arg0, Model *model) {
    u8 *data = model->data;
    s32 hasMAHeader = 0;
    f64 maxRadius = 0.0;
    f64 radius;
    Vtx *vert;
    u32 i;
    u16 count;
    f32 x, y, z;

    if (data[0] == 'M') {
        hasMAHeader = data[1] == 'A';
    }
    vert = (Vtx *)(data + (hasMAHeader ? 0x2C : 0x28));
    count = model->count;
    i = 0;
    while (1) {
        if (!(i < count)) break;
        x = vert->x / 10000.0f;
        y = vert->y / 10000.0f;
        z = vert->z / 10000.0f;
        radius = sqrt(x * x + y * y + z * z);
        if (maxRadius < radius) {
            maxRadius = radius;
        }
        vert++;
        i++;
    }
    return maxRadius * 4096.0;
}

