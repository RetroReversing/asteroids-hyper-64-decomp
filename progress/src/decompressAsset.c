s32 readBits();
s32 readVarLength();
s32 readLzDistance();

s32 decompressAsset(u8 *src, u8 *dst) {
    u8 *in;
    s32 bits;
    s32 count;
    u32 size;
    u8 *end;
    u8 *back;
    s32 len;
    s32 dist;
    s32 byte;
    u32 total;
    u8 **inp;
    s32 *bitsp;
    s32 *countp;

    bits = 0;
    count = 0;
    size = *(u32 *)(src + 4);
    in = src + 0xC;
    total = ((size & 0xFF) << 8) + ((size & 0xFF00) >> 8);
    total <<= 16;
    size >>= 16;
    end = dst + (total + (((size & 0xFF) << 8) + (size >> 8)));
    inp = &in;
    readBits(inp, &bits, &count, 2);
    if (dst < end) {
        bitsp = &bits;
        countp = &count;
        do { } while (0);
    loop:
        if (readBits(inp, bitsp, countp, 1) == 0) {
            *dst++ = *in++;
            goto loop;
        }
        if (readBits(inp, bitsp, countp, 1) != 0) {
            if (readBits(inp, bitsp, countp, 1) == 0) {
                len = 2;
                dist = *in++ + 1;
            } else {
                byte = readBits(inp, bitsp, countp, 1);
                len = 3;
                if (byte != 0) {
                    byte = *in;
                    in++;
                    len = byte + 8;
                    if (byte == 0) {
                        goto end_block;
                    }
                }
                dist = readLzDistance(&in, &bits, &count);
            }
            back = dst - dist;
            while (--len != -1) {
                *dst++ = *back++;
            }
            goto loop;
        }
        len = readVarLength(inp, bitsp, countp);
        if (len == 9) {
            for (len = (readBits(inp, bitsp, countp, 4) << 2) + 11; len != -1; len--) {
                *dst++ = *(*inp)++;
            }
            goto loop;
        }
        back = dst - readLzDistance(inp, bitsp, countp);
        while (--len != -1) {
            *dst++ = *back++;
        }
        goto loop;
    end_block:
        readBits(&in, &bits, &count, 1);
        if (dst < end) {
            goto loop;
        }
    }
    return 0;
}
