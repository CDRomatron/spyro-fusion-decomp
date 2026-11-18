/* identical to sub_0801855C (matched), with its names changed by decompdecomp */
struct VEntry { s16 delta; s16 pad; void (*fn)(void *); };
typedef struct { u8 active; u8 pad[7]; s32 id; } Sub1C0;
typedef struct { u8 pad[4]; s32 id; } Sub1DC;
typedef struct Obj855C {
    struct VEntry *vt;
    u8 pad[0x158];
    u8 flags;
    u8 pad2[0x63];
    Sub1C0 *a;
    u8 pad3[0x18];
    Sub1DC *b;
} Obj855C;
u8 sub_0800D8EC(Obj855C *);
u8 sub_0800D90C(Obj855C *);
u8 sub_0800D92C(Obj855C *);
u8 sub_0800D94C(Obj855C *);
void sub_0800DBAC(Obj855C *);
void sub_080047CC(Obj855C *o) {
    Sub1C0 *a = o->a;
    s32 id = a->id;
    if (id == o->b->id) {
        if (a->active)
            sub_0800DBAC(o);
    } else if ((o->flags << 27) < 0 || sub_0800D94C(o) || sub_0800D92C(o) || sub_0800D90C(o) || sub_0800D8EC(o)) {
        struct VEntry *e = o->vt;
        e += 25;
        e->fn((u8 *)o + e->delta);
    }
}
