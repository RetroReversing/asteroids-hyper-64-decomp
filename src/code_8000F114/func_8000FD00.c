#include "common.h"

typedef struct { u8 pad[24]; } RecFD00;
extern u32 D_8006DFE0;
extern RecFD00 D_800FDD38[];

RecFD00 *func_8000FD00(u32 index) {
    return index < D_8006DFE0 ? &D_800FDD38[index] : 0;
}
