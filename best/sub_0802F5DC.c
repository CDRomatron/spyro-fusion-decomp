typedef struct { u8 b; } __attribute__((packed)) Byte1;
typedef struct {
    u8 pad0[0x15C]; u8 f15C; u8 pad1[0x41];
    s32 f1A4, f1A0; u8 pad1b[0x34];
    s32 f1DC, f1E0, f1E4; u8 f1E8, f1E9; u8 pad2[0x22];
    s32 f20C, f210, f214, f218, f21C;
} Obj;

void sub_0800DBA0(void *, s32);
void sub_0800DCFC(void *, s32);
s32 sub_08014BE8(s32, s32, s32, s32);
s32 sub_08014E08(void);
s32 sub_08014E0C(void *);
s32 sub_08014F20(void);
s32 sub_08019D04();
void sub_0802B1D4(void *, s32);
void *sub_08036DBC(s32);
void sub_0802F9DC(void *, void *, void *, u8, Byte1);
void sub_0802F8F4(void *);

void *sub_0802F5DC(u8 *o, s32 a1, s32 a2, s32 a3, s32 a4, s32 a5, Byte1 a6, s32 a7, s32 a8, Byte1 a9, Byte1 aA) {
    s32 r5, r4, r2;
    s32 v, v2;
    s32 mask, k;
    volatile u16 *p;
    u8 b6, b9, bA;
    Obj *x;
    s32 *q;
    s32 one;

    b6 = a6.b; b9 = a9.b; bA = aA.b;
    sub_0802F9DC(o, a1, a5, b9, (Byte1){bA});
    *(u32 *)o = 0x02005E30;
    x = (Obj *)o;
    x->f1E0 = a8;
    x->f1E4 = a8;
    x->f1E8 = b6;
    x->f1E9 = 0;
    x->f210 = a1;
    x->f214 = a2;
    x->f218 = a3;
    x->f21C = a4;
    r5 = sub_08014E0C(sub_08014F20());
    sub_08014F20();
    r4 = sub_08014E08();
    r2 = sub_08014BE8(sub_08014F20(), r5, r4, 0);
    *(u32 *)(o + 0x1DC) = a7 * r2;
    one = 1;
    q = (s32 *)(o + 0x1A4);
    *q = one;
    q[-1] = one;
    if (r2 == 2) {
        sub_0802B1D4(*(void **)(o + 0x1C0), a2);
    } else if (r2 > 2) {
        sub_0802B1D4(*(void **)(o + 0x1C0), a3);
    }
    if (*(u8 *)(o + 0x1E8) != 0) {
        sub_08036DBC(0x30);
        sub_0800DBA0(o, sub_08019D04());
        v = *(u8 *)(o + 0x15C);
        v2 = (v & -3) | 2;
        v = v2 & -5;
        *(u8 *)(o + 0x15C) = v;
        sub_0800DCFC(o, 0x3F);
        sub_0802F8F4(o);
    } else {
        v = *(u8 *)(o + 0x15C);
        v2 = v & -3;
        v = v2 & -5;
        *(u8 *)(o + 0x15C) = v;
    }
    mask = 0xFFFF;
    k = 15;
    p = (volatile u16 *)(o + 0x1EA);
    do {
        p[0] |= mask; p[1] |= mask; p[2] |= mask; p[3] |= mask;
        p[4] |= mask; p[5] |= mask; p[6] |= mask; p[7] |= mask;
        p += 8;
        k -= 8;
    } while (k >= 0);
    *(u32 *)(o + 0x20C) = 0;
    return o;
}
