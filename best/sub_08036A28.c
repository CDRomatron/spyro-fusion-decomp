s32 sub_0800023C(s32, u8 *, s32);
void sub_0803BD50(u8 *, u8 *);
s32 sub_0803BE40(u8 *);

u8 *sub_08036A28(u8 *dst, u8 *fmt, s32 *args, u8 pad, s32 *consumed)
{
    u8 buf[0x100];
    u8 *p;
    s32 width;
    s32 n;
    u8 c;
    u8 *s;
    u8 *q;

    c = fmt[0];
    width = c - '0';
    c = fmt[1];
    p = fmt + 2;
    while ((u8)(c - '0') <= 9) {
        width = width * 10 + c - '0';
        c = *p++;
    }
    switch (c) {
    case 'd':
        width -= sub_0800023C(*args, buf, 10);
        break;
    case 'x':
    case 'X':
        width -= sub_0800023C(*args, buf, 16);
        break;
    case 's':
        s = (u8 *)*args;
        q = buf;
        c = *s;
        while (c != 0) {
            *q = c;
            s++;
            q++;
            width--;
            c = *s;
        }
        *q = 0;
        break;
    case 'c':
        s = (u8 *)*args;
        q = buf;
        c = *s;
        if (c != 0) {
            buf[0] = c;
            q++;
            width--;
        }
        *q = 0;
        break;
    }
    n = p - fmt;
    while (width-- > 0)
        *dst++ = pad;
    *dst = 0;
    sub_0803BD50(dst, buf);
    dst += sub_0803BE40(dst);
    *consumed = n;
    return dst;
}
