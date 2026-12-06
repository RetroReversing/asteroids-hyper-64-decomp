/* machine draft (m2c) for sn-n64-281 -G0 -mips3 -O2 -mgas -meb -mcpu=VR4300 -mhard-float -mfp64, tried by autopilot */
extern s32 D_8006DFA0;
extern s32 D_8006DFA4;
extern s8 D_8006DFA8;
extern s8 D_8006DFA9;
extern s8 D_8006DFAA;
extern s32 D_8006DFB0;
extern s32 D_8006DFB8;
extern s32 D_8006DFBC;
extern s32 D_80072890;
extern s32 D_80072898;
extern s32 D_800728AC;
extern s32 D_800728B8;
extern s32 D_800728C0;
extern s32 D_80078DA0;
extern s32 sScrollActive;

/* Counts idle frames on the front end; after 400 idle frames it starts the next attract/demo step (alternating two states) and returns 1. Any menu or transition activity resets the count. */ s32 updateIdleAttractTimer(void) {
    s32 pendingValue;

    if ((sScrollActive != 0) || (D_80072890 != 0) || (D_800728C0 != 0) || (D_800728AC != 0) || (D_800728B8 != 0) || (D_80072898 != 0)) {
        D_8006DFB0 = 0;
        /* Duplicate return node #7. Try simplifying control flow for better match */
        return 0;
    }
    if (D_8006DFB0 == 0x190) {
        D_8006DFB0 = 0;
        if (D_8006DFA4 == 0) {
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
            return 1;
        }
        return 0;
    }
    D_8006DFB0 += 1;
    return 0;
}
