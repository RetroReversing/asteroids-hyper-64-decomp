extern s32 D_8006DE58;
extern s32 sViewMatrix;
extern s32 D_8006E988;
void guPosition(void *, f32, f32, f32, f32, f32, f32, f32);

void func_80015630(f32 *rot, f32 *pos, f32 *scale) {
    if (D_8006DE58 == 0) {
        guPosition(&sViewMatrix, rot[0], rot[1], rot[2], *scale, pos[0], pos[1], pos[2]);
    } else {
        guPosition(&D_8006E988, rot[0], rot[1], rot[2], *scale, pos[0], pos[1], pos[2]);
    }
}
