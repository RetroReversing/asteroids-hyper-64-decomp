/* machine draft (m2c) for sn-n64-281 -G0 -mips3 -O2 -mgas -meb -mcpu=VR4300 -mhard-float -mfp64, tried by autopilot */
extern s32 sSoundPageValue;
extern s32 sSoundPage;

void func_800219F8(s32 arg0) {
    s32 var_v1;

    var_v1 = 1;
    if (arg0 == 1) {
        sSoundPage = arg0;
        sSoundPageValue = 0;
        return;
    }
    if (arg0 != 2) {
        if (arg0 == 3) {
            /* Duplicate return node #4. Try simplifying control flow for better match */
            sSoundPage = arg0;
            sSoundPageValue = arg0;
            return;
        }
        var_v1 = 5;
        if (arg0 != 4) {
            if (arg0 == 5) {
                sSoundPage = 5;
                sSoundPageValue = 2;
                return;
            }
            if (arg0 == 6) {
                goto block_9;
            }
        } else {
            sSoundPage = arg0;
            sSoundPageValue = arg0;
        }
    } else {
block_9:
        sSoundPage = arg0;
        sSoundPageValue = var_v1;
    }
}
