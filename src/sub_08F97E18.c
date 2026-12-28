s32 sub_08F8F248(s32 val, char *out, s32 base);
void sub_08F9ACDC(char *dst, const char *src);
s32 sub_08F9AD70(const char *s);

char *sub_08F97E18(char *o, const char *fmt, s32 *ap, u8 pad, s32 *used)
{
    char *out = o;
    char tmp[256];
    const char *p;
    s32 width;
    u8 c;

    c = fmt[0];
    width = c - '0';
    c = fmt[1];
    p = fmt + 2;
    while ((u8)(c - '0') <= 9) {
        s32 t = width * 10 - '0';
        width = t + c;
        c = *p++;
    }
    switch (c) {
    case 'd':
        width -= sub_08F8F248(*ap, tmp, 10);
        break;
    case 'X':
    case 'x':
        width -= sub_08F8F248(*ap, tmp, 16);
        break;
    case 's': {
        char *s = (char *)*ap;
        char *d = tmp;
        while (*s != 0) {
            *d++ = *s++;
            width--;
        }
        *d = 0;
        break;
    }
    case 'c': {
        char *s = (char *)*ap;
        char *d = tmp;
        if (*s != 0) {
            tmp[0] = *s;
            d++;
            width--;
        }
        *d = 0;
        break;
    }
    }
    while (width-- > 0)
        *out++ = pad;
    *out = 0;
    sub_08F9ACDC(out, tmp);
    out += sub_08F9AD70(out);
    *used = p - fmt;
    return out;
}
