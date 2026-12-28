typedef struct { s32 a, b, c; } Tri;
typedef struct { s32 x, y; } Pair;
typedef struct { u8 pad[0x28]; u8 f28, f29; } Inner;
typedef struct { u8 pad[4]; u8 f4, f5; } Sub;
typedef struct { u8 b; } __attribute__((packed)) Byte1;
typedef struct { u8 b[1]; u8 t[0]; } __attribute__((packed)) U1;
extern void sub_0801C5A0(void *, s32, s32, s32, Byte1, Byte1, U1);
extern void sub_0801D3A0(void *, s32);
extern s32 sub_0801D3AC(void *);
extern void sub_0801D59C(void *);
extern Pair *sub_0801DE48(void *);
extern s32 sub_0802A318(s32, void *, void *, u8, Byte1);
extern s32 sub_0802F9DC(s32, void *, void *, u8, Byte1);
extern s32 sub_08036DBC(s32);
extern void sub_0802A240(s32, s32);
extern void sub_0802A234(s32, s32);
extern void sub_0802A218(s32, s32);
extern s32 sub_0800032C(s32, void *);
extern u8 D_02003BB0[];
extern Tri D_0805E314;
extern u8 D_0829E628[];
extern u8 D_082D1C34[];

void *sub_0801D9D0(u8 *o, s32 a1, s32 a2, s32 a3, Byte1 arg4, Byte1 arg5, Byte1 arg6) {
    u8 *e;
    Inner **in;
    s32 v;
    s32 z;
    Tri t;
    u8 flag;
    u8 b4 = arg4.b;
    u8 b5 = arg5.b;
    flag = arg6.b;
    do { sub_0801C5A0(o, a1, a2, a3, (Byte1){b4}, (Byte1){b5}, (U1){{1},{}}); } while (0);
    *(void **)(o + 0) = D_02003BB0;
    z = 0;
    {
        s32 *f;
        f = (s32 *)(o + 0x270); *f = z;
        f = (s32 *)(o + 0x26C); *f = z;
        f = (s32 *)(o + 0x268); *f = z;
    }
    sub_0801D3A0(o, 4);
    {
        s32 *p = (s32 *)(o + 0x258);
        s32 n = sub_08036DBC(0x1F8);
        u8 a;
        Byte1 b;
        e = o + 0x178;
        in = (Inner **)(o + 0x1C0);
        a = (*in)->f28;
        b.b = (*in)->f29;
        v = sub_0802A318(n, D_082D1C34, e, a, b);
        *p = v;
        sub_0802A240(v, sub_0801D3AC(o));
        sub_0802A234(*p, ((Sub *)(o + 0x170))->f5 << 8);
        sub_0802A218(*p, ((Sub *)(o + 0x170))->f4 << 8);
    }
    if (flag != 0) {
        s32 *p = (s32 *)(o + 0x25C);
        s32 n = sub_08036DBC(0x1DC);
        u8 a;
        Byte1 b;
        a = (*in)->f28;
        b.b = (*in)->f29;
        *p = sub_0802F9DC(n, D_0829E628, e, a, b);
    } else {
        *(s32 *)(o + 0x25C) = flag;
    }
    *(Pair *)(o + 0x260) = *sub_0801DE48(o);
    sub_0801D59C(o);
    t = D_0805E314;
    sub_0800032C(*(s32 *)(o + 0x1BC), &t);
    *(s32 *)(o + 0x2F8) = 0;
    *(s32 *)(o + 0x2FC) = 0;
    return o;
}
