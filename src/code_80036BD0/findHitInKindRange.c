#include "decompdecomp_sync_0c0071d933ba70e1d293.h"
#line 1 "func.c"
typedef struct Ent {
    s16 x, y;
    char pad4[8];
    s16 scale;
    char padE[0x12];
    s32 vx, vy;
    char pad28[0xC];
    s32 unk34;
    char pad38[8];
    s32 unk40;
    char pad44[0xC];
    struct Ent *source;
    char pad54[0x16];
    u16 type;
    char pad6C[2];
    u8 angle;
    char pad6F[7];
    u8 unk76;
    u8 unk77;
    u8 unk78;
    char pad79[7];
    s32 kind;
    char pad84[4];
} Ent;
Ent *checkPlayerHit();
Ent *allocEntity(void);
s32 projectModelScreenBox(void *, void *, void *, void *);
s16 buildModelTriangles(void *, void *, void *, void *, s32);
s32 checkGroupCollision(void *, void *);
u32 fixedSqrt(s32);
extern s32 sSlotLocked;
extern s16 D_80075FAA;
extern s32 D_80075FDC;
extern s32 D_8007693C;
extern s32 D_8007855C;
extern s32 sModelHandles;
extern s32 sTypeSizeTable[];
extern u16 gPlayerSpawnClear;
extern Ent *sEntityPool;
extern s32 D_8007FC90, D_8007FCC0, sFireCooldownActive, sFireCooldownFrames, sActionPressPending, D_8007FCC8;
extern s32 sAltEntryCooldownActive, sAltEntryCooldownTicks, sEntryCooldownActive, sEntryCooldownTicks, sEntryPendingFlag, D_8007FCD4;
extern s32 sAltEntryCooldown, sAltEntryCooldownFrames, sAltCooldownActive, sAltCooldownTimer, sAltEntryPendingFlag, D_8007FCE0;
extern s32 sThirdEntryCooldown, sThirdEntryCooldownFrames, sCooldownActive, sCooldownTimer, sPendingEntryLatch, D_8007FCEC;

