typedef struct Pair8 { s32 a, b; } Pair8;
extern Pair8 *sub_08020524(void);
extern u8 sub_080207A8(u8 *);
extern u8 sub_0800D8EC(u8 *);
extern void sub_08000278(u8 *, void *);
extern void sub_08020404(u8 *);
extern void sub_08020A34(u8 *);
extern void sub_0801C77C(u8 *);

void sub_08020C58(u8 *o) {
    Pair8 *t;
    Pair8 *d;
    u8 *e;
    t = sub_08020524();
    d = (Pair8 *)(o + 0x288);
    *d = *t;
    if ((sub_080207A8(o) << 24) != 0 && *(s32 *)(o + 0x1E4) != 9 && (sub_0800D8EC(o) << 24) != 0) {
        e = *(u8 **)o + 0x170;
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
