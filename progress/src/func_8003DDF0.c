typedef struct { s16 unk0; s16 angle; } Obj8003DDF0;
extern s32 D_8006DF60;

void func_8003DDF0(Obj8003DDF0 *arg0) {
    if (D_8006DF60 != 0) {
        if (arg0->angle < -0xC8) {
            arg0->angle += 0xC8;
        } else if (arg0->angle >= 0xC9) {
            arg0->angle -= 0xC8;
        }
    } else {
        if (arg0->angle < -0x3000) {
            arg0->angle += 0x6000;
        } else if (arg0->angle >= 0x3001) {
            arg0->angle -= 0x6000;
        }
    }
}
