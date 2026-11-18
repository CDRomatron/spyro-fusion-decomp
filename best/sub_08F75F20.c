char *sub_08F75DD0(char *out, const u8 *fmt, s32 *arg, s32 pad, s32 *used);
s32 sub_08F6D41C(s32 val, char *out, s32 radix);

s32 sub_08F75F20(char *buf, const u8 *format, s32 *argp) {
    char *out = buf;
    const u8 *fmt = format;
    s32 *args = argp;
    s32 c;
    s32 n1, n2;

    while ((c = *fmt++) != 0) {
        if (c == '%') {
            c = *fmt++;
            switch (c) {
            case '%':
                break;
            case '0':
                out = sub_08F75DD0(out, fmt, args, '0', &n1);
                fmt += n1;
                args++;
                continue;
            case '1': case '2': case '3': case '4': case '5':
            case '6': case '7': case '8': case '9':
                out = sub_08F75DD0(out, fmt - 1, args, ' ', &n2);
                fmt += n2 - 1;
                args++;
                continue;
            case 's': {
                const char *s = (const char *)*args++;
                while (*s != 0)
                    *out++ = *s++;
                continue;
            }
            case 'c':
                *out++ = *(char *)args;
                args++;
                continue;
            case 'd':
                out += sub_08F6D41C(*args++, out, 10);
                continue;
            case 'x': case 'X':
                out += sub_08F6D41C(*args++, out, 16);
                continue;
            }
        }
        *out++ = c;
    }
    *out = 0;
    return out - buf;
}
