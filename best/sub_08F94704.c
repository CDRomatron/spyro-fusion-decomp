struct V4 { s32 a, b, c, d; };
extern void sub_08F936CC(void);
extern void *sub_08F8F22E(void);
extern void sub_08F8DF20(void *, void *);
extern void sub_08F93538(void *, s32);
extern void sub_08F91A8C(void *, s32);
extern void sub_08F938FC(void *);
extern void sub_08F95334(s32, s32, s32, s32);
extern void sub_08F95700(s32);
extern void sub_08F937A8(void *, void *, s32);
extern s32 sub_08F98180(s32);
extern void *sub_08F8F394(s32, s32);
extern void *sub_08F9578C(void);
extern u16 sub_08F8DED8(void *, s32);
extern void *sub_08F900F4(s32, s32, s32 *, void *);
extern void sub_08F935E0(void *, void *);
extern void *sub_08F8F62C(s32, void *, void *, void *);
extern void sub_08F954DC(s32, s32, s32);
extern void *sub_08F96BE0(s32, s32 *, void *, void *, s32);
extern void sub_08F8F65C(void *);
extern void sub_08F8F284(void *, s32);
extern s32 *sub_08F8F570(void *);
extern void sub_08F95660(s32, s32 *, void *);

void *sub_08F94704(u8 *a, s32 b, s32 c, s32 d) {
    s32 sp0, sp4, sp8, spC, sp10, sp14, sp18, sp1C, sp20;
    void *sp24;
    void **sp28, **sp2C;
    s32 i, r8;

    sub_08F936CC();
    *(u32 *)a = 0x03000C1C;
    sp24 = a + 0x18;
    sub_08F8DF20(sp24, sub_08F8F22E());
    *(struct V4 *)(a + 0x1C) = *(struct V4 *)0x03002148;
    sp28 = (void **)(a + 0x34);
    sub_08F93538(sp28, 4);
    sub_08F93538(a + 0x44, 4);
    sp2C = (void **)(a + 0x54);
    sub_08F93538(sp2C, 0x10);
    sub_08F93538(a + 0x64, 0x20);
    sub_08F93538(a + 0x74, 4);
    sub_08F91A8C(a + 0x84, 0x0201157C);
    sub_08F91A8C(a + 0xBC, 0x020118AC);
    *(u32 *)(a + 0xF4) = 0;
    *(u32 *)(a + 0xF8) = 0;
    *(u32 *)(a + 0xFC) = 0;
    sub_08F938FC(a);
    sub_08F95334(0x03002158, b, c, d);
    sub_08F95700(0x03002158);
    sub_08F937A8(a, (void *)0x03002158, 0);
    *(u32 *)(a + 0x2C) = (u32)sub_08F8F394(sub_08F98180(0x40), 0x0300065C);
    sub_08F937A8(a, *(void **)(a + 0x2C), 1);
    sub_08F98180(0x38);
    sub_08F937A8(a, sub_08F9578C(), 1);
    sub_08F937A8(a, sp28, 0);
    sub_08F937A8(a, a + 0x44, 0);
    sub_08F937A8(a, sp2C, 0);
    sub_08F937A8(a, a + 0x64, 0);
    sub_08F937A8(a, a + 0x74, 0);

    for (i = 0; i < c; i++) {
        sp4 = 0;
        sp8 = 0;
        sp4 = *(s32 *)(a + 0x1C) + ((*(s32 *)(a + 0x24) + (*(s32 *)(a + 0x24) >> 31)) >> 1)
              + (i - ((c + ((u32)c >> 31)) >> 1)) * 0x3000;
        sp8 = *(s32 *)(a + 0x20) + ((*(s32 *)(a + 0x28) + (*(s32 *)(a + 0x28) >> 31)) >> 1)
              + ((i - ((c + ((u32)c >> 31)) >> 1)) << 0xD);
        {
            void *v = sub_08F900F4(sub_08F98180(0xF4), i, &sp4, a + 0x1C);
            sub_08F935E0(sp28, v);
            if (i == b) {
                void *w = sub_08F8F62C(sub_08F98180(0x18), *(void **)(a + 0x2C), a + 0x1C, v);
                *(u32 *)(a + 0x30) = (u32)w;
                sub_08F937A8(a, w, 1);
            }
        }
        sub_08F954DC(0x03002158, i, 0xA);
    }

    for (r8 = 2; r8 >= 0; r8--) {
        u8 *q = a + 0x1C;
        spC = *(s32 *)(a + 0x1C) + sub_08F8DED8(sp24, *(s32 *)(q + 8));
        sp10 = *(s32 *)(q + 4) + sub_08F8DED8(sp24, *(s32 *)(q + 0xC));
        sub_08F935E0(sp2C, sub_08F96BE0(sub_08F98180(0x64), &spC, q, sp24, 0x02010A88));
    }

    sub_08F8F65C(*(void **)(a + 0x30));
    {
        void *o = *(void **)(a + 0x30);
        s32 *vt = *(s32 **)o;
        sub_08F8F284((u8 *)o + *(s16 *)(vt + 0x10), *(s32 *)(vt + 0x14));
    }
    {
        s32 *x = sub_08F8F570(*(void **)(a + 0x2C));
        sp14 = *x >> 8;
        sp18 = *(s32 *)(x + 4) >> 8;
        sub_08F95660(0x03002158, &sp14, a + 0x1C);
    }
    {
        void *o = *(void **)(a + 0x2C);
        s32 *vt = *(s32 **)o;
        sub_08F8F284((u8 *)o + *(s16 *)(vt + 0x10), *(s32 *)(vt + 0x14));
    }
    return a;
}
