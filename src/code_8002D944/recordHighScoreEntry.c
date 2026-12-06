#include "decompdecomp_sync_0c0071d933ba70e1d293.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
#define M2C_BITWISE(type, expr) ((type)(expr))
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif

s8 insertHighScore();                                 /* extern */
extern s32 gHighScoreInserted;
extern s32 sNewScoreRank;
extern s8 D_8007283C;

/* Clears the new-score rank and the slot flag, inserts the current score into the high score table, and sets gHighScoreInserted when it made the table. */ s32 recordHighScoreEntry(void) {
    sNewScoreRank = 0;
    D_8007283C = 0;
    if (insertHighScore() != -1) {
        gHighScoreInserted = 1;
    } else {
        gHighScoreInserted = 0;
    }
    return 0;
}

