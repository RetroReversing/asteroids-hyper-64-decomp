#include "common.h"

typedef struct { u8 type; s32 data; } Slot;
extern u32 D_8006DFE8;
extern s32 D_8006DFEC;
extern u32 D_8006DFF0;
extern s32 D_8006DFF8;
extern Slot D_800FF8E0[];

u32 func_8000F8EC(s32 data, s32 type) {
    u32 index;

    if (D_8006DFE8 >= 0x100) {
        return 0;
    }
    D_800FF8E0[D_8006DFE8].type = type;
    D_800FF8E0[D_8006DFE8].data = data;
    index = D_8006DFE8++;
    if (type == 4) {
        D_8006DFF8 += 0x20;
        D_8006DFEC++;
    } else if (type == 8) {
        D_8006DFF8 += 0x200;
        if (++D_8006DFF0 >= 0x54) {
            return 0;
        }
    }
    return index;
}
