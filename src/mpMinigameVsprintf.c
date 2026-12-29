extern char *mpMinigameFormatPaddedArg(char *out, const char *spec, s32 *arg, u8 pad, s32 *specLength);
s32 mpMinigameIntToString(s32 value, char *out, s32 radix);

/**
 * vsprintf of the link minigame program: writes the formatted string to buf and returns its length.
 * Supports %d, %x, %s, %c and %%, with an optional field width that is padded with spaces or,
 * after a leading 0, with zeros. The paddle game's program has its own copy, mpVsprintf.
 */
s32 mpMinigameVsprintf(char *buf, const char *format, s32 *argp)
{
    char *out = buf;
    const char *fmt = format;
    s32 *args = argp;
    s32 c;
    s32 zeroPadSpecLength;
    s32 spacePadSpecLength;

    while ((c = *fmt++) != 0) {
        if (c == '%') {
            c = *fmt++;
            switch (c) {
            case '%':
                break;
            case '0':
                out = mpMinigameFormatPaddedArg(out, fmt, args, '0', &zeroPadSpecLength);
                fmt += zeroPadSpecLength;
                args++;
                continue;
            case '1': case '2': case '3': case '4': case '5':
            case '6': case '7': case '8': case '9':
                /* the digit just read is part of the width */
                out = mpMinigameFormatPaddedArg(out, fmt - 1, args, ' ', &spacePadSpecLength);
                fmt += spacePadSpecLength - 1;
                args++;
                continue;
            case 's': {
                char *str = (char *)*args++;
                while (*str != 0)
                    *out++ = *str++;
                continue;
            }
            case 'c':
                *out++ = *(char *)args;
                args++;
                continue;
            case 'd':
                out += mpMinigameIntToString(*args++, out, 10);
                continue;
            case 'X':
            case 'x':
                out += mpMinigameIntToString(*args++, out, 16);
                continue;
            }
        }
        *out++ = c;
    }
    *out = 0;
    return out - buf;
}
