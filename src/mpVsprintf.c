extern char *mpFormatPaddedArg(char *out, u8 *spec, s32 *arg, u8 pad, s32 *specLength);
s32 mpIntToString(s32 value, char *out, s32 radix);

/**
 * vsprintf of the link multiplayer program: writes the formatted string to buf and returns its length.
 * Supports %d, %x, %s, %c and %%, with an optional field width that is padded with spaces or,
 * after a leading 0, with zeros. Hexadecimal digits look the same for %x and %X.
 */
s32 mpVsprintf(char *buf, const u8 *format, s32 *argp) {
    char *out = buf;
    const u8 *fmt = format;
    s32 *args = argp;
    s32 c;
    s32 zeroPadSpecLength, spacePadSpecLength;

    while ((c = *fmt++) != 0) {
        if (c == '%') {
            c = *fmt++;
            switch (c) {
            case '%':
                break;
            case '0':
                out = mpFormatPaddedArg(out, fmt, args, '0', &zeroPadSpecLength);
                fmt += zeroPadSpecLength;
                args++;
                continue;
            case '1': case '2': case '3': case '4': case '5':
            case '6': case '7': case '8': case '9':
                /* the digit just read is part of the width */
                out = mpFormatPaddedArg(out, fmt - 1, args, ' ', &spacePadSpecLength);
                fmt += spacePadSpecLength - 1;
                args++;
                continue;
            case 's': {
                const char *str = (const char *)*args++;
                while (*str != 0)
                    *out++ = *str++;
                continue;
            }
            case 'c':
                *out++ = *(char *)args;
                args++;
                continue;
            case 'd':
                out += mpIntToString(*args++, out, 10);
                continue;
            case 'x': case 'X':
                out += mpIntToString(*args++, out, 16);
                continue;
            }
        }
        *out++ = c;
    }
    *out = 0;
    return out - buf;
}
