#include "decompdecomp_sync_0c0071d933ba70e1d293.h"
#line 1 "func.c"
/* adapted from similar verified C in read_be16_field_aa in V-RALLY-PAL (matched), with its names changed by decompdecomp */
/* Reads a big-endian u16 from the stream into obj+0xAA, clears obj+0xAC, and returns the stream past the two bytes. */ /* identical to func_8008D4DC in V-RALLY (matched), with its names changed by decompdecomp */
/* identical to func_80067F18 in V-RALLY (matched), with its names changed by decompdecomp */

unsigned char *func_80067F18(char *obj, unsigned char *src) { unsigned int b0 = *src++; unsigned int b1 = *src; *(short *)(obj + 180) = 0; *(short *)(obj + 178) = b1 | (b0 << 8); return src + 1; }

