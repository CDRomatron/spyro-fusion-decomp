s32 sub_08000222(void);
void sub_0800023C(s32, void *, s32);
s32 sub_0800026A(s32, s32);
s32 sub_08006BD4(void *, s32 *);
void sub_08006C5C(void *, s32);
s32 sub_08007348(s32, s32);
void sub_0800AA00(s32, s32, s32, s32);
void sub_0800B008(s32, s32, s32, s32);
s32 sub_0800B164(void);
void sub_0800C568(void *, s32);
s32 sub_08014BC0(void);
s32 sub_08014E00(void);
void sub_08014F20(void);
s32 sub_08034BFC(void);
void *sub_08036DBC(s32);

typedef struct { s32 f0, f4, f8, fC; } Item;

void *sub_08005F3C(u8 *o, s32 *a1) {
    s32 sp0[3];
    s32 *spC = a1;
    s32 sp10;
    u8 *sp14;
    s32 *sp18;
    s32 sp1C;
    u8 *sp20;
    u8 *sp24;
    s32 i, v, r8, rnd;
    Item *it;
    spC = a1;
    sub_0800C568(o, 0x3C);
    *(u32 *)o = 0x02001F08;
    *(u32 *)(o + 0x38) = 0;
    sp10 = 0;
    sp14 = o + 0x5C;
    sp20 = o + 0x68;
    sp24 = o + 0x74;
    do {
        r8 = sub_08006BD4(o, spC);
        rnd = sub_08000222();
        v = sp10 * 4;
        it = (Item *)(*spC + r8 * 0x10);
        v = it->f0 + sub_0800026A(rnd, it->f4);
        *(s32 *)(sp14 + v * 0) = 0;
        *(s32 *)(sp14 + sp10 * 4) = v;
        sp0[sp10] = v;
        sp1C = sp10 + 1;
        if (sp10 > 0) {
            sp18 = (s32 *)sp0 - 1;
            for (i = 0; i < sp10; i++) {
                if (sp0[i] == *(s32 *)(sp14 + i * 4)) {
                    i = -1;
                    do {
                        r8 = sub_08006BD4(o, spC);
                        rnd = sub_08000222();
                        it = (Item *)(*spC + r8 * 0x10);
                        v = it->f0 + sub_0800026A(rnd, it->f4);
                        *(s32 *)(sp14 + (i + 1) * 4) = v;
                        sp0[i + 1] = v;
                    } while (*sp18 == v);
                }
            }
        }
        sub_08014F20();
        if (sub_08007348(sub_08014BC0(), *(s32 *)(sp14 + sp10 * 4)) << 0x18) {
            *(s32 *)(sp20 + sp10 * 4) = 0;
        } else {
            it = (Item *)(*spC + r8 * 0x10);
            *(s32 *)(sp20 + sp10 * 4) = it->f8;
        }
        sp10 = sp1C;
    } while (sp1C <= 2);
    sub_08036DBC(0x2BC);
    v = sub_0800B164();
    *(s32 *)(o + 0x38) = v;
    sub_0800AA00(v, 0x0899CA40, 0x0600A000, 0xF0);
    sub_0800B008(v, sub_08034BFC(), 0x06000000, 0xF0);
    sub_08014F20();
    sub_0800023C(sub_08014E00(), sp24, 0xA);
    sub_08006C5C(o, 0);
    return o;
}
