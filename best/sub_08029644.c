void _call_via_r1(void *, void *);
void sub_08019870(void *);

static inline void CallVt(u8 *o) {
    u8 *e = *(u8 **)o;
    _call_via_r1(o + *(s16 *)(e + 0x10), *(void **)(e + 0x14));
}

struct P296 { u8 pad[4]; s32 a, b; };
struct XY296 { s32 x, y; };
void sub_08029644(u8 *arg0) {
    struct XY296 xy;
    s32 v;
    struct P296 *p;

    xy = *(struct XY296 *)0x0805F110;
    v = *(s32 *)(arg0 + 0x48);
    if (v < 0) v += 0xF;
    p = *(struct P296 **)(arg0 + 0x38);
    p->a = xy.x + ((v >> 4) * 4);
    p->b = xy.y;

    xy = *(struct XY296 *)0x0805F120;
    v = *(s32 *)(arg0 + 0x4C);
    if (v < 0) v += 0xF;
    p = *(struct P296 **)(arg0 + 0x3C);
    p->a = xy.x + ((v >> 4) * 4);
    p->b = xy.y;

    CallVt(*(u8 **)(arg0 + 0x3C));
    CallVt(*(u8 **)(arg0 + 0x38));
    CallVt(*(u8 **)(arg0 + 0x44));
    CallVt(*(u8 **)(arg0 + 0x40));
    sub_08019870(arg0);
}
