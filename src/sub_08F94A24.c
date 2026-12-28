void sub_08F9625C(void *);
s32 sub_08F954C0(void *);
void sub_08F937CC(void *);
void sub_08F94CAC(void *);
void sub_08F94CF4(void *);
void sub_08F94E54(void *);
s32 sub_08F903AC(s32);
s32 sub_08F90C48(s32);
void sub_08F954F4(void *, s32, s32);
s32 *sub_08F8F570(s32);
void sub_08F95660(void *, s32 *, void *);
s32 sub_08F95534(void *);
void sub_08F94B2C(void *, s32);
void sub_08F93920(void *);
extern u8 D_03002158[], D_0200E774[];
struct L4A24 { s32 f0; s32 *data; s32 f8; s32 count; };

void sub_08F94A24(u8 *arg0)
{
    s32 i;
    struct L4A24 *a;
    s32 x, y;
    s32 sp[2];
    if (sub_08F954C0(D_03002158) <= 0xB3)
        sub_08F9625C(arg0 + 0x84);
    if (arg0[0xBC] == 0) {
        sub_08F9625C(arg0 + 0xBC);
        return;
    }
    sub_08F937CC(arg0);
    sub_08F94CAC(arg0);
    sub_08F94CF4(arg0);
    sub_08F94E54(arg0);
    i = 0;
    do { a = (struct L4A24 *)(arg0 + 0x34); } while (0);
    for (; i < a->count; i++) {
        s32 v = a->data[i];
        y = sub_08F903AC(v);
        sub_08F954F4(D_03002158, y, sub_08F90C48(v));
    }
    if (*(s32 *)(arg0 + 0xF4) != 0) {
        if (--*(s32 *)(arg0 + 0xF8) == 0)
            *(s32 *)(arg0 + 0xF4) = 0;
    }
    {
    s32 t = sub_08F8F570(*(s32 *)(arg0 + 0x2C))[0];
    x = t >> 8;
    t = sub_08F8F570(*(s32 *)(arg0 + 0x2C))[1];
    y = t >> 8;
    }
    sp[0] = x;
    sp[1] = y;
    sub_08F95660(D_03002158, sp, arg0 + 0x1C);
    if (sub_08F95534(D_03002158) == -1)
        return;
    if (*(s32 *)(arg0 + 0xFC) == 0)
        sub_08F94B2C(arg0, sub_08F95534(D_03002158));
    if (++*(s32 *)(arg0 + 0xFC) == 0xF1)
        sub_08F93920(D_0200E774);
}
