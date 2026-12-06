#include "decompdecomp_sync_0c0071d933ba70e1d293.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
#define M2C_BITWISE(type, expr) ((type)(expr))
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif

M2C_UNK updateChargeBurst(void *);                      /* extern */
s16 angleCos(s16);                        /* extern */
s16 angleSin(s16);                             /* extern */
M2C_UNK applyVelocity(void *, s32);                 /* extern */
M2C_UNK wrapActorAngles(void *);                      /* extern */

/* Advances a saucer's velocity from its heading and speed, moves it, and mirrors its position into the linked object at 0x48 when it is idle. */ void updateSaucerMotion(void *self) {
    s32 component;

    if ((M2C_FIELD(self, s32 *, 0x80) != 0x1A0) || (M2C_FIELD(self, u8 *, 0x74) != 1)) {
        component = angleSin(M2C_FIELD(self, s16 *, 0x1E)) * M2C_FIELD(self, s32 *, 0x34);
        M2C_FIELD(self, s32 *, 0x20) = (s32) (component >> 0xB);
        component = angleCos(M2C_FIELD(self, s16 *, 0x1E)) * M2C_FIELD(self, s32 *, 0x34);
        M2C_FIELD(self, s32 *, 0x24) = (s32) ((s32) -component >> 0xB);
        applyVelocity(self, component);
        wrapActorAngles(self);
        updateChargeBurst(self);
        if ((M2C_FIELD(self, s32 *, 0x80) == 0x1A0) && (M2C_FIELD(self, u8 *, 0x74) == 0)) {
            M2C_FIELD(M2C_FIELD(self, void **, 0x48), u16 *, 0) = (u16) M2C_FIELD(self, u16 *, 0);
            M2C_FIELD(M2C_FIELD(self, void **, 0x48), u16 *, 2) = (u16) M2C_FIELD(self, u16 *, 2);
            M2C_FIELD(M2C_FIELD(self, void **, 0x48), u16 *, 4) = (u16) M2C_FIELD(self, u16 *, 4);
            M2C_FIELD(M2C_FIELD(self, void **, 0x48), s32 *, 0x14) = (s32) M2C_FIELD(self, s32 *, 0x14);
            M2C_FIELD(M2C_FIELD(self, void **, 0x48), s32 *, 0x18) = (s32) M2C_FIELD(self, s32 *, 0x18);
            M2C_FIELD(M2C_FIELD(self, void **, 0x48), s32 *, 0x1C) = (s32) M2C_FIELD(self, s32 *, 0x1C);
        }
    }
}

