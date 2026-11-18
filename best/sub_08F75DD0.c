s32 sub_08F6D41C(s32, char *, s32);
void sub_08F78C90(char *, char *);
s32 sub_08F78D24(char *);

void sub_08F75DD0(char *out, u8 *fmt, s32 *args, u32 pad, s32 *used) {
    char tmp[0x100];
    u8 *p = fmt;
    s32 width;
    u8 c;

    width = *p - '0';
    p++;
    while ((u8)(*p - '0') <= 9) {
        width = width * 10 + (*p - '0');
        p++;
    }
    switch (*p - 'X') {
    case 0:
    case 2:
    case 3:
    case 4:
    case 5:
    case 6:
    case 7:
    case 8:
    case 9:
    case 10:
    case 11:
    default:
        break;
    }
    while (width-- > 0)
        *out++ = (char)pad;
    *out = 0;
    sub_08F78C90(out, tmp);
    out += sub_08F78D24(out);
    *used = p - fmt;
}
