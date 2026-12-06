#include "decompdecomp_sync_0c0071d933ba70e1d293.h"
#line 1 "func.c"
/* Decodes a game-encoded string of count bytes into ASCII. Codes 0x10-0x33 map to letters and digits, 0x34-0x41 to punctuation, and anything else to a space; the final 0 byte is kept as a terminator. */ char *decodeGameText(u8 *encoded, s32 count, char *out) {
    s32 idx;
    u8 code;

    for (idx = 0; idx < count; idx++) {
        code = encoded[idx];
        if (code >= 0x42) {
            out[idx] = '*';
        } else if (code >= 0x10 && code <= 0x19) {
            out[idx] = code + 0x20;
        } else if (code >= 0x1A && code <= 0x33) {
            out[idx] = code + 0x27;
        } else if (code == 0 && idx < count - 1) {
            out[idx] = ' ';
        } else {
            switch (encoded[idx]) {
            case 0x0: out[idx] = 0; break;
            case 0x34: out[idx] = '!'; break;
            case 0x35: out[idx] = '"'; break;
            case 0x36: out[idx] = '#'; break;
            case 0x37: out[idx] = '\''; break;
            case 0x38: out[idx] = '*'; break;
            case 0x39: out[idx] = '+'; break;
            case 0x3A: out[idx] = ','; break;
            case 0x3B: out[idx] = '-'; break;
            case 0x3C: out[idx] = '.'; break;
            case 0x3D: out[idx] = '/'; break;
            case 0x3E: out[idx] = ':'; break;
            case 0x3F: out[idx] = '='; break;
            case 0x40: out[idx] = '?'; break;
            case 0x41: out[idx] = '@'; break;
            default: out[idx] = ' '; break;
            }
        }
    }
    return out;
}

