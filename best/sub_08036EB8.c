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
extern u8 D_0803AB40[], D_0803AC60[], D_0803AD2C[], D_0803AE28[], D_0803AE3C[], D_0803AEB0[], D_0803AF68[];
extern s32 sub_08000254(s32, s32);

s32 sub_08036EB8(struct Arg368 *arg)
{
    s32 sp0 = 0;
    s32 sp4;
    s32 r4;
    s32 idx;
    struct Obj368 *obj;
    struct Tbl368 *p;
    u16 r6;
    u16 r5;
    u8 r3;
    u16 fe;
    s32 v;

    if (arg->f34 == NULL) arg->f34 = (struct Obj368 *)0x08FB3BBC;
    obj = arg->f34;
    if (arg->f8 == 0xFFFF) r6 = obj->f18;
    else r6 = arg->f8;

    p = D_08FB3B88;
    idx = 0;
    while (p->v < r6) {
        p++;
        idx++;
        if (idx > 12) { idx = 12; break; }
    }
    r6 = D_08FB3B88[idx].v;

    if (arg->fA == 0xFFFF) {
        r5 = r6;
        if (obj->f1A != 0) r5 = obj->f1A;
    } else {
        r5 = arg->fA;
    }

    p = D_08FB3B88;
    idx = 0;
    while (p->v < r5) {
        p++;
        idx++;
        if (idx > 12) { idx = 12; break; }
    }
    r5 = D_08FB3B88[idx].v;

    if (obj == (struct Obj368 *)0x08FB3BBC) r6 = r5;
    if (r5 != r6) sp0 = 1;

    fe = arg->fE;
    sp4 = arg->f30;
    if (arg->f10 == 0xFFFF) r3 = obj->f1C;
    else r3 = (u8)arg->f10;
    if (sp4 == 0) { r3 = 0; arg->f10 = 0; }

    r4 = (r3 + 4) & ~3;
    r4 += 0x8C;
    r4 += r3 * 0x50;
    if (fe & 0x40) r4 += 0x7A4;
    r4 += 8;
    if (sp0) r4 += 8;
    r4 += (sub_08000254((r5 < r6 ? r6 : r5) * 0x3E8, 0xE94F) + 4) * 2;
    r4 += sub_08000254(r6 * 0x3E8, 0xE94F) * 2;
    if (sp0) r4 += sub_08000254(r5 * 0x3E8, 0xE94F) * 2;

    if (!(fe & 0x10) && obj->fC4 != 0) {
        v = obj->fC0;
        r4 += 0x4C + obj->fC4 * 0x48;
    } else {
        v = obj->fC0;
    }
    if (v != 0) {
        r4 += sub_08000254(v * r6, 1000) * 2;
        r4 += 4;
        r4 &= ~3;
        r4 += D_0803AE28 - D_0803AD2C;
    }
    if (fe & 4) r4 += D_0803AD2C - D_0803AC60;
    r4 += D_0803AC60 - D_0803AB40;
    r4 += D_0803AEB0 - D_0803AE3C;
    r4 += D_0803AF68 - D_0803AEB0;
    r4 += 0x4C + obj->f0 * 0x48;
    arg->f4 = r4;
    return r4;
}
