typedef struct { s16 off; s16 pad; void (*fn)(); } MF;
extern s32 getPlayerHealth(u8 *);
extern void sub_0801D97C(u8 *);
extern void sub_08020688(u8 *);
extern void sub_08020C18(u8 *);
extern void sub_0802A224(u8 *, u8 *);
extern void sub_0802A240(u8 *, s32);
extern void sub_0802B324(u8 *);

static inline void Call1(u8 *g, MF *h, s32 fl) { h->fn(g + h->off, fl); }
static inline u8 *Anim(u8 *x) { return *(u8 **)(x + 0x1C0); }

void sub_080202A0(u8 *o) {
    MF *q;
    u8 **pf;
    q = (MF *)(*(u8 **)o + 0x190);
    q->fn(o + q->off);
    if (o[0x291] != 0)
        sub_0802B324(o + 0x260);
    if (*(s32 *)(o + 0x1E4) != 9)
        sub_08020688(o);
    sub_0801D97C(o);
    sub_08020C18(o);
    pf = (u8 **)(o + 0x25C);
    sub_0802A240(*pf, getPlayerHealth(o));
    if (getPlayerHealth(o) > 1) {
        u8 *g;
        u8 fl;
        fl = Anim(o)[0x28];
        g = Anim(*pf);
        Call1(g, (MF *)(*(u8 **)(g + 0x30) + 0x18), fl);
        fl = Anim(o)[0x29];
        g = Anim(*pf);
        Call1(g, (MF *)(*(u8 **)(g + 0x30) + 0x20), fl);
        sub_0802A224(*pf, o + 0x178);
        g = *pf;
        {
            MF *h = (MF *)(*(u8 **)g + 0x10);
            h->fn(g + h->off);
        }
    }
}
