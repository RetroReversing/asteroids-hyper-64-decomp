typedef struct { char *p[64]; } Names46820;
s32 func_80058D20(char *, char *);
void func_80045398(char *);
void func_800480C8(char *, s32);
void func_800374F8(char *, s32);
extern Names46820 D_80006B30;
extern char D_8000622C[], D_80006C30[], D_80006C40[];
extern s32 D_80078E9C, D_80075FC4;
extern u16 D_80075FC6, D_80078C74;

void func_80046820(void) {
    u16 i = 0;
    Names46820 names = D_80006B30;

    while (func_80058D20(names.p[i], D_8000622C) != 0) {
        if (*names.p[i] == ' ') {
            i++;
            D_80075FC4++;
            continue;
        }
        if (D_80078E9C == 0) {
            func_80045398(D_80006C30);
        }
        func_800480C8(names.p[i], 0);
        i++;
    }
    D_80078C74 = D_80075FC6;
    func_800374F8(D_80006C40, 7);
}
