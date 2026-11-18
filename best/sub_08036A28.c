s32 sub_0800023C(s32, u8 *, s32);
void sub_0803BD50(u8 *, u8 *);
s32 sub_0803BE40(u8 *);

u8 *sub_08036A28(u8 *dst, u8 *fmt, s32 *args, u8 pad, s32 *consumed)
{
    u8 buf[0x100];
    u8 *p = fmt;
    u8 *out = dst;
    s32 width;
    s32 n;
    u8 c;
    u8 *s;
    u8 *q;

    c = *p++;
    width = c - '0';
    c = *p++;
    while ((u8)(c - '0') <= 9) {
        width = width * 10 + (c - '0');
        c = *p++;
    }
    n = p - fmt;
    *consumed = n;

    switch (c - 'X') {
    case 16:
        width -= sub_0800023C(*args, buf, 10);
        break;
    case 0:
    case 32:
        width -= sub_0800023C(*args, buf, 16);
        break;
    case 27:
        s = (u8 *)*args;
        q = buf;
        while (*s != 0) {
            *q++ = *s++;
            width--;
        }
        *q = 0;
        break;
    case 15:
        s = (u8 *)*args;
        if (*s != 0) {
            buf[0] = *s;
            buf[1] = 0;
            width--;
        }
        break;
    }

    while (width-- > 0) {
        *out++ = pad;
    }
    *out = 0;
    sub_0803BD50(out, buf);
    out += sub_0803BE40(out);
    return out;
}
