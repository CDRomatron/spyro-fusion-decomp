extern s32 D_05080;
void sub_0800C568(void *, s32);
s32 sub_08000222(void);
s32 sub_0800026A(s32, s32);
s32 sub_08007348(s32, s32);
void sub_0800AA00(s32, s32, s32, s32);
void sub_0800B008(s32, s32, s32, s32);
s32 sub_0800B164(void);
s32 sub_08014BC0(void);
void sub_08014F20(void);
void sub_0802ACEC(void *, s32);
s32 sub_08034BFC(void);
void *sub_08036DBC(s32);

void *sub_0802A390(void *arg0, void *arg1)
{
    u8 *a = (u8 *)arg0;
    u8 *b = (u8 *)arg1;
    s32 i;
    s32 r;
    void *p;

    sub_0800C568(arg0, 0x3C);
    *(u32 *)a = 0x02005080;
    *(u32 *)(a + 0x34) = 0;
    *(u32 *)(a + 0x38) = 0;
    *(u32 *)(a + 0x48) = 0;
    *(u32 *)(a + 0x4C) = 0;
    *(u32 *)(a + 0x50) = 0;
    *(u32 *)(a + 0x54) = 0;
    *(u32 *)(a + 0x58) = 0;
    *(u32 *)(a + 0x5C) = 0;
    *(u32 *)(a + 0x60) = 0;
    *(u32 *)(a + 0x64) = 0;
    *(u32 *)(a + 0x68) = 0;
    *(u32 *)(a + 0x6C) = 0;
    *(u32 *)(a + 0x70) = 0;
    *(u32 *)(a + 0x74) = 0;
    *(u32 *)(a + 0x78) = 0;
    *(u32 *)(a + 0x7C) = 0;
    *(u32 *)(a + 0x80) = 0;
    *(u32 *)(a + 0x84) = 0;
    *(u32 *)(a + 0x3C) = 0;
    *(u32 *)(a + 0x40) = 0;
    *(u32 *)(a + 0x44) = 0;

    r = *(s32 *)(b + 0);
    *(s32 *)(a + 0x7C) = r + sub_0800026A(sub_08000222(), *(s32 *)(b + 4) - r);
    {
        s32 q = *(s32 *)(b + 8);
        *(s32 *)(a + 0x80) = q + sub_0800026A(sub_08000222(), *(s32 *)(b + 0xC) - q);
    }

    i = 0;
loop:
    p = *(void **)(b + 0x10);
    *(s32 *)(a + 0x68) = *(s32 *)p + sub_0800026A(sub_08000222(), *(s32 *)((u8 *)p + 4));
    i++;
    if (i == 3) goto done;
    sub_08014F20();
    if ((sub_08007348(sub_08014BC0(), *(s32 *)(a + 0x68)) << 24) != 0) goto loop;
done:
    p = sub_08036DBC(0x2BC);
    *(void **)(a + 0x34) = (void *)sub_0800B164();
    sub_0800AA00(*(s32 *)(a + 0x34), 0x089B5224, 0x0600A000, 0xF0);
    sub_0800B008(*(s32 *)(a + 0x34), sub_08034BFC(), 0x06000000, 0xF0);
    sub_0802ACEC(arg0, 1);
    return arg0;
}
