typedef struct { s32 x; s32 y; } Vec2i;
typedef struct { u8 pad[0x24]; u8 vis; } Elem;
typedef struct { u8 pad[4]; Vec2i pos; } Node;
struct VEnt1 { s16 adj; s16 pad; void (*fn)(void *); };
typedef struct {
    u8 pad[0x38];
    u8 x38;
    u8 pad39[3];
    u8 *x3C;
    u8 pad40[4];
    s32 x44;
    u8 pad48[0x14];
    Node **x5C;
    u8 pad60[4];
    Elem *x64;
    Elem *x68;
    Elem *x6C;
    Elem *x70;
    u8 pad74[0x80];
    s32 xF4;
    s32 xF8;
    s32 xFC;
} Obj;

extern Vec2i D_0803CAF4;
extern void sub_08019870(void);
extern void LayoutGridElements(Obj *);

static inline void SetVis(Elem *e, u8 v) { e->vis = v; }
static inline void SetPos(Node *n, Vec2i p) { n->pos = p; }

void sub_08007984(Obj *o) {
    u8 v;
    sub_08019870();
    v = o->x38;
    if (v) {
        Vec2i t = D_0803CAF4;
        o->x5C[o->x44]->pos = t;
        SetVis(o->x64, 1);
        SetVis(o->x68, 1);
        if (o->x3C) {
            struct VEnt1 *e = (struct VEnt1 *)(*(u8 **)o->x3C + 0x10);
            e->fn(o->x3C + e->adj);
        }
    } else {
        LayoutGridElements(o);
        SetVis(o->x64, v);
        SetVis(o->x68, v);
    }
    SetVis(o->x6C, o->xF4 == 0 || o->x38);
    SetVis(o->x70, o->xF4 + 3 >= o->xFC || o->x38);
}
