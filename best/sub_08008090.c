void sub_08000278(void *p, s32 v);
s32 sub_080076CC(void *p);

void sub_08008090(u8 *o) {
    vs32 sp0, sp4, sp8, spC, sp10;
    s32 a8;
    s32 a9;
    s32 a10;
    s32 j;
    s32 i;
    s32 cnt;
    void **e;
    u8 *p;
    s32 *c14;
    s32 *c1c;

    i = 0;
    while (i < *(s32 *)(o + 0x100)) {
        j = 0;
        cnt = *(s32 *)(o + 0x104);
        sp10 = i + 1;
        if (j < cnt) {
            c14 = (s32 *)0x0803CB14;
            c1c = (s32 *)0x0803CB1C;
            sp8 = c14[1];
            spC = c1c[1];
            a9 = 0;
            a8 = 0;
            a10 = i * c14[0];
            do {
                sp0 = 0;
                sp4 = 0;
                sp0 = *(s32 *)(o + 0xE0) + a10 + c1c[0] * i;
                sp4 = *(s32 *)(o + 0xE4) + a8 + a9;
                e = (void **)(o + 0x74 + ((i * 3 + j) * 4));
                ((s32 *)*e)[1] = sp0;
                ((s32 *)*e)[2] = sp4;
                p = *e;
                sub_08000278(p + *(s16 *)(*(u8 **)p + 0x10), *(s32 *)(*(u8 **)p + 0x14));
                if ((u8)sub_080076CC(*e) != 0) {
                    ((s32 *)*(void **)(o + 0x60))[1] = sp0;
                    ((s32 *)*(void **)(o + 0x60))[2] = sp4;
                    p = *(u8 **)(o + 0x60);
                    sub_08000278(p + *(s16 *)(*(u8 **)p + 0x10), *(s32 *)(*(u8 **)p + 0x14));
                }
                a9 += spC;
                a8 += sp8;
                j++;
            } while (j < *(s32 *)(o + 0x104));
        }
        i = sp10;
    }
}
