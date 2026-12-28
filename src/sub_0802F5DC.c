/* identical to sub_08016644 (matched), with its names changed by decompdecomp */
typedef struct { u8 b; } __attribute__((packed)) Byte1;
typedef struct {
    void *vt;
    u8 pad4[0x158];
    u8 b0 : 1;
    u8 b1 : 1;
    u8 b2 : 1;
    u8 b3 : 5;
    u8 pad15D[0x43];
    s32 f1A0;
    s32 f1A4;
    u8 pad1A8[0x18];
    void *f1C0;
    u8 pad1C4[0x18];
    s32 f1DC;
    s32 f1E0;
    s32 f1E4;
    u8 f1E8;
    u8 f1E9;
    u16 f1EA[16];
    s32 f20C;
    void *f210;
    void *f214;
    void *f218;
    void *f21C;
} Obj;

extern u8 D_02005E30[];
void *sub_0802F9DC(Obj *o, void *a1, void *pos, u8 a3, Byte1 a4);
void *sub_08014F20(void);
s32 sub_08014E0C(void *);
s32 sub_08014E08(void *);
s32 sub_08014BE8(void *, s32, s32, u8);
void sub_0802B1D4(void *, void *);
void *sub_08036DBC(s32);
void *sub_08019D04(void *);
void sub_0800DBA0(Obj *, void *);
void sub_0800DCFC(Obj *, u32);
void sub_0802F8F4(Obj *);

Obj *sub_0802F5DC(Obj *o, void *a1, void *a2, void *a3, void *a4, void *a5, Byte1 a6, s32 a7, s32 a8, Byte1 a9, Byte1 aA)
{
    u8 b6 = a6.b;
    u8 b9 = a9.b;
    u8 bA = aA.b;
    s32 x, y, n;
    s32 i;
    s32 one;

    sub_0802F9DC(o, a1, a5, b9, (Byte1){bA});
    o->vt = D_02005E30;
    o->f1E0 = a8;
    o->f1E4 = a8;
    o->f1E8 = b6;
    o->f1E9 = 0;
    o->f210 = a1;
    o->f214 = a2;
    o->f218 = a3;
    o->f21C = a4;
    x = sub_08014E0C(sub_08014F20());
    y = sub_08014E08(sub_08014F20());
    n = sub_08014BE8(sub_08014F20(), x, y, 0);
    o->f1DC = a7 * n;
    one = 1;
    o->f1A4 = one;
    o->f1A0 = one;
    if (n == 2)
        sub_0802B1D4(o->f1C0, a2);
    else if (n > 2)
        sub_0802B1D4(o->f1C0, a3);
    if (o->f1E8) {
        s32 on = 1;
        sub_0800DBA0(o, sub_08019D04(sub_08036DBC(0x30)));
        o->b1 = on;
        o->b2 = 0;
        sub_0800DCFC(o, 0x3F);
        sub_0802F8F4(o);
    } else {
        o->b1 = 0;
        o->b2 = 0;
    }
    for (i = 0; i < 16; i++)
        o->f1EA[i] |= 0xFFFF;
    o->f20C = 0;
    return o;
}
