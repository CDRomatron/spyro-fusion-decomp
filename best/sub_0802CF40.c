typedef struct { u8 b; } __attribute__((packed)) Byte1;
typedef struct { s32 x, y; } V2;
typedef struct { s32 x, y, z; } Tri;
extern u8 D_020057C0[];
void sub_0801C5A0(void *, s32, s32, s32, Byte1, Byte1, Byte1);
void sub_0803BCFC(void *, s32, s32);
void sub_0803BC14(void *, void *, s32);
void sub_0800032C(void *, void *);
void sub_0801D3A0(void *, s32);
V2 *sub_0802C9A4(void *);
void sub_0802CE98(void *);

typedef struct {
    void *vt;
    u8 pad4[0x1BC - 4];
    u8 *m1BC;
    u8 pad1C0[0x258 - 0x1C0];
    s32 m258, m25C, m260, m264;
    V2 m268;
    s32 m270;
} Obj;

Obj *sub_0802CF40(Obj *o, s32 a1, s32 a2, s32 a3, Byte1 b, Byte1 c, s32 d) {
    Tri buf[2];
    Tri *t;
    u8 bb = b.b;
    u8 cc = c.b;
    Byte1 one;
    one.b = 1;
    sub_0801C5A0(o, a1, a2, a3, (Byte1){bb}, (Byte1){cc}, one);
    o->vt = D_020057C0;
    o->m270 = d;
    t = &buf[1];
    o->m264 = 0;
    o->m260 = 0;
    o->m25C = 0;
    o->m258 = 0;
    sub_0803BCFC(t, 0, 12);
    buf[1].x = -o->m270;
    buf[1].y = o->m270;
    buf[1].z = -o->m270;
    sub_0803BC14(&buf[0], t, 12);
    sub_0800032C(o->m1BC + 0x18, &buf[0]);
    sub_0801D3A0(o, 4);
    o->m268 = *sub_0802C9A4(o);
    sub_0802CE98(o);
    return o;
}
