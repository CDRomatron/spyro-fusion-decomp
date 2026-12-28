struct S { u8 pad[8]; u8 *base; s32 pos; };

void sub_08FB4F34(struct S *s, u32 len, u8 *dst) {
    u8 *src = s->base + s->pos;
    u32 n;
    u8 *d;
    u32 r;

    n = len >> 2;
    while (n != 0) {
        n--;
        *(u32 *)dst = (src[0] | (src[3] << 24)) + ((src[2] << 16) | (src[1] << 8));
        dst += 4;
        src += 4;
    }
    d = dst;
    r = len & 3;
    while (r != 0) {
        *d++ = *src++;
        r--;
    }
}
