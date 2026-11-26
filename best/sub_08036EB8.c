struct Tbl368 { u16 v; u16 pad; };
struct Obj368 {
    u8 f0;
    u8 pad[0x17];
    u16 f18;
    u16 f1A;
    u8 f1C;
    u8 pad2[0xA3];
    s32 fC0;
    s32 fC4;
};
struct Arg368 {
    s32 f0;
    s32 f4;
    u16 f8;
    u16 fA;
    u8 pad1[2];
    u16 fE;
    u16 f10;
    u8 pad2[0x1E];
    s32 f30;
    struct Obj368 *f34;
};
extern struct Tbl368 D_08FB3B88[];
extern u8 D_0803AC60[], D_0803AD2C[], D_0803AE28[], D_0803AEB0[];
extern void sub_0803AB40(void), sub_0803AC60(void), sub_0803AD2C(void), sub_0803AE3C(void), sub_0803AEB0(void), sub_0803AF68(void);
extern s32 sub_08000254(s32, s32);

void sub_08036EB8(struct Arg368 *arg)
{
    s32 size = 0;
    s32 two = 0;
    struct Obj368 *obj;
    u16 a, b, m;
    u16 n;
    u16 flags;
    s32 v;
    u32 i, idx;
    struct Tbl368 *tbl;

    if (arg->f34 == NULL)
        arg->f34 = (struct Obj368 *)0x08FB3BBC;
    if (arg->f8 == 0xFFFF) {
        a = arg->f34->f18;
        obj = arg->f34;
    } else {
        a = arg->f8;
        obj = arg->f34;
    }
    tbl = D_08FB3B88;
    for (i = 0; i <= 12; i++)
        if (tbl[i].v >= a) {
            idx = i;
            goto found1;
        }
    idx = 12;
found1:
    a = tbl[idx].v;
    if (arg->fA == 0xFFFF) {
        b = a;
        if (obj->f1A != 0)
            b = obj->f1A;
    } else {
        b = arg->fA;
    }
    for (i = 0; i <= 12; i++)
        if (tbl[i].v >= b) {
            idx = i;
            goto found2;
        }
    idx = 12;
found2:
    b = tbl[idx].v;
    if (obj == (struct Obj368 *)0x08FB3BBC)
        a = b;
    if (b != a)
        two = 1;
    if (arg->f10 == 0xFFFF)
        n = obj->f1C;
    else
        n = arg->f10;
    if (arg->f30 == 0) {
        n = 0;
        arg->f10 = 0;
    }
    flags = arg->fE;
    size = size + 0x8C + ((n + 4) & ~3);
    size += n * 0x50;
    if (flags & 0x40)
        size += 0x7A4;
    size += 8;
    if (two)
        size += 8;
    m = b;
    if (b < a)
        m = a;
    size += (sub_08000254(m * 1000, 0xE94F) + 4) * 2;
    size += sub_08000254(a * 1000, 0xE94F) * 2;
    if (two)
        size += sub_08000254(b * 1000, 0xE94F) * 2;
    if (!(flags & 0x10) && obj->fC4 != 0) {
        v = obj->fC0;
        size += 0x4C;
        size += obj->fC4 * 0x48;
    } else {
        v = obj->fC0;
    }
    if (v != 0) {
        size += sub_08000254(v * a, 1000) * 2;
        size = (size + 4) & ~3;
        size += D_0803AE28 - (u8 *)sub_0803AD2C;
    }
    if (flags & 4)
        size += D_0803AD2C - (u8 *)sub_0803AC60;
    size += D_0803AC60 - (u8 *)sub_0803AB40;
    size += D_0803AEB0 - (u8 *)sub_0803AE3C;
    size += (u8 *)sub_0803AF68 - (u8 *)sub_0803AEB0;
    size += 0x4C;
    size += obj->f0 * 0x48;
    arg->f4 = size;
}
