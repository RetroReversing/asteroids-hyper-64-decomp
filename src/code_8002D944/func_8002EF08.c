#include "common.h"

void func_8001373C(void *);
void func_80027A58(s32);
void func_800219F8(s32);
s32 func_8000C864(s32);
extern s32 D_800F9EC8[];
extern s32 D_8006DF3C, D_8006DF24, D_80072840, D_8007282C, D_80072828, D_8006DF28, D_8007292C, D_8007293C, D_80072924, D_80072928;
extern f32 D_80072844, D_80072848;
extern u8 D_800F9EB8, sRumbleReady;

void func_8002EF08(void) {
    func_8001373C(D_800F9EC8);
    D_8006DF3C = 1;
    D_8006DF24 = 0;
    D_80072840 = 1;
    D_8007282C = 0;
    D_80072828 = 1;
    func_80027A58(0);
    D_80072844 = 55.0f;
    D_80072848 = 190.0f;
    func_800219F8(D_800F9EC8[6]);
    D_8006DF28 = 1;
    D_800F9EB8 = D_8007292C;
    if (D_8007292C == 0) {
        func_8000C864(0);
        if (sRumbleReady == 0) {
            D_8007293C = 0;
            D_80072924 = 1;
            D_80072928 = 0;
        }
    }
}
