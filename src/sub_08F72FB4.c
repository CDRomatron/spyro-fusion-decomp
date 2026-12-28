typedef struct {
    u16 b0:1;
    u16 b1:1;
    u16 b2:2;
    u16 right:1;
    u16 left:1;
    u16 b6:2;
    u16 r:1;
    u16 l:1;
    u32 rest:22;
} Keys;

typedef struct {
    Keys keys;
    u32 pad4;
    u8 b0:1;
    u8 rest:7;
} Input;

typedef struct {
    u8 b0:1;
    u8 f1:1;
    u8 b2:1;
    u8 f3:1;
    u8 state:4;
} Flags;

typedef struct {
    u8 pad[0x54];
    s32 pos;
    volatile s32 vel;
    Flags flags;
} Obj;

static inline u32 Held(u16 k, u16 mask) { return k & mask; }

void sub_08F72FB4(Obj *o, Input *in) {
    Keys k = in->keys;
    Flags *f = &o->flags;
    s32 mode = *(u8 *)f & 0xF0;
    s32 mode2;
    s32 dx, dy, acc, slow, lim;

    if (mode == 0x60) {
        u32 a = k.l;
        u32 b;
        k.l = k.r;
        k.r = a;
        b = k.left;
        k.left = k.right;
        k.right = b;
    }
    dx = 0;
    dy = 0;
    if (mode != 0x30 && mode != 0x10) {
        if (k.left != 0)
            dx = -0xA0;
        if (k.right)
            dx = 0xA0;
        if (k.r || k.l) {
            dy = 0x50;
            if (dx < 0)
                dy = -0x50;
        }
        f->f1 = in->b0;
        f->f3 = k.b1;
    }
    mode2 = *(u8 *)&o->flags & 0xF0;
    if (mode2 == 0x40) {
        dx = dx * 3 / 2;
        dy = dy * 3 / 2;
    }
    acc = 0;
    slow = 0;
    if (mode2 == 0x50)
        slow = 1;
    if (dx != 0) {
        s32 s = dx + dy;
        s32 t;
        if (slow)
            t = s / 8;
        else
            t = s / 2;
        acc = t;
    } else {
        s32 w = o->vel;
        if (w != 0) {
            s32 s = -w;
            s32 t;
            if (slow)
                t = s / 128;
            else
                t = s / 4;
            acc = t;
            if (acc == 0) {
                acc = -1;
                if (w < 0)
                    acc = 1;
            }
        }
    }
    lim = 0xA0;
    if (dy != 0)
        lim = 0xF0;
    {
        s32 lo = -lim;
        s32 t = o->vel + acc;
        s32 v;
        s32 p;
        if (t < lo)
            t = lo;
        v = t;
        if (v > lim)
            v = lim;
        o->vel = v;
        p = o->pos + v;
        if (p < 0)
            p = 0;
        if (p > 0x2000)
            p = 0x2000;
        o->pos = p;
    }
}
