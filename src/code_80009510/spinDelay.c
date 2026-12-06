#include "common.h"

extern volatile s32 spinCounter;

/* Burns CPU time by counting spinCounter up to count, so it can be used as a short busy-wait. */ void spinDelay(s32 count) {
    for (spinCounter = 0; spinCounter < count; spinCounter++) {
    }
}
