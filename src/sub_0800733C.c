void sub_08001F4C(void);
void sub_08007264(void) { sub_08001F4C(); }

void sub_08001E48(s32, s32 *, s32);
void sub_0800721C(s32 a, s32 *b, s32 n)
{
    s32 h = n / 2;
    sub_08001E48(a, b, h);
    sub_08001E48(a + 8, b + h, h);
}

void sub_08001F64(s32, s32);
void sub_08007324(s32 a, s32 b)
{
    sub_08001F64(a, b);
    sub_08001F64(a + 8, b);
}

void sub_08001F7C(s32);
void sub_0800733C(s32 a)
{
    sub_08001F7C(a + 8);
}
