struct VEnt1 { s16 adj; s16 pad; void (*fn)(void *, u8); };
struct VEnt0 { s16 adj; s16 pad; void (*fn)(void *); };
typedef struct { s32 x, y; } V2s;
typedef struct Obj {
    u8 pad0[0x178];
    V2s pos;
    u8 pad1[0x1C0 - 0x180];
    u8 *sub;
    u8 pad2[0x25C - 0x1C4];
    struct Obj *child;
} Obj;
extern s32 sub_08029C8C(void);
extern void sub_08029B0C(s32, void *, s32);
extern s32 D_020071FC;
extern u8 D_080E8A98[];

static inline void SetPos(V2s v, Obj *p) { p->pos.x = v.x; p->pos.y = v.y; }

void sub_0801DBA4(Obj *o) {
    u8 *s;
    Obj *p;
    u8 fl;
    struct VEnt1 *e1;
    struct VEnt0 *e0;

    SetPos(o->pos, o->child);
    fl = o->sub[0x28];
    s = o->child->sub;
    e1 = (struct VEnt1 *)(*(u8 **)(s + 0x30) + 0x18);
    e1->fn(s + e1->adj, fl);
    p = o->child;
    e0 = (struct VEnt0 *)(*(u8 **)p + 0x10);
    e0->fn((u8 *)p + e0->adj);
    if ((D_020071FC & 0x1F) == 0) {
        sub_08029B0C(sub_08029C8C(), D_080E8A98, 0x100);
    }
}