/* Finds the first live entity whose kind is in [kindMin, kindMax] and whose collision radius overlaps self's, applying per-kind side effects (cooldowns, spawns) on the way; returns it or NULL. */ Ent *findHitInKindRange(Ent *self, s32 kindMin, s32 kindMax) {
    Ent *candidate;
    Ent *spawned;
    u16 i;
    u32 radius, otherRadius;
    s32 dx, dy;
    s32 kind;
    s32 flagA, flagB;
    s32 *sizes;

    if (self->kind == 0x19E) {
        return NULL;
    }
    if (kindMin == kindMax && kindMax == 0xC8) {
        if (gPlayerSpawnClear == 0) {
            return checkPlayerHit(self, 0xC8, 0xC8);
        }
        return NULL;
    }
    if (self->type != 0xFFFF) {
        candidate = sEntityPool;
        radius = (u32) (sTypeSizeTable[self->type] * self->scale) >> 12;
        if (sSlotLocked != 0) {
            if (self->kind == 0xC8) {
                radius = 0x96;
            } else if (self->kind == 0x64) {
                radius = 0x3C;
            } else if (self->kind == 0x190) {
                radius = 0x15E;
                if (self->unk40 == 0) {
                    radius = 0x2BC;
                }
            } else if (self->kind == 0x67) {
                radius = 0x96;
            }
        }
        projectModelScreenBox(self, &D_80075FDC, &sModelHandles, &D_8007855C);
        D_80075FAA = buildModelTriangles(self, &D_80075FDC, &D_8007693C, &sModelHandles, 0);
        sizes = sTypeSizeTable;
        for (i = 0; ; i++, candidate++) {
            if (i >= 0x64) {
                return NULL;
            }
            kind = candidate->kind;
            if (kind >= kindMin && kindMax >= kind && candidate != self && candidate->type != 0xFFFF
                && (self->kind != 0xC8 || kind != 0x19A || candidate->unk78 < 0x63)
                && (candidate->kind != 0x19C || candidate->x >= -0x1770 || candidate->y < 0xFA1)
                && ((kind = candidate->kind) != 0x12D || candidate->unk78 < 2)) {

                otherRadius = (u32) (sizes[candidate->type] * candidate->scale) >> 12;
                if (kind == 0x12D) {
                    otherRadius = 0x2710;
                }
                if (sSlotLocked != 0) {
                    if (kind == 0x12C) {
                        if (candidate->unk34 == 0) {
                            otherRadius = 0x258;
                        } else if (candidate->unk34 == 1) {
                            otherRadius = 0x190;
                        } else if (candidate->unk34 == 2) {
                            otherRadius = 0x12C;
                        }
                    } else if (kind == 0x190) {
                        otherRadius = 0x15E;
                        if (candidate->unk40 == 0) {
                            otherRadius = 0x2BC;
                        }
                    } else if (kind == 0xC8) {
                        otherRadius = 0x96;
                    }
                }
                dx = self->x - candidate->x;
                dy = self->y - candidate->y;
                dx *= dx;
                dy *= dy;
                dx = (u32) dx >> 12;
                dy = (u32) dy >> 12;
                flagA = 0;
                flagB = 0;
                if ((u32) (candidate->kind - 0x13A) < 3 && fixedSqrt(dx + dy) < radius + otherRadius + 0x3E8) {
                    if (self->kind == 0xC8) {
                        if (self->angle == 0) {
                            if (candidate->kind == 0x13A) {
                                {
                                    s32 was = D_8007FC90;
                                    if (was != 1) {
                                        flagA = 1;
                                    }
                                }
                                D_8007FC90 = 1;
                                D_8007FCC0 = 0;
                            } else if (candidate->kind == 0x13B) {
                                {
                                    s32 was = sFireCooldownActive;
                                    if (was != 1) {
                                        flagB = 1;
                                    }
                                }
                                sFireCooldownActive = 1;
                                sFireCooldownFrames = 0;
                            } else if (candidate->kind == 0x13C) {
                                sActionPressPending = 1;
                                D_8007FCC8 = 0;
                            }
                        } else if (self->angle == 1) {
                            if (candidate->kind == 0x13A) {
                                if (sAltEntryCooldownActive != 1) {
                                    flagA = 1;
                                }
                                sAltEntryCooldownActive = 1;
                                sAltEntryCooldownTicks = 0;
                            } else if (candidate->kind == 0x13B) {
                                if (sEntryCooldownActive != 1) {
                                    flagB = 1;
                                }
                                sEntryCooldownActive = 1;
                                sEntryCooldownTicks = 0;
                            } else if (candidate->kind == 0x13C) {
                                sEntryPendingFlag = 1;
                                D_8007FCD4 = 0;
                            }
                        } else if (self->angle == 2) {
                            if (candidate->kind == 0x13A) {
                                if (sAltEntryCooldown != 1) {
                                    flagA = 1;
                                }
                                sAltEntryCooldown = 1;
                                sAltEntryCooldownFrames = 0;
                            } else if (candidate->kind == 0x13B) {
                                if (sAltCooldownActive != 1) {
                                    flagB = 1;
                                }
                                sAltCooldownActive = 1;
                                sAltCooldownTimer = 0;
                            } else if (candidate->kind == 0x13C) {
                                sAltEntryPendingFlag = 1;
                                D_8007FCE0 = 0;
                            }
                        } else if (self->angle == 3) {
                            if (candidate->kind == 0x13A) {
                                if (sThirdEntryCooldown != 1) {
                                    flagA = 1;
                                }
                                sThirdEntryCooldown = 1;
                                sThirdEntryCooldownFrames = 0;
                            } else if (candidate->kind == 0x13B) {
                                if (sCooldownActive != 1) {
                                    flagB = 1;
                                }
                                sCooldownActive = 1;
                                sCooldownTimer = 0;
                            } else if (candidate->kind == 0x13C) {
                                sPendingEntryLatch = 1;
                                D_8007FCEC = 0;
                            }
                        }
                    }
                    if (flagA) {
                        spawned = allocEntity();
                        if (spawned != NULL) {
                            spawned->kind = 0x416;
                            spawned->x = self->x;
                            spawned->y = self->y;
                            spawned->angle = self->angle;
                        }
                    }
                    if (flagB) {
                        spawned = allocEntity();
                        if (spawned != NULL) {
                            spawned->kind = 0x417;
                            spawned->x = self->x;
                            spawned->y = self->y;
                            spawned->angle = self->angle;
                        }
                    }
                }
                if (fixedSqrt(dx + dy) < radius + otherRadius) {
                    if (sSlotLocked != 0) {
                        if (candidate->kind == 0x12C) {
                            self->unk76 = 1;
                            candidate->source = self;
                            candidate->angle = self->angle;
                            return candidate;
                        }
                        if (candidate->kind == 0x190) {
                            self->unk76 = 1;
                            candidate->source = self;
                            candidate->angle = self->angle;
                            return candidate;
                        }
                        if (candidate->kind == 0xC8) {
                            self->unk76 = 1;
                            candidate->source = self;
                            candidate->angle = self->angle;
                            return candidate;
                        }
                    }
                    if (checkGroupCollision(self, candidate) & 0xFF) {
                        if (candidate->kind != 0x1F4) {
                            self->unk76 = 1;
                        }
                        candidate->source = self;
                        candidate->angle = self->angle;
                        if (self->kind == 0x64) {
                            if ((u32) (candidate->kind - 0x12F) < 2) {
                                candidate->vx += self->vx >> 3;
                                candidate->vy += self->vy >> 3;
                            }
                        }
                        return candidate;
                    }
                }
            }
        }
    }
    return NULL;
}

