void sub_08F78DB8(void);
void sub_08F6D2FC(s32 a, s32 b);
void sub_08F7526C(s32 a);
void sub_08F75284(void);
void sub_08F75350(void);
void sub_08F6CF14(s32 a, s32 b);
s32 sub_08F76138(s32 a);
s32 sub_08F6C200(s32 a, s32 b, s32 c, s32 d, s32 e);
void sub_08F7525C(void);
void sub_08F71A24(s32 a, s32 b, s32 c, s32 d);
void sub_08F6D798(void *o);

void *sub_08F6D664(u8 *arg0, u8 *arg1)
{
    s32 i, j, a, b, v;
    s32 *p;

    sub_08F78DB8();
    *(void **)arg0 = (void *)0x030007DC;
    sub_08F6D2FC((s32)0x03001D28, 0);
    sub_08F7526C(0);
    sub_08F75284();
    sub_08F75350();
    *(s32 *)(arg0 + 0x3C) = 0;
    i = 0;
    goto test1;
loop1:
    *(s32 *)(arg0 + 0x14 + i * 8) = 0;
    *(s32 *)(arg0 + 0x18 + i * 8) = 0;
    if (*(s32 *)(arg1 + 8 + i * 4) != 0)
        *(s32 *)(arg0 + 0x3C) += 1;
    i++;
test1:
    if (i <= 3) goto loop1;
    b = *(s32 *)(0x0200E424 + 4);
    a = *(s32 *)0x0200E424;
    *(s32 *)(arg0 + 0x34) = a;
    *(s32 *)(arg0 + 0x38) = b;
    sub_08F6CF14(0xC0 << 0x13, *(s32 *)arg1);
    p = (s32 *)(arg1 + 8);
    j = 0;
    goto test2;
loop2:
    v = *p++;
    *(s32 *)(arg0 + 4 + j * 4) = sub_08F6C200(sub_08F76138(0xC), j, v, 0, j + 0x1C);
    j++;
test2:
    if (j < *(s32 *)(arg0 + 0x3C)) goto loop2;
    sub_08F7525C();
    sub_08F71A24((s32)0x03002768, *(s32 *)(arg1 + 4), 0, 0x10);
    sub_08F6D798(arg0);
    return arg0;
}
