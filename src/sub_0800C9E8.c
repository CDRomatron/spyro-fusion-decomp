typedef struct { s32 x, y; u32 w, h; } RectU;
typedef struct { u8 pad[4]; u8 w; u8 h; } Size170;
struct VEnt { s16 adj; s16 pad; void (*fn)(void *); };
typedef struct {
    u8 *vt;
    u8 pad4[0x158];
    u8 b0 : 1;
    u8 b1 : 1;
    u8 b2 : 1;
    u8 pad15D[0xF];
    s32 mode;
    Size170 size;
    s32 x;
    s32 y;
} ObjC9E8;
extern void memcpy(void *, void *, s32);
extern u8 isOnGround(void *);
extern void setObjectPreviousBounds(void *, void *);

static inline void VCall(ObjC9E8 *o, s32 off) {
    struct VEnt *e = (struct VEnt *)(o->vt + off);
    e->fn((u8 *)o + e->adj);
}

void sub_0800C9E8(ObjC9E8 *o)
{
    RectU r;
    Size170 *s;
    s32 rx, ry, m;
    u32 w, h;
    u8 *f = (u8 *)o + 0x15C;
    if ((s32)(*f << 0x1D) < 0) VCall(o, 0xB0);
    if ((s32)(*f << 0x1E) < 0) VCall(o, 0x88);
    m = isOnGround(o);
    if (m != 0) m = 3;
    o->mode = m;
    if (m != 0) h = 0;
    rx = o->x;
    s = &o->size;
    w = s->w << 8;
    rx -= w / 2;
    ry = o->y;
    h = s->h << 8;
    ry -= h / 2;
    r.x = rx;
    r.y = ry;
    r.w = w;
    r.h = h;
    memcpy(&r, &r, 0x10);
    setObjectPreviousBounds(o, &r);
}
