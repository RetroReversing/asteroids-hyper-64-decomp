#include "common.h"

/* identical to alCopy in PENNY RACERS (local match library) (matched), with its names changed by decompdecomp */
/* identical to alCopy in V-RALLY-PAL (local match library) (matched), with its names changed by decompdecomp */
void alCopy(unsigned char *arg0, unsigned char *arg1, int arg2) { int i; for (i = 0; i < arg2; i++) { *arg1++ = *arg0++; } }
