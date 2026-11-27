#include "common.h"

extern u32 D_8006DFE0;
extern char D_800FDD38[];
u8 func_8000F884(u32 arg0) {
    char *base;
    if (arg0 >= D_8006DFE0) {
        return 0U;
    }
    base = D_800FDD38;
    return *(u8 *)((arg0 * 0x18) + base + 0xD);
}
