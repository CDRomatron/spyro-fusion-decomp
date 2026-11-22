#define F(expr, type, off) (*(type)((u8 *)(expr) + (off)))
typedef struct { s16 off; s16 pad; s32 arg; } R;

extern void sub_08000278(u8 *, s32);
extern void sub_0800027C(u8 *, u8, s32);
extern s32 sub_0801D3AC(u8 *);
extern void sub_0801D97C(u8 *);
extern void sub_08020688(u8 *);
extern void sub_08020C18(u8 *);
extern void sub_0802A224(u8 *, u8 *);
extern void sub_0802A240(u8 *, s32);
extern void sub_0802B324(u8 *);

void sub_080202A0(u8 *o) {
    R *q;
    u8 *f, *g, *h;

    q = (R *)F(o, u8 **, 0);
    q = (R *)((u8 *)q + 0x190);
    sub_08000278(o + q->off, q->arg);
    if (F(o, u8 *, 0x291) != 0)
        sub_0802B324(o + 0x260);
    if (F(o, s32 *, 0x1E4) != 9)
        sub_08020688(o);
    sub_0801D97C(o);
    sub_08020C18(o);
    f = F(o, u8 **, 0x25C);
    sub_0802A240(f, sub_0801D3AC(o));
    if (sub_0801D3AC(o) > 1) {
        u8 *of = F(o, u8 **, 0x1C0);
        g = F(f, u8 **, 0x1C0);
        h = F(g, u8 **, 0x30);
        sub_0800027C(g + *(s16 *)(h + 0x18), *(u8 *)(of + 0x28), *(s32 *)(h + 0x1C));
        g = F(f, u8 **, 0x1C0);
        h = F(g, u8 **, 0x30);
        sub_0800027C(g + *(s16 *)(h + 0x20), *(u8 *)(of + 0x29), *(s32 *)(h + 0x24));
        sub_0802A224(f, o + 0x178);
        g = F(f, u8 **, 0);
        sub_08000278(f + *(s16 *)(g + 0x10), *(s32 *)(g + 0x14));
    }
}
