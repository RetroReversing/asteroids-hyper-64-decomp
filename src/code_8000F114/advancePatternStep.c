#include "common.h"

/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */

/* Moves the object to its next pattern position; after three steps it wraps back to the base position. */ void advancePatternStep(void *obj) {
    u16 pos;
    u8 step;

    pos = (*(u16 *)((char *)(obj) + 0x3A)) + (*(u8 *)((char *)(obj) + 0x6E));
    (*(u16 *)((char *)(obj) + 0x6A)) = pos;
    step = (*(u8 *)((char *)(obj) + 0x6E)) + 1;
    (*(u8 *)((char *)(obj) + 0x6E)) = step;
    if ((u32) (step & 0xFF) >= 3U) {
        (*(u8 *)((char *)(obj) + 0x6E)) = 0U;
        (*(u16 *)((char *)(obj) + 0x6A)) = (u16) (*(u16 *)((char *)(obj) + 0x3A));
    }
}
