s32 sub_08F6D41C(s32, char *, s32);
void sub_08F78C90(char *, char *);
s32 sub_08F78D24(char *);

char *sub_08F75DD0(char *out, u8 *fmt, s32 *arg, u8 pad, s32 *used)
{
    char buf[0x100];
    s32 width;
    u8 c;
    u8 *p;
    char *o = out;

    c = fmt[0];
    width = c - '0';
    c = fmt[1];
    p = fmt + 2;
    while ((u8)(c - '0') <= 9) {
        width = width * 10 + (c - '0');
        c = *p++;
    }
    switch (c) {
    case 'd':
        width -= sub_08F6D41C(*arg, buf, 10);
        break;
    case 'X':
    case 'x':
        width -= sub_08F6D41C(*arg, buf, 16);
        break;
    case 's':
    {
        char *s = (char *)*arg;
        char *d = buf;
        while (*s != 0) {
            *d++ = *s++;
            width--;
        }
        *d = 0;
        break;
    }
    case 'c':
    {
        u8 *s = (u8 *)*arg;
        char *d = buf;
        if (*s != 0) {
            buf[0] = *s;
            d++;
            width--;
        }
        *d = 0;
        break;
    }
    }
    while (width-- > 0)
        *o++ = pad;
    *o = 0;
    sub_08F78C90(o, buf);
    o += sub_08F78D24(o);
    *used = p - fmt;
    return o;
}
