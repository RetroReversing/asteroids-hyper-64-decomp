#include "decompdecomp_sync_0c0071d933ba70e1d293.h"
#line 1 "func.c"
/* Stores a synth parameter: id 1 goes to word 0 and id 6 to word 5. Returns 0. */
int alSaveParam(int *synth, int paramId, int value) {
    switch (paramId) {
        case 1:
            synth[0] = value;
            break;
        case 6:
            synth[5] = value;
            break;
    }
    return 0;
}

