extern void *sub_08020524(void);
extern u8 sub_080207A8(void *);
extern u8 sub_0800D8EC(void *);
extern void sub_08000278(void *, void *);
extern void sub_08020404(void *);
extern void sub_08020A34(void *);
extern void sub_0801C77C(void *);

void sub_08020C58(u8 *o) {
    s32 *t;
    s32 *d;
    s32 w0;
    s32 w1;
    u8 *e;
    t = sub_08020524();
    d = (s32 *)(o + 0x288);
    w1 = t[1];
    w0 = t[0];
    d[1] = w1;
    d[0] = w0;
    if (sub_080207A8(o) != 0 && *(s32 *)(o + 0x1E4) != 9 && sub_0800D8EC(o) != 0) {
        e = *(u8 **)o;
        e += 0x170;
        sub_08000278(o + *(s16 *)e, *(void **)(e + 4));
    }
    if (*(s32 *)(o + 0x1E4) == 0xA) {
        sub_08020404(o);
        return;
    }
    if (*(u8 *)(o + 0x292) != 0) {
        sub_08020A34(o);
    }
    sub_0801C77C(o);
}
