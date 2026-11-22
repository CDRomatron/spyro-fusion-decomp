typedef struct {
    u8 p0[0x10]; s8 f10; u8 p11[0x15F];
    u8 b170, b171, b172, b173, b174, b175, b176, b177;
    s32 f178, f17C;
    u8 p180[0x2C];
    s32 f1AC, f1B0, f1B4, f1B8;
    u8 p1BC[4];
    s32 f1C0;
} Obj;
typedef struct { s32 a, b, t3, t2, sp[4]; } Loc;
extern void sub_0802AF90(void);
extern void sub_0803039C(Obj *);
extern void sub_0800C7B8(Obj *);
extern void sub_08030470(s32 *, Obj *);
extern s8 sub_0800389C(s32, s32 *);
extern s32 sub_0802512C(s32);
extern void sub_0800DCE0(Obj *, s32);
extern s32 D_02000EDC, D_02006F84;

void sub_0802FB48(Obj *o) {
    Loc l;
    s32 v, w;
    s8 r;
    u8 *bp = (u8 *)o + 0x170;

    if (o->f1C0 != 0) sub_0802AF90();
    sub_0803039C(o);
    sub_0800C7B8(o);
    l.t3 = (u32)bp[4] << 8;
    l.a = o->f178 - (l.t3 >> 1);
    l.t2 = (u32)bp[5] << 8;
    l.b = o->f17C - (l.t2 >> 1);
    sub_08030470(l.sp, o);
    v = l.sp[1]; if (v > l.b) v = l.b;
    o->f1AC = v + (s32)0xFFFFFC00;
    v = l.sp[0]; if (v > l.a) v = l.a;
    o->f1B0 = v + (s32)0xFFFFFC00;
    v = l.sp[2] + l.sp[0];
    w = l.a + l.t3;
    if (v < w) v = w;
    o->f1B4 = v + 0x400;
    v = l.sp[3] + l.sp[1];
    w = l.b + l.t2;
    if (v < w) v = w;
    o->f1B8 = v + 0x400;
    r = sub_0800389C(D_02000EDC, l.sp);
    o->f10 = r;
    if (r != 0) {
        s32 d = o->f17C - (l.t2 >> 1) - sub_0802512C(D_02006F84);
        sub_0800DCE0(o, 0x84F - (d >> 8));
    }
}
