s32 mpIntToString(s32, char *, s32);
void mpStrcat(char *, char *);
s32 mpStrlen(char *);

/**
 * Formats one printf-style argument into a buffer with width padding, appends it to the output, and
 * reports how many format characters were consumed.
 */
char *mpFormatPaddedArg(char *out, u8 *fmt, s32 *arg, u8 pad, s32 *used)
{
    char buf[0x100];
    
    s32 width_entry;
    u8 c;
    u8 *p;
    char *o = out;

    c = fmt[0];
    width_entry = c - '0';
    c = fmt[1];
    p = fmt + 2;
    while ((u8)(c - '0') <= 9) {
        width_entry = width_entry * 10 + (c - '0');
        c = *p++;
    }
    switch (c) {
    case 'd':
        width_entry -= mpIntToString(*arg, buf, 10);
        break;
    case 'X':
    case 'x':
        width_entry -= mpIntToString(*arg, buf, 16);
        break;
    case 's':
    {
        char *s;
        char *d;
        s = (char *)*arg;
        d = buf;
        while (*s != 0) {
            *d++ = *s++;
            width_entry--;
        }
        *d = 0;
        break;
    }
    case 'c':
    {
        u8 *s;
        char *d;
        s = (u8 *)*arg;
        d = buf;
        if (*s != 0) {
            buf[0] = *s;
            d++;
            width_entry--;
        }
        *d = 0;
        break;
    }
    }
    while (width_entry-- > 0)
        *o++ = pad;
    *o = 0;
    mpStrcat(o, buf);
    o += mpStrlen(o);
    *used = p - fmt;
    return o;
}
