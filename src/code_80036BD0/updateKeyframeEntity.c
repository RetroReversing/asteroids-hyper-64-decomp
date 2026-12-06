#include "decompdecomp_sync_0c0071d933ba70e1d293.h"
#line 1 "func.c"
typedef s32 ScaleKey;
typedef struct {
    u8 pad0[0xC]; s16 scaleX; s16 scaleY; s16 scaleZ; u8 pad12[0xA]; s32 height; u8 pad20[0x14];
    s32 scaleFrame; s32 scaleKey; s32 heightFrame; s32 heightKey; u8 pad44[4]; s32 linked; u8 pad4C[0x25]; u8 red; u8 green; u8 blue;
} KeyEnt;
extern ScaleKey sScaleKeys[];
extern ScaleKey sLinkedHeightKeys[];
extern ScaleKey sHeightKeys[];
void releaseEntity();

static inline s32 keyField(ScaleKey *keys, s32 key, s32 field) {
    return keys[key * 2 + field];
}

static inline s32 keyPhase(ScaleKey *keys, s32 *frame, s32 key) {
    s32 prev = key - 1;
    s32 range = (keyField(keys, key, 0) - keyField(keys, prev, 0)) * 4;
    return ((*frame - keyField(keys, prev, 0) * 4) << 12) / range;
}

#define LERP_KEY(keys, key, t) ((((keyField(keys, key, 1) - keyField(keys, (key) - 1, 1)) * (t)) >> 12) + keyField(keys, (key) - 1, 1))

/* Advances a keyframed entity: scale follows sScaleKeys, height follows the linked or unlinked height track, and colour brightens as scale grows past 1.0. Releases the entity when its last key ends. */
void updateKeyframeEntity(KeyEnt *entity) {
    s32 value;

    if (++entity->scaleFrame > sScaleKeys[entity->scaleKey * 2] * 4) {
        if (++entity->scaleKey >= 3) {
            entity->scaleKey = 1;
            entity->scaleFrame = 0;
            releaseEntity(entity);
            return;
        }
    }
    { s32 t = keyPhase(sScaleKeys, &entity->scaleFrame, entity->scaleKey);
        value = keyField(sScaleKeys, entity->scaleKey, 1) - keyField(sScaleKeys, entity->scaleKey - 1, 1);
        value *= t;
        value >>= 12;
        value += keyField(sScaleKeys, entity->scaleKey - 1, 1); }
    entity->scaleX = entity->scaleY = entity->scaleZ = value;
    if (entity->linked != 0) {
        if (++entity->heightFrame > sHeightKeys[entity->heightKey * 2] * 4) {
            if (++entity->heightKey >= 3) {
                entity->heightKey = 1;
                entity->heightFrame = 0;
                releaseEntity(entity);
                return;
            }
        }
        { s32 t = keyPhase(sLinkedHeightKeys, &entity->heightFrame, entity->heightKey);
        entity->height = LERP_KEY(sLinkedHeightKeys, entity->heightKey, t); }
    } else {
        if (++entity->heightFrame > sHeightKeys[entity->heightKey * 2] * 4) {
            if (++entity->heightKey >= 2) {
                entity->heightKey = 1;
                entity->heightFrame = 0;
                releaseEntity(entity);
                return;
            }
        }
        { s32 t = keyPhase(sHeightKeys, &entity->heightFrame, entity->heightKey);
        entity->height = LERP_KEY(sHeightKeys, entity->heightKey, t); }
    }
    value = (entity->scaleX - 0x1000) >> 5;
    if (value > 0xFF) {
        value = 0xFF;
    }
    entity->red = entity->green = entity->blue = value;
}
