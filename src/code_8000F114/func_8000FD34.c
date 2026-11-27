#include "common.h"

typedef struct { u8 pad[8]; } RecFD34;
extern u32 D_8006DFE8;
extern RecFD34 D_800FF8E0[];

RecFD34 *func_8000FD34(u32 index) {
    return index < D_8006DFE8 ? &D_800FF8E0[index] : 0;
}
