#include "decompdecomp_sync_0c0071d933ba70e1d293.h"
#line 1 "func.c"
/* adapted from similar verified C in read_be16_field_aa in V-RALLY-PAL (matched), with its names changed by decompdecomp */
/* Reads a big-endian u16 from the stream into obj+0xAA, clears obj+0xAC, and returns the stream past the two bytes. */ /* identical to func_8008D4DC in V-RALLY (matched), with its names changed by decompdecomp */
/* identical to readBigEndianU16Field in V-RALLY (matched), with its names changed by decompdecomp */

/* Reads a big-endian u16 from the stream into entry+0xB2, clears entry+0xB4, and returns the stream advanced past the two bytes. */ /* Reads a big-endian u16 from the stream into entry+0xAA, clears entry+0xAC, and returns the stream advanced past the two bytes. */ unsigned char *readBigEndianU16Field(char *entry, unsigned char *stream) { unsigned int hi = *stream++; unsigned int lo = *stream; *(short *)(entry + 180) = 0; *(short *)(entry + 178) = lo | (hi << 8); return stream + 1; }

