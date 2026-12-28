extern char *sub_08F97E18(char *, const char *, s32 *, u8, s32 *);
s32 sub_08F8F248(s32 val, char *out, s32 base);

s32 sub_08F97F68(char *buf, const char *f, s32 *a)
{
    char *out = buf;
    const char *fmt = f;
    s32 *ap = a;
    s32 c;
    s32 n0;
    s32 n1;

    while ((c = *fmt++) != 0) {
        if (c == '%') {
            c = *fmt++;
            switch (c) {
            case '%':
                break;
            case '0':
                out = sub_08F97E18(out, fmt, ap, '0', &n0);
                fmt += n0;
                ap++;
                continue;
            case '1': case '2': case '3': case '4': case '5':
            case '6': case '7': case '8': case '9':
                out = sub_08F97E18(out, fmt - 1, ap, ' ', &n1);
                fmt += n1 - 1;
                ap++;
                continue;
            case 's': {
                char *s = (char *)*ap++;
                while (*s != 0)
                    *out++ = *s++;
                continue;
            }
            case 'c':
                *out++ = *(char *)ap;
                ap++;
                continue;
            case 'd':
                out += sub_08F8F248(*ap++, out, 10);
                continue;
            case 'X':
            case 'x':
                out += sub_08F8F248(*ap++, out, 16);
                continue;
            }
        }
        *out++ = c;
    }
    *out = 0;
    return out - buf;
}
