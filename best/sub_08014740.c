void sub_08001FB4(void *p, s32 v);
void sub_08007520(void *p);
void sub_08014208(void *p);
void sub_08014A3C(void *p);
void sub_08014A54(void *p);

void sub_08014740(void)
{
    u8 *s;
    u8 *b;
    s32 i;
    s32 n;
    s32 k;
    s32 z;
    s32 *q;
    s32 *t;

    s = (u8 *)0x02006A00;
    sub_08001FB4(s + 0xC, 0xA0);
    sub_08007520(s + 0x19C);
    *(s32 *)(s + 0x30) = 0;
    *(s32 *)(s + 0x14) = 0;
    *(s32 *)(s + 0x18) = 0;
    *(s32 *)(s + 0x28) = 0;
    *(s32 *)(s + 0x2C) = 0;
    sub_08014A54(s);
    sub_08014A3C(s);
    i = 0;
    b = s + 0x34;
    z = 0;
    do {
        n = i + 1;
        k = 0x11;
        q = (s32 *)(b + i * 72) + 17;
        do {
            *q = z;
            t = q - 1;
            *t = z;
            t = t - 1;
            *t = z;
            t = t - 1;
            *t = z;
            t = t - 1;
            *t = z;
            t = t - 1;
            *t = z;
            t = t - 1;
            *t = z;
            t = t - 1;
            *t = z;
            t = t - 1;
            *t = z;
            q -= 9;
            k -= 9;
        } while (k >= 0);
        i = n;
    } while (i <= 4);
    *(s32 *)(s + 0x1E4) = 0;
    sub_08014208(s);
}
