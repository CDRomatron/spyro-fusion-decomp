typedef struct { s32 x0, x4; } Pair;
extern Pair D_0805F03C;
s32 sub_08000222(void);
s32 sub_0800025C(s32, s32);
s32 sub_0800026A(s32, s32);
void sub_080017B4(void *, s32);
s32 sub_08001784(void *);
s32 *sub_08001898(void *);
void sub_08027378(u8 *o, u8 *a) {
    volatile s32 *sp0 = (s32 *)(o + 0x1E4);
    volatile s32 *sp4 = (s32 *)(o + 0x1E8);
    s32 r4 = *sp0, r5 = *sp4;
    s32 r10 = *(s32 *)(sub_08001898(a) + 4);
    s32 sel = *(s32 *)(o + 0x22C);
    u8 *r9;
    s32 *v;
    switch (sel) {
    case 0:
        v = sub_08001898(a);
        { s32 t = *(s32 *)(sub_08001898(a) + 4);
          if (t < 0) t = -t;
          *(s32 *)(v + 4) = t; }
        { s32 off = *(s32 *)(a + 0x178) - r4;
          if (off < 0) off += 7;
          *(s32 *)sub_08001898(a) += off >> 3; }
        break;
    case 1:
        v = sub_08001898(a);
        { s32 t = *(s32 *)sub_08001898(a);
          if (t < 0) t = -t;
          *(s32 *)v = t; }
        { s32 off = *(s32 *)(a + 0x17C) - r5;
          if (off < 0) off += 7;
          *(s32 *)(sub_08001898(a) + 4) += off >> 3; }
        break;
    case 2:
        v = sub_08001898(a);
        { s32 t = *(s32 *)(sub_08001898(a) + 4);
          if (t < 0) t = -t;
          *(s32 *)(v + 4) = t; }
        { s32 off = *(s32 *)(a + 0x178) - r4;
          if (off < 0) off += 7;
          *(s32 *)sub_08001898(a) += off >> 3; }
        break;
    case 3:
        v = sub_08001898(a);
        { s32 t = *(s32 *)sub_08001898(a);
          if (t < 0) t = -t;
          *(s32 *)v = t; }
        { s32 off = *(s32 *)(a + 0x17C) - r5;
          if (off < 0) off += 7;
          *(s32 *)(sub_08001898(a) + 4) += off >> 3; }
        break;
    default:
        break;
    }
    r9 = a + 0x178;
    if (*(s32 *)sub_08001898(a) == 0) {
        s32 off = *(s32 *)r9 - r4;
        if (off < 0) off += 7;
        *(s32 *)sub_08001898(a) = off >> 3;
    }
    if (*(s32 *)(sub_08001898(a) + 4) == 0) {
        s32 off = *(s32 *)(r9 + 4) - r5;
        if (off < 0) off += 7;
        *(s32 *)(sub_08001898(a) + 4) = off >> 3;
    }
    if (r10 > 0 && o[0x255] == 0) {
        v = sub_08001898(a);
        *(s32 *)v = *(s32 *)v - 0xC8 + sub_0800026A(sub_08000222(), 0x190);
    }
    for (;;) {
        s32 dx = *(s32 *)r9 - *sp0;
        s32 d2x = dx * dx;
        s32 dy = *(s32 *)(r9 + 4) - *sp4;
        s32 d2y = dy * dy;
        s32 ok;
        if (d2x < 0 || d2y < 0) ok = 0;
        else {
            s32 sum = sub_0800025C(d2x, D_0805F03C.x0) + sub_0800025C(d2y, D_0805F03C.x4);
            ok = (sum <= 0x10000);
        }
        if (!ok) break;
        { s32 *v1 = sub_08001898(a);
          s32 *v2 = sub_08001898(a);
          s32 nv = *(s32 *)r9 + *(s32 *)v1;
          s32 ny = *(s32 *)(r9 + 4) + *(s32 *)(v2 + 4);
          *(s32 *)r9 = nv;
          *(s32 *)(a + 0x17C) = ny; }
    }
    sub_080017B4(a, sub_08001784(a));
}
