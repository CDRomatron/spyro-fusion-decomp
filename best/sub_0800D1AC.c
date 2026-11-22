struct V4 { s32 a, b, c, d; };
extern s32 sub_0800D96C(void *, void **, s32 *);
extern s32 sub_0800D9D4(void *, void **, s32 *);
extern s32 sub_0800DA3C(void *, void **, s32 *);
extern s32 sub_0800DA98(void *, void **, s32 *);
extern s32 sub_0802EF90(void *);
extern void sub_0802F4C8(s32 *, void **, s32 *, s32);
extern void sub_0803BC14(void *, s32 *, s32);
extern void sub_0803BCFC(void *, s32, s32);

void sub_0800D1AC(u8 *a) {
    s32 sp0, sp4, sp8, spC;
    s32 sp10[4];
    s32 sp20, sp24, sp28, sp2C;
    s32 sp30[4], sp40[4];
    s32 sp50[2], sp58[2], sp60[2], sp68[2], sp70[2], sp78[2], sp80[2], sp88[2];
    void *sp90;
    u32 r4, r1_2;
    s32 t2, t3;
    s32 i;
    void **p;
    void **q;

    r4 = (u32)a[0x174] << 8;
    sp0 = *(s32 *)(a + 0x178) - (r4 >> 1);
    r1_2 = (u32)a[0x175] << 8;
    sp4 = *(s32 *)(a + 0x17C) - (r1_2 >> 1);
    sp8 = r4;
    spC = r1_2;

    t2 = *(s32 *)(a + 0x194) - sp4;
    if (t2 > 0) {
        sp20 = sp0; sp24 = sp4; sp28 = sp8; sp2C = t2;
        sub_0803BCFC(sp40, 0, 0x10);
        sp40[0] = sp20 >> 8; sp40[1] = sp24 >> 8;
        sp40[2] = (sp20 + sp28) >> 8; sp40[3] = (sp24 + sp2C) >> 8;
        sub_0803BC14(sp30, sp40, 0x10);
        *(struct V4 *)sp10 = *(struct V4 *)sp30;
        i = 0;
        if (*(s32 *)(a + 0x148) > 0) {
            p = (void **)(a + 0xB8);
            do {
                if (*(s32 *)((u8 *)*p + 0x10) == 5 && (u8)sub_0802EF90(sp10) != 0) {
                    sp50[0] = *(s32 *)(a + 0x178);
                    sp50[1] = *(s32 *)(a + 0x17C);
                    sub_0802F4C8(sp58, p, sp50, 0);
                    if ((u8)sub_0800DA3C(a, p, sp58) != 0) {
                        sp50[1] = sp58[1] + 0x100 + (a[0x175] << 7);
                        a[0x138 + i] = 1;
                        *(s32 *)(a + 0x158) += 1;
                    }
                    *(s32 *)(a + 0x178) = sp50[0];
                    *(s32 *)(a + 0x17C) = sp50[1];
                }
                p += 1;
                i++;
            } while (i < *(s32 *)(a + 0x148));
        }
    }

    sp90 = a + 0x190;
    t3 = *(s32 *)(a + 0x194) + *(s32 *)(a + 0x19C);
    t2 = (sp4 + spC) - t3;
    if (t2 > 0) {
        sp20 = sp0; sp24 = t3; sp28 = sp8; sp2C = t2;
        sub_0803BCFC(sp40, 0, 0x10);
        sp40[0] = sp20 >> 8; sp40[1] = sp24 >> 8;
        sp40[2] = (sp20 + sp28) >> 8; sp40[3] = (sp24 + sp2C) >> 8;
        sub_0803BC14(sp30, sp40, 0x10);
        *(struct V4 *)sp10 = *(struct V4 *)sp30;
        i = 0;
        if (*(s32 *)(a + 0x148) > 0) {
            p = (void **)(a + 0xB8);
            q = p;
            do {
                if (*(s32 *)((u8 *)*q + 0x10) == 3 && (u8)sub_0802EF90(sp10) != 0) {
                    sp60[0] = *(s32 *)(a + 0x178);
                    sp60[1] = *(s32 *)(a + 0x17C);
                    sub_0802F4C8(sp68, p, sp60, 0);
                    if ((u8)sub_0800DA98(a, p, sp68) != 0) {
                        sp60[1] = sp68[1] - 0x100 - (a[0x175] << 7);
                        a[0x138 + i] = 1;
                        *(s32 *)(a + 0x14C) += 1;
                        {
                            s32 *v = *(s32 **)((u8 *)*q + 0x14);
                            sp60[0] += v[0];
                            sp60[1] += v[1];
                        }
                    }
                    *(s32 *)(a + 0x178) = sp60[0];
                    *(s32 *)(a + 0x17C) = sp60[1];
                }
                q += 1;
                p += 1;
                i++;
            } while (i < *(s32 *)(a + 0x148));
        }
    }

    t2 = *(s32 *)(sp90) - sp0;
    if (t2 > 0) {
        sp20 = sp0; sp24 = sp4; sp28 = t2; sp2C = spC;
        sub_0803BCFC(sp40, 0, 0x10);
        sp40[0] = sp20 >> 8; sp40[1] = sp24 >> 8;
        sp40[2] = (sp20 + sp28) >> 8; sp40[3] = (sp24 + sp2C) >> 8;
        sub_0803BC14(sp30, sp40, 0x10);
        *(struct V4 *)sp10 = *(struct V4 *)sp30;
        i = 0;
        if (*(s32 *)(a + 0x148) > 0) {
            p = (void **)(a + 0xB8);
            do {
                t3 = *(s32 *)((u8 *)*p + 0x10);
                if (t3 == 1 && (u8)sub_0802EF90(sp10) != 0) {
                    sp70[0] = *(s32 *)(a + 0x178);
                    sp70[1] = *(s32 *)(a + 0x17C);
                    sub_0802F4C8(sp78, p, sp70, 1);
                    if ((u8)sub_0800D96C(a, p, sp78) != 0) {
                        sp70[0] = sp78[0] + 0x100 + (a[0x174] << 7);
                        a[0x138 + i] = (u8)t3;
                        *(s32 *)(a + 0x150) += 1;
                    }
                    *(s32 *)(a + 0x178) = sp70[0];
                    *(s32 *)(a + 0x17C) = sp70[1];
                }
                p += 1;
                i++;
            } while (i < *(s32 *)(a + 0x148));
        }
    }

    t3 = *(s32 *)(sp90) + *(s32 *)((u8 *)sp90 + 8);
    t2 = (sp0 + sp8) - t3;
    if (t2 > 0) {
        sp20 = t3; sp24 = sp4; sp28 = t2; sp2C = spC;
        sub_0803BCFC(sp40, 0, 0x10);
        sp40[0] = sp20 >> 8; sp40[1] = sp24 >> 8;
        sp40[2] = (sp20 + sp28) >> 8; sp40[3] = (sp24 + sp2C) >> 8;
        sub_0803BC14(sp30, sp40, 0x10);
        *(struct V4 *)sp10 = *(struct V4 *)sp30;
        i = 0;
        if (*(s32 *)(a + 0x148) > 0) {
            p = (void **)(a + 0xB8);
            do {
                if (*(s32 *)((u8 *)*p + 0x10) == 2 && (u8)sub_0802EF90(sp10) != 0) {
                    sp80[0] = *(s32 *)(a + 0x178);
                    sp80[1] = *(s32 *)(a + 0x17C);
                    sub_0802F4C8(sp88, p, sp80, 1);
                    if ((u8)sub_0800D9D4(a, p, sp88) != 0) {
                        sp80[0] = sp88[0] - 0x100 - (a[0x174] << 7);
                        a[0x138 + i] = 1;
                        *(s32 *)(a + 0x154) += 1;
                    }
                    *(s32 *)(a + 0x178) = sp80[0];
                    *(s32 *)(a + 0x17C) = sp80[1];
                }
                p += 1;
                i++;
            } while (i < *(s32 *)(a + 0x148));
        }
    }
}
