extern u8 *formatPaddedArgument(u8 *dest, u8 *spec, s32 *arg, u8 padChar, s32 *specLength);
int intToString(int value, char *dest, int base);

/**
 * The game's vsprintf: writes format to buffer, taking values from args, and returns the length.
 * Knows %d, %x, %X, %s, %c and %%, with an optional width that pads with spaces, or with zeros if it
 * starts with 0. An unknown specifier is copied without its percent sign.
 */
int formatStringWithArgs(char *buffer, const char *format, int *args)
{
    char *dest = buffer;
    const char *next = format;
    int *arg = args;
    int c;
    int zeroPaddedLength;
    int spacePaddedLength;
    const char *string;

    while ((c = *next++) != 0) {
        if (c == '%') {
            c = *next++;
            switch (c) {
            case '%':
                break;
            case '0':
                dest = formatPaddedArgument(dest, next, arg, '0', &zeroPaddedLength);
                next += zeroPaddedLength;
                arg++;
                continue;
            case '1': case '2': case '3': case '4': case '5':
            case '6': case '7': case '8': case '9':
                /* The digit just read is part of the width. */
                dest = formatPaddedArgument(dest, next - 1, arg, ' ', &spacePaddedLength);
                next += spacePaddedLength - 1;
                arg++;
                continue;
            case 's':
                string = (const char *)*arg++;
                while (*string) {
                    *dest++ = *string++;
                }
                continue;
            case 'c':
                *dest++ = *(char *)arg;
                arg++;
                continue;
            case 'd':
                dest += intToString(*arg++, dest, 10);
                continue;
            case 'x':
            case 'X':
                dest += intToString(*arg++, dest, 16);
                continue;
            }
        }
        *dest++ = c;
    }
    *dest = 0;
    return dest - buffer;
}
