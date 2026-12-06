#include "decompdecomp_sync_0c0071d933ba70e1d293.h"
#line 1 "func.c"
s32 drawModelWireframe();
extern s32 sCharGlyphIds[];
extern s8 sCharAdvances[];

/* Walks a string, drawing each character's glyph (when it has one) and advancing the x position by the character's advance width; spaces advance a fixed 14 units. */ s32 drawTextString(s32 ctx, u8 *text, f32 *xPos) {
    u8 *cursor = text;
    for (;;) {
        switch (*cursor) {
        case 0:
            goto done;
        default:
            if (sCharGlyphIds[*cursor] != 0) {
                ctx = drawModelWireframe(ctx, sCharGlyphIds[*cursor], xPos);
            }
            *xPos += sCharAdvances[*cursor];
            break;
        case 32:
            *xPos += 14.0f;
            break;
        }
        cursor++;
    }
done:
    return ctx;
}


