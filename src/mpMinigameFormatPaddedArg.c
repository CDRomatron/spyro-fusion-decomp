s32 mpMinigameIntToString(s32 val, char *out, s32 base);
void mpMinigameStrcat(char *dst, const char *src);
s32 mpMinigameStrlen(const char *s);

/**
 * Formats one printf-style argument into a buffer with width padding for minigame text, appends it to
 * the output, and reports how many format characters were consumed.
 */
char *mpMinigameFormatPaddedArg(char *o, const char *fmt, s32 *ap, u8 pad, s32 *used)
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
        width -= mpMinigameIntToString(*ap, tmp, 10);
        break;
    case 'X':
    case 'x':
        width -= mpMinigameIntToString(*ap, tmp, 16);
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
    mpMinigameStrcat(out, tmp);
    out += mpMinigameStrlen(out);
    *used = p - fmt;
    return out;
}
