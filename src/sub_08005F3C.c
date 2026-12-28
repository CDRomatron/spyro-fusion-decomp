typedef struct { s32 base; s32 range; s32 f8; s32 fC; } Item;
typedef struct { Item *items; } Tbl;
typedef struct {
    u32 vt;
    u8 pad4[0x34];
    s32 f38;
    u8 pad3C[0x20];
    s32 f5C[3];
    s32 f68[3];
    u8 f74[1];
} Obj;
s32 sub_08000222(void);
void sub_0800023C(s32, void *, s32);
s32 sub_0800026A(s32, s32);
s32 sub_08006BD4(Obj *, Tbl *);
void sub_08006C5C(Obj *, s32);
u8 sub_08007348(s32, s32);
void sub_0800AA00(s32, s32, s32, s32);
void sub_0800B008(s32, s32, s32, s32);
s32 sub_0800B164(s32);
void sub_0800C568(Obj *, s32);
s32 sub_08014BC0(s32);
s32 sub_08014E00(s32);
s32 sub_08014F20(void);
s32 sub_08034BFC(void);
s32 sub_08036DBC(s32);

#define ROLL() { s32 *pa; s32 *dst; Item *it; Item *base; s32 r; \
    k = sub_08006BD4(o, t); \
    r = sub_08000222(); \
    pa = o->f5C; dst = pa + i; \
    base = t->items; it = (Item *)((k << 4) + (s32)base); \
    *dst = it->base + sub_0800026A(r, it->range); \
    vals[i] = *dst; }

Obj *sub_08005F3C(Obj *o, Tbl *t) {
    s32 vals[3];
    s32 i;
    s32 j;
    s32 k;
    s32 r;
    u8 *pc;

    sub_0800C568(o, 0x3C);
    o->vt = 0x02001F08;
    o->f38 = 0;
    for (i = 0; i <= 2; i++) {
        ROLL()
        for (j = 0; j < i; j++) {
            if (vals[j] == o->f5C[i]) {
                do {
                    ROLL()
                    j = -1;
                } while (vals[j] == o->f5C[i]);
            }
        }
        if (sub_08007348(sub_08014BC0(sub_08014F20()), o->f5C[i]))
            o->f68[i] = 0;
        else
            o->f68[i] = t->items[k].f8;
        pc = o->f74;
    }
    o->f38 = sub_0800B164(sub_08036DBC(0x2BC));
    sub_0800AA00(o->f38, 0x0899CA40, 0x0600A000, 0xF0);
    sub_0800B008(o->f38, sub_08034BFC(), 0x06000000, 0xF0);
    sub_0800023C(sub_08014E00(sub_08014F20()), pc, 0xA);
    sub_08006C5C(o, 0);
    return o;
}
