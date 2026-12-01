typedef struct { u8 b; } __attribute__((packed)) Byte1;
typedef struct { s32 a, b; } S2;
struct Flags15C { u8 b0:1; u8 b1:1; u8 b2:1; u8 rest:5; };
extern s32 sub_08014BE8(void *, s32, s32, s32);
extern u8 sub_08014C50(void *, s32, s32);
extern s32 sub_08014E0C(void *);
extern void *sub_08014F20(void);
extern void sub_0801FA34(u8 *);
extern void sub_0802B0DC(u8 *, s32, s32);
extern s32 sub_0802F9DC(u8 *, s32, S2 *, u8, Byte1);
extern s32 sub_08035754(u8 *, s32, s32);
extern s32 sub_080357F0(u8 *, s32);
extern u8 *sub_08036DBC(s32);
extern u8 D_080DBFA8[];
extern u8 D_082630A0[];

u8 *sub_0803530C(u8 *a, s32 b, S2 pos, s32 e, s32 f, s32 g, s32 h) {
    s32 t0, t4, k, z;
    s32 *pf;
    u8 **p;
    u8 *q;
    s32 ff = f;
    sub_0802F9DC(a, b, &pos, 0, (Byte1){0});
    *(u32 *)a = 0x02006610;
    q = a + 0x1F0;
    z = 0;
    *q = z;
    *(s32 *)(a + 0x1F4) = z;
    *(s32 *)(a + 0x1F8) = z;
    t4 = sub_08014E0C(sub_08014F20());
    t0 = sub_08014BE8(sub_08014F20(), t4, ff, 0);
    if (t0 <= 2) {
        s32 off;
        u8 *base;
        s32 *dst;
        dst = (s32 *)(a + 0x1E4);
        base = D_080DBFA8;
        off = t0 * 4;
        off += ff * 0x30;
        off += t4 * 0x360;
        *dst = *(s32 *)(base + off);
    } else
        *(s32 *)(a + 0x1E4) = z;
    pf = (s32 *)(a + 0x1E0);
    *pf = ff;
    k = 0x1DC;
    *(s32 *)(a + 0x1DC) = h;
    *(s32 *)(a + 0x1E8) = e;
    a[0x1EC] = sub_08014C50(sub_08014F20(), t4, *pf);
    *(s32 *)(a + 0x1A4) = e;
    switch (e) {
    case 0x14:
        break;
    case 0x13: {
        u8 *obj;
        s32 r;
        s32 *d1, *d2;
        u8 c = a[0x1EC];
        p = (u8 **)(0x1C0 + a);
        if (c != 0)
            sub_0802B0DC(*p, sub_080357F0(a, t0), 0);
        d1 = (s32 *)(a + 0x1F4);
        obj = sub_08036DBC(k);
        r = sub_08035754(a, *pf, t0);
        *d1 = sub_0802F9DC(obj, r, (S2 *)(a + 0x178), (*p)[0x28], (Byte1){(*p)[0x29]});
        d2 = (s32 *)(a + 0x1F8);
        *d2 = sub_0802F9DC(sub_08036DBC(k), (s32)D_082630A0, (S2 *)(a + 0x178), (*p)[0x28], (Byte1){(*p)[0x29]});
        break;
    }
    default: {
        s32 *d3 = (s32 *)(a + 0x1F8);
        *d3 = sub_0802F9DC(sub_08036DBC(k), (s32)D_082630A0, (S2 *)(a + 0x178),
            (*(u8 **)(a + 0x1C0))[0x28], (Byte1){(*(u8 **)(a + 0x1C0))[0x29]});
        break;
    }
    }
    ((struct Flags15C *)(a + 0x15C))->b1 = 0;
    ((struct Flags15C *)(a + 0x15C))->b2 = 0;
    sub_0801FA34(a);
    return a;
}
