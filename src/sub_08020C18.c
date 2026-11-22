struct VtEntry { s16 delta; s16 idx; void (*fn)(void *); };
struct Obj { struct VtEntry *vt; u8 pad[0x174]; s32 x; s32 y; u8 pad2[0xD8]; struct Obj *child; };
static inline void SetPos(struct Obj *c, s32 x, s32 y) {
    c->x = x;
    c->y = y;
}
void sub_08020C18(struct Obj *o) {
    struct VtEntry *e;
    s32 x = o->x;
    s32 y = o->y;
    SetPos(o->child, x, y);
    e = &o->child->vt[2];
    e->fn((u8 *)o->child + e->delta);
}
