#include "decompdecomp_sync_0c0071d933ba70e1d293.h"
#line 1 "func.c"
s32 readBits();
s32 readVarLength();
s32 readLzDistance();

/* LZ-style decompressor for packed assets: reads a 12-byte header for the output size, then copies literals and back-references driven by a bit stream until the output is full. */ s32 decompressAsset(u8 *compressed, u8 *output) {
    u8 *inPtr;
    s32 bitBuffer;
    s32 bitCount;
    u32 header;
    u8 *outEnd;
    u8 *copySrc;
    s32 copyLen;
    s32 copyDist;
    s32 lengthCode;
    u32 lowSize;
    u8 **inPtrRef;
    s32 *bitBufferRef;
    s32 *bitCountRef;

    bitBuffer = 0;
    bitCount = 0;
    header = *(u32 *)(compressed + 4);
    inPtr = compressed + 0xC;
    lowSize = ((header & 0xFF) << 8) + ((header & 0xFF00) >> 8);
    lowSize <<= 16;
    header >>= 16;
    outEnd = output + (lowSize + (((header & 0xFF) << 8) + (header >> 8)));
    inPtrRef = &inPtr;
    readBits(inPtrRef, &bitBuffer, &bitCount, 2);
    if (output < outEnd) {
        bitBufferRef = &bitBuffer;
        bitCountRef = &bitCount;
        do { } while (0);
    loop:
        if (readBits(inPtrRef, bitBufferRef, bitCountRef, 1) == 0) {
            *output++ = *inPtr++;
            goto loop;
        }
        if (readBits(inPtrRef, bitBufferRef, bitCountRef, 1) != 0) {
            if (readBits(inPtrRef, bitBufferRef, bitCountRef, 1) == 0) {
                copyLen = 2;
                copyDist = *inPtr++ + 1;
            } else {
                lengthCode = readBits(inPtrRef, bitBufferRef, bitCountRef, 1);
                copyLen = 3;
                if (lengthCode != 0) {
                    lengthCode = *inPtr;
                    inPtr++;
                    copyLen = lengthCode + 8;
                    if (lengthCode == 0) {
                        goto end_block;
                    }
                }
                copyDist = readLzDistance(&inPtr, &bitBuffer, &bitCount);
            }
            copySrc = output - copyDist;
            while (--copyLen != -1) {
                *output++ = *copySrc++;
            }
            goto loop;
        }
        copyLen = readVarLength(inPtrRef, bitBufferRef, bitCountRef);
        if (copyLen == 9) {
            for (copyLen = (readBits(inPtrRef, bitBufferRef, bitCountRef, 4) << 2) + 11; copyLen != -1; copyLen--) {
                *output++ = *(*inPtrRef)++;
            }
            goto loop;
        }
        copySrc = output - readLzDistance(inPtrRef, bitBufferRef, bitCountRef);
        while (--copyLen != -1) {
            *output++ = *copySrc++;
        }
        goto loop;
    end_block:
        readBits(&inPtr, &bitBuffer, &bitCount, 1);
        if (output < outEnd) {
            goto loop;
        }
    }
    return 0;
}

