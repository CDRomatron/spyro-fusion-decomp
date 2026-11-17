
typedef struct { s32 a; s32 b; } Pair;
typedef struct { u8 pad0[0x18]; s16 off; u8 pad1[2]; void (*fn)(); } Vtbl;
typedef struct {
    u8 pad00[0x3C];
    s32 cnt[2];
    s32 items[10];
    u8 *unk6C;
    s32 unk70;
    s32 unk74;
    u8 pad78[8];
    u8 unk80;
    u8 unk81;
} Obj;
extern s32 D_02000F70;
extern s32 D_0200716C;
extern s32 D_0803C7BC;
extern s32 D_080D2CDC;
void sub_08000278(void *, s32);
void sub_08007608(s32);
s32 *sub_08007664(s32);
void sub_0801B470(void *);
s32 sub_08018294(void);
s32 sub_08032E98(s32);
s32 sub_0800C34C(void *, s32);
void sub_0800C0CC(void *, s32, void *, s32);
void sub_08007540(s32);
void sub_0802D26C(void *, s32, void *, s32);
void sub_0802D1B0(void *);
void sub_08000660(Obj *o) {
    u8 buf[0x128];
    Pair pair;
    Pair sz;
    u8 *q;
    s32 i, j, v, n, t, r;

    if (o->unk81 != 0) {
        if (o->unk80 != 0) {
            sub_08007608(o->items[o->unk74 * 5 + o->unk70]);
            v = sub_08032E98(*sub_08007664(o->items[o->unk74 * 5 + o->unk70]));
            pair = *(Pair *)&D_0803C7BC;
            t = sub_0800C34C(&D_0200716C, v);
            pair.a -= t / 2;
            sub_0800C0CC(&D_0200716C, v, &pair, 0);
        } else {
            sub_0801B470(o);
        }
        for (i = 0; i <= 1; i++) {
            for (j = 0; j < o->cnt[i]; j++) {
                sub_08007540(o->items[i * 5 + j]);
            }
        }
        q = o->unk6C;
        sub_08000278(q + *(s16 *)(*(u8 **)q + 0x18), *(s32 *)(*(u8 **)q + 0x1C));
        return;
    }
    r = sub_08018294();
    n = 0x78;
    if (r != 0) {
        n = 0x24;
    }
    sz.b = 0;
    sz.a = 0;
    sz.b = n;
    sub_0802D26C(buf, sub_08032E98((s32)&D_080D2CDC), &sz, (s32)&D_0200716C);
    sub_0802D1B0(buf);
    sub_0801B470(o);
    *(void **)buf = (void *)0x02000F70;
}
