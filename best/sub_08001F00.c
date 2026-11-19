typedef struct { s32 bits; u32 *data; } BitSet;
void sub_08001F00(BitSet *b) {
    s32 bits = b->bits;
    s32 w;
    s32 n;
    s32 r;
    u32 *p;
    if (bits < 0) bits += 0x1F;
    w = bits >> 5;
    n = w + 1;
    if (n > 0) {
        s32 c;
        u32 zero = 0;
        p = b->data;
        c = n;
        r = (0 - c) & 3;
        if (r != 0) {
            if (r > 2) goto third;
            if (r > 1) goto second;
            *p++ = zero; c = w;
second:
            *p++ = zero; c--;
third:
            *p++ = zero; c--;
            if (c == 0) goto done;
        }
        do {
            p[0] = zero; p[1] = zero; p[2] = zero; p[3] = zero;
            p += 4;
            c -= 4;
        } while (c != 0);
    }
done:
    ;
}
