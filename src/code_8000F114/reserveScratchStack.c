#include "common.h"

/* Empty function whose frame reserves a 2 KB scratch buffer on the stack; the body does nothing else. */ void reserveScratchStack(void) {
    char buf[0x800];
}
