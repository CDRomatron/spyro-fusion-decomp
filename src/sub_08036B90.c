char *sub_08036A28(char *dst, const char *fmt, int *args, int pad, int *consumed);
int sub_0800023C(int val, char *dst, int base);

int sub_08036B90(char *buf, const char *format, int *argp)
{
    char *dst = buf;
    const char *fmt = format;
    int *args = argp;
    int c;
    int n;
    int m;
    const char *s;

    while ((c = *fmt++) != 0) {
        if (c == '%') {
            c = *fmt++;
            switch (c) {
            case '%':
                break;
            case '0':
                dst = sub_08036A28(dst, fmt, args, '0', &n);
                fmt += n;
                args++;
                continue;
            case '1': case '2': case '3': case '4': case '5':
            case '6': case '7': case '8': case '9':
                dst = sub_08036A28(dst, fmt - 1, args, ' ', &m);
                fmt += m - 1;
                args++;
                continue;
            case 's':
                s = (const char *)*args++;
                while (*s) {
                    *dst++ = *s++;
                }
                continue;
            case 'c':
                *dst++ = *(char *)args;
                args++;
                continue;
            case 'd':
                dst += sub_0800023C(*args++, dst, 10);
                continue;
            case 'x':
            case 'X':
                dst += sub_0800023C(*args++, dst, 16);
                continue;
            }
        }
        *dst++ = c;
    }
    *dst = 0;
    return dst - buf;
}
