typedef struct {
    u8 pad00[0x20];
    s32 unk20;
    s32 unk24;
    u8 pad28[0x6C - 0x28];
    u8 unk6C;
    u8 pad6D[5];
    u8 unk72;
    u8 unk73;
} ActorParam43060;

typedef struct {
    u8 pad00[0x34];
    s32 unk34;
    s32 unk38;
    s32 unk3C;
    u8 pad40[0x6A - 0x40];
    u16 unk6A;
    u8 pad6C[5];
    u8 unk71;
    u8 unk72;
    u8 unk73;
} Actor43060;

extern struct { ActorParam43060 *p; } sActorTarget;
extern void releaseEntity();

/* Advances an entity's timers; when the shared actor parameter's flag is set, it either holds the entity briefly or releases it. */ void updateTimedDespawn(Actor43060 *entity) {
    entity->unk34++;
    entity->unk3C++;
    if (entity->unk6A < entity->unk38 + 5) {
        entity->unk6A = entity->unk38 + (entity->unk3C >> 2);
    }
    if (sActorTarget.p->unk72 == 0x80) {
        if (entity->unk34 < 0x80) {
            sActorTarget.p->unk73 = ~entity->unk34;
            entity->unk71 = entity->unk72 = entity->unk73 = sActorTarget.p->unk73 + 0x80;
            sActorTarget.p->unk20 = 0;
            sActorTarget.p->unk24 = 0;
            sActorTarget.p->unk6C = 1;
            return;
        }
        sActorTarget.p->unk73 = sActorTarget.p->unk72;
        sActorTarget.p->unk6C = 0;
    }
    releaseEntity(entity);
}
