extern volatile s32 D_80083AC0;

void spinDelay(s32 arg0) {
    for (D_80083AC0 = 0; D_80083AC0 < arg0; D_80083AC0++) {
    }
}
