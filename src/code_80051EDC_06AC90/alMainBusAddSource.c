#include "decompdecomp_sync_0c0071d933ba70e1d293.h"
#line 1 "func.c"
/* identical to func_8008B3B0 in Army Men Sarge (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80036C70 in PENNY RACERS (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80094580 in V-RALLY-PAL (local match library) (matched), with its names changed by decompdecomp */
/* Filter param handler for the main bus: AL_FILTER_ADD_SOURCE appends a source to the sources array. */ int alMainBusAddSource(char *mainBus, int paramID, int source) { char *sources = *(char **)(mainBus + 0x1C); if (paramID == 2) { int sourceCount = *(int *)(mainBus + 0x14); *(int *)(mainBus + 0x14) = sourceCount + 1; ((int *)sources)[sourceCount] = source; } return 0; }

