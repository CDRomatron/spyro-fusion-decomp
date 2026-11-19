typedef struct { s32 bits; u32 *data; } BitSet;

void sub_08001E48(BitSet *b, u32 *dst) {
    s32 bits = b->bits;
    s32 w;
    s32 n;
    s32 r;
    u32 *src;
    if (bits < 0) bits += 0x1F;
    w = bits >> 5;
    n = w + 1;
    if (n > 0) {
        s32 c;
        src = b->data;
        c = n;
        r = (0 - c) & 3;
        if (r != 0) {
            if (r - 3 >= 0) goto third;
            if (r - 2 >= 0) goto second;
            *dst = *src; dst++; src++; c = w;
second:
            *dst = *src; dst++; src++; c--;
third:
            *dst = *src; dst++; src++; c--;
            if (c == 0) goto done;
        }
        do {
            dst[0] = src[0];
            dst[1] = src[1];
            dst[2] = src[2];
            dst[3] = src[3];
            src += 4;
            dst += 4;
            c -= 4;
        } while (c != 0);
    }
done:
    ;
}
