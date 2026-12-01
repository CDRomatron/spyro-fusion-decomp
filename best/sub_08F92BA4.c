struct Arr34 { s32 f0; s32 *data; s32 f8; s32 count; };
extern u8 D_03002158[];
extern s32 D_0200E8DC[];
void sub_08F94704(void *o, s32 a1, s32 a2, s32 a3);
s32 sub_08F903AC(u8 *p);
s32 sub_08F9755C(u8 *a, u8 *b, s32 c);
void sub_08F95638(u8 *a, s32 b, s32 c);
s32 sub_08F954E8(u8 *o, s32 i);
void sub_08F954DC(u8 *a, s32 i, s32 v);
s32 sub_08F954C8(u8 *o);

static inline void Loop1(u8 *arg0) {
    struct Arr34 *arr;
    u8 *e;
    s32 v, r;
    s32 i = 0;
    arr = (struct Arr34 *)(arg0 + 0x34);
    goto test1;
loop1:
    e = (u8 *)arr->data[i];
    v = sub_08F903AC(e);
    e += 4;
    r = sub_08F9755C(arg0 + 0x100, e, 0x7C00);
    sub_08F95638(D_03002158, v, r);
    i++;
test1:
    if (i < arr->count) goto loop1;
}

void *sub_08F92BA4(u8 *arg0, s32 arg1, s32 arg2)
{
    s32 j, off, val;
    u8 *h;
    u8 *slot;
    s32 *tbl;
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
    Loop1(arg0);
    j = 0;
    goto test2;
loop2:
    val = sub_08F954E8(D_03002158, j);
    tbl = D_0200E8DC;
    off = j * 4;
    val += tbl[*(s32 *)(D_03002158 + 0x2C + off)];
    sub_08F954DC(D_03002158, j, val);
    slot = arg0;
    slot += 0x108;
    slot += off;
    *(s32 *)slot = 0;
    j++;
test2:
    if (j < sub_08F954C8(D_03002158)) goto loop2;
    return arg0;
}
