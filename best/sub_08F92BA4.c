struct Arr34 { s32 f0; s32 *data; s32 f8; s32 count; };
extern u8 D_03002158[];

void sub_08F94704(void *o, s32 a1, s32 a2, s32 a3);
s32 sub_08F903AC(u8 *p);
s32 sub_08F9755C(u8 *a, u8 *b, s32 c);
void sub_08F95638(s32 a, s32 b, s32 c);
s32 sub_08F954E8(u8 *o, s32 i);
void sub_08F954DC(u8 *a, s32 i, s32 v);
s32 sub_08F954C8(u8 *o);

void *sub_08F92BA4(u8 *arg0, s32 arg1, s32 arg2, s32 arg3)
{
    s32 j, i, val, idx, r, v;
    u8 *h, *e;
    struct Arr34 *arr;
    s32 a, b, c, dd;

    sub_08F94704(arg0, arg1, arg2, 0);
    *(void **)arg0 = (void *)0x03000A3C;
    h = arg0 + 0x1C;
    a = *(s32 *)(arg0 + 0x1C);
    b = *(s32 *)(h + 8);
    *(s32 *)(arg0 + 0x100) = a + b / 2;
    c = *(s32 *)(h + 4);
    dd = *(s32 *)(h + 0xC);
    *(s32 *)(arg0 + 0x104) = c + dd / 2;
    i = 0;
    arr = (struct Arr34 *)(arg0 + 0x34);
    while (i < arr->count)
    {
        e = (u8 *)arr->data[i];
        v = sub_08F903AC(e);
        r = sub_08F9755C(arg0 + 0x100, e + 4, 0x7C00);
        sub_08F95638((s32)0x03002158, v, r);
        i++;
    }
    j = 0;
    while (j < sub_08F954C8(D_03002158))
    {
        val = sub_08F954E8(D_03002158, j);
        idx = *(s32 *)((u8 *)D_03002158 + 0x2C + j * 4);
        val += *(s32 *)((u8 *)0x0200E8DC + idx * 4);
        sub_08F954DC(D_03002158, j, val);
        *(s32 *)(arg0 + 0x108 + j * 4) = 0;
        j++;
    }
    return arg0;
}
