
void func_80032510(void *arg0, s32 *arg1) {
    f32 (*mf)[4] = arg0;
    s32 i, j;
    u32 *ai, *af;
    u32 a, b;
    u32 e1, e2;

    ai = (u32 *) arg1;
    af = ai + 8;

    for (i = 0; i < 4; i++) {
        for (j = 0; j < 2; j++) {
            a = *ai;
            b = *af++;
            e1 = (a & 0xFFFF0000) | (b >> 16);
            e2 = ((a << 16) & 0xFFFF0000) | (b & 0xFFFF);
            mf[i][j * 2] = (f32) (s32) e1 * (1.0f / 65536.0f);
            mf[i][j * 2 + 1] = (f32) (s32) e2 * (1.0f / 65536.0f);
            ai++;
        }
    }
}
