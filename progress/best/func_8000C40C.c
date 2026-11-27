/* machine draft (m2c) for sn-n64-281 -G0 -mips3 -O2 -mgas -meb -mcpu=VR4300 -mhard-float -mfp64, tried by autopilot */
extern short D_800B8CE8;
extern short D_800DFE58;
extern int D_800B8D08;
extern int D_800DFE78;
void func_8002F024();
void osViSetMode(void *); /* matched callee */
void osViSetSpecialFeatures(u32); /* matched callee */
s32 func_8000B750();
s32 func_80011E68();
s32 func_80011E94();
extern s32 D_8006DE50;
extern s16 D_8006DEA8;
extern s16 D_8006DEAA;
extern char D_80082060[];
extern char D_800820B0[];
extern char D_80082150[];
extern char D_800821A0[];
extern char D_80091BA0[];
extern s32 D_800DFE8C;
extern s32 D_800DFE94;

s32 func_8000C40C(s32 arg0, s16 arg1, s16 arg2) {
    s32 *var_a0_2;
    s32 *var_a0_3;
    s32 var_a0;

    D_8006DEA8 = arg1;
    D_8006DEAA = arg2;
    func_80011E94();
    func_80011E68();
    var_a0 = 0;
    if (D_8006DEA8 >= 0x141) {
        var_a0 = 1;
    }
    func_8000B750(var_a0);
    D_800B8CE8 = 2;
    D_800DFE58 = 2;
    D_800B8D08 = (s32) D_800DFE8C;
    D_800DFE78 = (s32) D_800DFE94;
    if (D_8006DEA8 >= 0x141) {
        if (D_8006DE50 != 0) {
            var_a0_2 = D_800821A0;
        } else {
            var_a0_2 = D_800820B0;
        }
        osViSetMode(var_a0_2);
        osViSetSpecialFeatures(0x9AU);
        return arg0;
    }
    if (D_8006DE50 == 0) {
        var_a0_3 = D_80082060;
    } else {
        var_a0_3 = D_80082150;
    }
    osViSetMode(var_a0_3);
    osViSetSpecialFeatures(0x56U);
    func_8002F024();
    return arg0;
}
