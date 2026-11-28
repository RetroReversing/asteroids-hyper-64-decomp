u8 *func_8005C610(u8 *arg0, s32 arg1) {
    while (*arg0 != 0) {
        if (*arg0 == arg1) {
            return arg0;
        }
        arg0++;
    }
    return NULL;
}
