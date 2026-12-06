#include "decompdecomp_sync_0c0071d933ba70e1d293.h"
#line 1 "func.c"
typedef struct { s32 pad0; s16 w; s16 h; } Info_FA38;
typedef struct { s32 type; s32 pad4; s32 pad8; Info_FA38 *info; } Img_FA38;
void parseTimImage(s32, Img_FA38 *);

/* Gets the format, width, height and data size of a 4-bit or 8-bit colour-indexed image, returning its total load size including the palette. */ s32 getImageLoadSize(s32 assetId, Img_FA38 *img, s32 *format, u32 *width, s32 *height, s32 *dataSize) {
    s32 totalSize;

    totalSize = 0x20;
    parseTimImage(assetId, img);
    if (img->type == 0) {
        *format = 4;
        *width = img->info->w * 4;
        *height = img->info->h;
        *dataSize = (*width >> 1) * *height;
        totalSize = *dataSize + 0x40;
    } else if (img->type == 1) {
        *format = 8;
        *width = img->info->w * 2;
        *height = img->info->h;
        *dataSize = *width * *height;
        totalSize = *dataSize + 0x220;
    }
    return totalSize;
}

