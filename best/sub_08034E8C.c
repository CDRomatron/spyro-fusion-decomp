extern s32 sub_08034BF4(void);
extern s32 sub_08034DDC(s32 *, s32 *, s32, s32);
extern u8 D_02009FF0[];
extern u8 D_02009FF4[];

void sub_08034E8C(void) {
    s32 i, off, v, t, mod, d;
    s32 sp0, sp4, sp8, spC, sp10;
    u8 *p1, *p2, *dst, *q1, *q2, *qd;
    s32 j;

    i = 0;
    do {
        off = i * 12;
        spC = i * 2;
        sp8 = i + 1;
        if (*(s32 *)(D_02009FF0 + off) != 0) {
            v = *(s32 *)(D_02009FF0 + off + 8);
            t = v;
            if (t < 0) t += 0x3F;
            mod = v - ((t >> 6) << 6);
            d = 0x20 - mod;
            if (d < 0) d = mod - 0x20;

            p1 = *(u8 **)(D_02009FF0 + off);
            p2 = *(u8 **)(D_02009FF4 + off);
            dst = (u8 *)((i << 5) + sub_08034BF4());
            sp10 = 0xFFFF0000;

            qd = dst + 2;
            q2 = p2 + 2;
            q1 = p1 + 2;
            sp0 = (sp0 & sp10) | *(u16 *)q1;
            sp4 = (sp4 & sp10) | *(u16 *)q2;
            *(u16 *)qd = sub_08034DDC(&sp0, &sp4, d, sp10);

            qd += 2;
            q2 += 2;
            q1 += 2;
            j = 0xD;
            do {
                sp0 = (sp0 & sp10) | *(u16 *)q1;
                sp4 = (sp4 & sp10) | *(u16 *)q2;
                *(u16 *)qd = sub_08034DDC(&sp0, &sp4, d, sp10);
                sp0 = (sp0 & sp10) | *(u16 *)(q1 + 2);
                sp4 = (sp4 & sp10) | *(u16 *)(q2 + 2);
                *(u16 *)(qd + 2) = sub_08034DDC(&sp0, &sp4, d, sp10);
                q1 += 4;
                q2 += 4;
                qd += 4;
                j -= 2;
            } while (j >= 0);

            *(s32 *)(D_02009FF0 + off + 8) = v + 2;
        }
        i = sp8;
    } while (sp8 <= 0xF);
}
