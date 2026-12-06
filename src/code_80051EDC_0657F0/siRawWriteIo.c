#include "common.h"

/* identical to func_800A93A0 in TWINE (local match library) (matched), with its names changed by decompdecomp */
s32 siIsBusy(void);

s32 func_800A9350(u32 devAddr, u32 *data) {
    if (siIsBusy()) {
        return -1;
    }
    *data = *(volatile u32 *)(devAddr | 0xA0000000);
    return 0;
}

/* Writes one word to a serial interface device address, or returns -1 without writing if the SI controller is busy. */ s32 siRawWriteIo(u32 devAddr, u32 data) {
    if (siIsBusy()) {
        return -1;
    }
    *(volatile u32 *)(devAddr | 0xA0000000) = data;
    return 0;
}
