/* machine draft (m2c) for sn-n64-281 -G0 -mips3 -O2 -mgas -meb -mcpu=VR4300 -mhard-float -mfp64, tried by autopilot */
#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
#define M2C_BITWISE(type, expr) ((type)(expr))
#define M2C_BITS_F32(expr) (m2c_bits = (u32)(expr), *(f32 *)&m2c_bits)
extern u32 m2c_bits;
#define M2C_PTR_FROM_F32(type, expr) ((type)(m2c_fbits = (expr), *(u32 *)&m2c_fbits))
extern f32 m2c_fbits;
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif

s32 playSoundEffect();
s32 absS32();
s16 angleSin();
s16 angleCos();
void * allocEntity();
s32 func_8003DE64();
extern s32 D_80075F78[];
extern s32 D_80075F98;
extern s32 sActorUpdateParam;

typedef struct Actor {
    u16 x;
    u16 y;
    u8 p4[2];
    u16 vx;
    u16 vy;
    u8 pa[0x14];
    s16 angle;
    s32 dx;
    s32 dy;
    u8 p28[0xC];
    s32 mode;
    s32 turn;
    s32 timer;
    u8 p40[8];
    struct Actor *partner;
    struct Actor *next;
    u8 p50[0x1A];
    u16 kind;
    u8 p6c[5];
    u8 b;
    u8 g;
    u8 r;
    u8 layer;
    u8 p75;
    u8 hit;
    u8 p77;
    u8 type;
    u8 p79[2];
    u8 hits;
    u8 p7c[4];
    s32 life;
} Actor;
void func_80039C08(Actor *arg0) {
    Actor *shooter;
    Actor *shot;
    s32 turn;

    arg0->timer++;
    func_8003DE64(arg0, 0x44, 0x800, sActorUpdateParam);
    if (arg0->hit != 0) {
        arg0->hit = 0;
        if (++arg0->hits >= 2) {
            playSoundEffect(0xF);
            arg0->hits = 0;
            arg0->kind = 0xFFFF;
        } else {
            playSoundEffect(0x2B);
        }
    }
    turn = -0xE66;
    do { if (arg0->mode == 1) {
        if ((arg0->kind == 0xFFFF) && (arg0->partner->kind == 0xFFFF)) {
            return;
        }
        shooter = arg0;
        if ((u32) arg0->timer > (u32) D_80075F78[D_80075F98]) {
            shooter = arg0->partner;
        }
        if (arg0->kind == 0xFFFF) {
            shooter = arg0->partner;
        } else if (arg0->partner->kind == 0xFFFF) {
            shooter = arg0;
        }
        if (((u32) arg0->timer % ({ u32 p = D_80075F78[D_80075F98]; p; })) == 0) {
            shot = allocEntity();
            if (shot != NULL) {
                shot->x = shooter->x;
                shot->y = shooter->y;
                shot->life = 0x1C2;
                shot->type = 0xC;
                shot->dx = -((angleCos(shooter->angle) << 0x10) >> 0xC);
                shot->dy = (angleSin(shooter->angle) << 0x10) >> 0xC;
                shot->layer = 2;
                shot->kind = 0x26;
                shot->r = 0xE6;
                shot->g = 0xE6;
                shot->b = 0xE6;
            }
            if (((u32) (D_80075F78[D_80075F98] * 2) < (u32) arg0->timer) && (arg0->kind != 0xFFFF)) {
                arg0->timer = 1;
                shot = allocEntity();
                if (shot != NULL) {
                    playSoundEffect(0x1D);
                    shot->x = arg0->x;
                    shot->y = arg0->y;
                    shot->life = 0x1C2;
                    shot->type = 0xC;
                    shot->dx = -((angleCos(arg0->angle) << 0x10) >> 0xC);
                    shot->dy = (angleSin(arg0->angle) << 0x10) >> 0xC;
                    shot->layer = 2;
                    shot->kind = 0x26;
                    shot->r = 0xCB;
                    shot->g = 0xCB;
                    shot->b = 0xCB;
                }
            }
        }
        turn = -0xE66;
        if (arg0->mode == 1) {
            turn = 0xE66;
        }
    } } while (0);
    do { arg0->turn = turn; } while (0);
    shot = arg0;
    while (shot->next != 0) {
        shot = shot->next;
    }
    arg0->vx = (angleSin(shot->angle) * arg0->turn) >> 0xC;
    arg0->vy = (angleCos(shot->angle) * arg0->turn) >> 0xC;
    arg0->vx -= (angleCos(shot->angle) * absS32(arg0->turn)) >> 0xD;
    arg0->vy += (angleSin(shot->angle) * absS32(arg0->turn)) >> 0xD;
}
