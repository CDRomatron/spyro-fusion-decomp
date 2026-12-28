struct Arg { u32 flags; u32 f4; u8 f8:1; };
struct Fl { u8 x0:1; u8 x1:1; u8 x2:1; u8 x3:1; u8 x4:4; };

#define MIN(a, b) ((a) < (b) ? (a) : (b))

void sub_08027288(u8 *a, struct Arg *b) {
    u32 flags = b->flags;
    s32 r6 = 0, r5 = 0, r3;
    if ((a[0x255] == 0) && (a[0x254] == 0)) {
        u32 v;
        struct Fl *fl;
        if (!((u8)flags & 2)) {
            u32 s = flags >> 8;
            u32 h = 3;
            h &= s;
            if (h)
                r6 = 0x50;
        }
        v = b->f8;
        fl = (struct Fl *)(a + 0x238);
        fl->x1 = v;
        fl->x3 = (flags << 30) >> 31;
    }
    if ((u8)flags & 0x20) r5 = -0xA0;
    if (flags & 0x10) r5 = 0xA0;
    r3 = 0;
    if (r5 != 0) {
        r3 = (r5 + r6) >> 1;
    } else {
        s32 x = *(s32 *)(a + 0x234);
        if (x != 0) {
            s32 y = -x;
            if (y < 0) y += 3;
            r3 = y >> 2;
            if (r3 == 0) {
                r3 = -1;
                if (x < 0) r3 = 1;
            }
        }
    }
    {
        s32 lim = (r6 != 0) ? 0xF0 : 0xA0;
        s32 *pv = (s32 *)(a + 0x234);
        s32 lo = -lim;
        s32 t = *pv + r3;
        s32 y;
        if (t < lo) t = lo;
        y = t;
        if (y > lim) y = lim;
        *pv = y;
        t = *(s32 *)(a + 0x230) + y;
        if (t < 0) t = 0;
        t = MIN(t, 0x2000);
        *(s32 *)(a + 0x230) = t;
    }
}
