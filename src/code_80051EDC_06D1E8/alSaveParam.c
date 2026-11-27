#include "common.h"

/* identical to alSaveParam in PENNY RACERS (local match library) (matched), with its names changed by decompdecomp */
/* identical to alSaveParam in V-RALLY-PAL (local match library) (matched), with its names changed by decompdecomp */
int alSaveParam(int *a, int b, int c) { switch (b) { case 1: a[0] = c; break; case 6: a[5] = c; break; } return 0; }
