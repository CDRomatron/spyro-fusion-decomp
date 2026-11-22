extern void sub_08F78E54(u8 *, s32);
extern void sub_08F76140(u8 *);

void sub_08F78FB8(u8 *a, s32 flags)
{
    sub_08F78E54(a + 0x14, 2);
    *(u32 *)a = 0x03000744;
    if (flags & 1)
        sub_08F76140(a);
}
