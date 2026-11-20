extern void sub_08001FB4(void *, s32);
extern void sub_08007520(void *);
extern void sub_08014208(void *);
extern void sub_08014A3C(void *);
extern void sub_08014A54(void *);

void *sub_08014F28(void *arg0) {
    sub_08001FB4((u8 *)arg0 + 0xC, 0xA0);
    sub_08007520((u8 *)arg0 + 0x19C);
    *(s32 *)((u8 *)arg0 + 0x30) = 0;
    *(s32 *)((u8 *)arg0 + 0x14) = 0;
    *(s32 *)((u8 *)arg0 + 0x18) = 0;
    *(s32 *)((u8 *)arg0 + 0x28) = 0;
    *(s32 *)((u8 *)arg0 + 0x2C) = 0;
    sub_08014A54(arg0);
    sub_08014A3C(arg0);
    {
        s32 i = 0;
        u8 *base = (u8 *)arg0 + 0x34;
        s32 zero = 0;
        do {
            s32 *p = (s32 *)(base + i * 0x48 + 0x44);
            s32 j = 0x11;
            s32 *q;
            do {
                *p = zero;
                q = p - 1; *q = zero;
                q = q - 1; *q = zero;
                q = q - 1; *q = zero;
                q = q - 1; *q = zero;
                q = q - 1; *q = zero;
                q = q - 1; *q = zero;
                q = q - 1; *q = zero;
                q = q - 1; *q = zero;
                p -= 9;
                j -= 9;
            } while (j >= 0);
            i++;
        } while (i <= 4);
    }
    *(s32 *)((u8 *)arg0 + 0x1E4) = 0;
    sub_08014208(arg0);
    return arg0;
}
