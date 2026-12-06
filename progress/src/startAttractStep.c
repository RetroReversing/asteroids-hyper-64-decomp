extern s32 D_8006DFA0;
extern s8 D_8006DFA8;
extern s8 D_8006DFA9;
extern s8 D_8006DFAA;
extern s32 D_8006DFB0;
extern s32 D_8006DFB8;
extern s32 D_8006DFBC;
extern s32 D_80078DA0;

/* Starts the next attract-mode step: resets the idle counter, takes the pending value and alternates between the two step settings. */ void startAttractStep(void) {
    s32 pendingValue;

    D_8006DFB0 = 0;
    pendingValue = D_80078DA0;
    D_80078DA0 = 0;
    D_8006DFA0 = 1;
    D_8006DFB8 = pendingValue;
    if (D_8006DFBC == 0) {
        D_8006DFA8 = 1;
        D_8006DFA9 = 0;
        D_8006DFAA = 4;
        D_8006DFBC = 1;
    } else if (D_8006DFBC == 1) {
        D_8006DFA8 = 6;
        D_8006DFA9 = 0xB;
        D_8006DFAA = 6;
        D_8006DFBC = 0;
    }
}
