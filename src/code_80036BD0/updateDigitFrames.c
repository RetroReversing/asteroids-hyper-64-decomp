#include "common_local_source_103079215812.h"

typedef struct Digit {
    u8 pad0[0x34];
    u32 value;
    u8 pad38[0x10];
    struct Digit *next;
    u8 pad4C[0x2B];
    u8 frame;
} Digit;

/* Sets the frame of the seven digits after firstDigit to the decimal digits of its value, least significant first. */ void updateDigitFrames(Digit *firstDigit) {
    Digit *digit;
    u32 place;
    u16 index;

    digit = firstDigit;
    place = 1;
    for (index = 0; index < 7; index++) {
        digit = digit->next;
        digit->frame = (firstDigit->value / place) % 10;
        place *= 10;
    }
}
