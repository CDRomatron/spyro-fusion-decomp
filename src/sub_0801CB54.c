typedef struct {
    u8 pad0[0x1A0];
    s32 f1A0, f1A4, f1A8;
    u8 pad1[0x1BC - 0x1AC];
    s32 f1BC;
    u8 pad2[0x1E4 - 0x1C0];
    s32 f1E4;
    s32 pad3;
    s32 f1EC;
    u8 pad4[0x254 - 0x1F0];
    s32 f254;
} S;

typedef struct {
    s32 a, b, c;
} Trip;

typedef struct {
    u8 pad0[0x24];
    s32 f24;
} R;

extern Trip *sub_0801D318(void);
extern void sub_0801D438(void *, s32);
extern R *findObjectStateEntry(void *, s32);
extern s32 sub_0801CED0(void *);
extern void sub_08000314(s32, s32);
extern void sub_08000310(s32, s32);
extern void sub_0801D3C8(u8 *, s32, u8);
extern s32 gFrameCounter;
extern s32 D_080DA3F8, D_080DA3FC;

void sub_0801CB54(S *o) {
    s32 *r4;
    s32 t;
    s32 *p254;
    Trip *src;
    R *res;
    src = sub_0801D318();
    *(Trip *)((u8 *)o + 0x1A0) = *src;
    sub_0801D438(o, 1);
    res = findObjectStateEntry(o, 1);
    p254 = &o->f254;
    t = res->f24;
    *p254 = t;
    if (t == (s32)0x080E8678) {
        *p254 = 0;
    }
    if (sub_0801CED0(o) << 24 != 0) {
        r4 = &o->f1BC;
        sub_08000314(o->f1BC, D_080DA3FC);
    } else {
        r4 = &o->f1BC;
        sub_08000314(o->f1BC, D_080DA3F8);
    }
    sub_08000310(*r4, 0);
    sub_0801D3C8(o, 1, 0);
    o->f1EC = gFrameCounter;
    o->f1E4 = 0;
}
