void sub_08F9625C(void *);
s32 sub_08F954C0(void *);
void sub_08F937CC(void *);
void _08F94CAC(void *);
void _08F94CF4(void *);
void _08F94E54(void *);
s32 sub_08F903AC(s32);
s32 sub_08F90C48(s32);
void sub_08F954F4(void *, s32, s32);
s32 *sub_08F8F570(s32);
void sub_08F95660(void *, s32 *, void *);
s32 sub_08F95534(void *);
void _08F94B2C(void *, s32);
void sub_08F93920(void *);
extern u32 D_03002158, D_0200E774;
struct L4A24 { s32 f0; s32 *data; s32 f8; s32 count; };

void sub_08F94A24(void *arg0) {
    s32 i, x, y, t, r;
    s32 sp[2];
    struct L4A24 *a;
    if (sub_08F954C0(&D_03002158) <= 0xB3) {
        sub_08F9625C((u8 *)arg0 + 0x84);
    }
    if (*(u8 *)((u8 *)arg0 + 0xBC) == 0) {
        sub_08F9625C((u8 *)arg0 + 0xBC);
        return;
    }
    sub_08F937CC(arg0);
    _08F94CAC(arg0);
    _08F94CF4(arg0);
    _08F94E54(arg0);
    i = 0;
    a = (struct L4A24 *)((u8 *)arg0 + 0x34);
    goto test;
loop:
    {
        s32 v = a->data[i];
        s32 r5 = sub_08F903AC(v);
        s32 r0 = sub_08F90C48(v);
        sub_08F954F4(&D_03002158, r5, r0);
        i++;
    }
test:
    if (i < a->count) goto loop;
    if (*(s32 *)((u8 *)arg0 + 0xF4) != 0) {
        t = *(s32 *)((u8 *)arg0 + 0xF8) - 1;
        *(s32 *)((u8 *)arg0 + 0xF8) = t;
        if (t == 0) *(s32 *)((u8 *)arg0 + 0xF4) = t;
    }
    x = sub_08F8F570(*(s32 *)((u8 *)arg0 + 0x2C))[0] >> 8;
    y = sub_08F8F570(*(s32 *)((u8 *)arg0 + 0x2C))[1] >> 8;
    sp[0] = x;
    sp[1] = y;
    sub_08F95660(&D_03002158, sp, (u8 *)arg0 + 0x1C);
    r = sub_08F95534(&D_03002158);
    if (r == -1) return;
    if (*(s32 *)((u8 *)arg0 + 0xFC) == 0) {
        r = sub_08F95534(&D_03002158);
        _08F94B2C(arg0, r);
    }
    t = *(s32 *)((u8 *)arg0 + 0xFC) + 1;
    *(s32 *)((u8 *)arg0 + 0xFC) = t;
    if (t != 0xF1) return;
    sub_08F93920(&D_0200E774);
}
