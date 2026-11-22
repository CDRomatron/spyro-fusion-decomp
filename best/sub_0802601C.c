struct Fr260 { s32 w0,w4,w8,wC,w10,w14,w18,w1C,w20,w24,w28,w2C,w30,w34,w38,w3C,w40,w44; s32 *p48,*p4C,*p50,*p54; };
extern void sub_0800C460(void);
extern void sub_08031650(s32);
extern void sub_080316AC(s32);
extern void sub_0803175C(s32);
extern void sub_08031640(void);
extern void sub_08031774(void);
extern void sub_0801BC4C(s32);
extern void sub_0802EEA8(s32, s32);
extern void *sub_08036DBC(s32);
extern s32 sub_0801B3BC(s32, s32);
extern void sub_08026C8C(u8 *, s32, s32 *);
extern s32 sub_080162D8(s32, s32);
extern void *sub_0802B460(s32, s32, s32 *);
extern void sub_0801B2F4(s32, void *);
extern void sub_0801B4B8(u8 *, void *, s32);

void sub_0802601C(u8 *a) {
    struct Fr260 f;
    s32 i, v1, r9v;
    s32 *r8p, *r10p;
    void *p;

    sub_0800C460();
    sub_08031650(0);
    sub_08031650(1);
    sub_080316AC(2);
    sub_08031650(3);
    sub_0803175C(4);
    sub_08031640();
    sub_08031774();
    sub_0801BC4C(0x02009644);
    sub_0801BC4C(0x020094B0);
    sub_0802EEA8(0x0200A810, 0x200);
    *(s32 *)(a + 0x50) = sub_0801B3BC((s32)sub_08036DBC(0x10), *(s32 *)(a + 0x34));

    i = 0;
    r8p = &f.w18;
    r10p = &f.w20;
    f.p48 = &f.w28;
    f.p4C = &f.w30;
    f.p50 = &f.w38;
    f.p54 = &f.w3C;
    if (i < *(s32 *)(a + 0x34)) {
        do {
            sub_08026C8C(a, i, &f.w0);
            f.w4 = 0xFFFFF800;
            p = sub_08036DBC(0x28);
            f.w8 = 0;
            f.wC = 0;
            f.w8 = f.w0 >> 8;
            f.wC = f.w4 >> 8;
            f.w10 = f.w8;
            f.w14 = f.wC;
            sub_0801B2F4(*(s32 *)(a + 0x50), sub_0802B460((s32)p, sub_080162D8((s32)sub_08036DBC(0x3C), 0x082D0AC0), &f.w10));
            i++;
        } while (i < *(s32 *)(a + 0x34));
    }

    i = *(s32 *)(a + 0x34);
    i = (i + ((u32)i >> 0x1F)) >> 1;
    *(s32 *)(a + 0x40) = i;
    sub_08026C8C(a, i, &f.w0);
    r9v = 0x5E00;
    f.w4 = r9v;
    p = sub_08036DBC(0x28);
    v1 = sub_080162D8((s32)sub_08036DBC(0x3C), *(s32 *)((u8 *)0x0805F7F4 + *(s32 *)((u8 *)0x0805F8A0 + *(s32 *)(a + 0x64) * 12) * 4));
    f.w18 = 0;
    f.w1C = 0;
    f.w18 = f.w0 >> 8;
    r8p[1] = f.w4 >> 8;
    f.w20 = f.w18;
    f.w24 = f.w1C;
    p = sub_0802B460((s32)p, v1, r10p);
    *(s32 *)(a + 0x54) = (s32)p;
    sub_0801B4B8(a, p, 1);

    *(s32 *)(a + 0x44) = 0;
    sub_08026C8C(a, 0, &f.w0);
    f.w4 = r9v;
    p = sub_08036DBC(0x28);
    v1 = sub_080162D8((s32)sub_08036DBC(0x3C), 0x082E63FC);
    f.w28 = 0;
    f.w2C = 0;
    f.w28 = f.w0 >> 8;
    f.p48[1] = f.w4 >> 8;
    f.w30 = f.w28;
    f.w34 = f.w2C;
    p = sub_0802B460((s32)p, v1, f.p4C);
    *(s32 *)(a + 0x5C) = (s32)p;
    sub_0801B4B8(a, p, 1);

    *(s32 *)(a + 0x48) = 0;
    sub_08026C8C(a, 0, &f.w0);
    f.w0 += 0x800;
    f.w4 = 0x3200;
    p = sub_08036DBC(0x28);
    v1 = sub_080162D8((s32)sub_08036DBC(0x3C), 0x082D0BC8);
    f.w38 = 0;
    f.w3C = 0;
    f.w38 = f.w0 >> 8;
    f.p50[1] = f.w4 >> 8;
    f.w40 = f.w38;
    f.w44 = f.w3C;
    p = sub_0802B460((s32)p, v1, f.p54);
    *(s32 *)(a + 0x58) = (s32)p;
    *(u8 *)((u8 *)p + 0x24) = 1;
    sub_0801B4B8(a, p, 1);
}
