void func_80013168(void);
void func_80017238(void);
extern s32 D_8006DF14;
extern s32 D_8006DF24;
extern s32 D_8006DF28;
extern s32 D_8006DF34;
extern s32 D_80075D54;

void func_80030938(void) {
    if (D_80075D54 == 1) {
        D_80075D54 = 0;
    } else if (D_80075D54 == 0) {
        D_80075D54 = 1;
    } else {
        D_8006DF14 = 2;
        D_8006DF28 = 1;
        D_8006DF34 = 0;
        D_8006DF24 = 1;
        func_80017238();
        func_80013168();
    }
}
