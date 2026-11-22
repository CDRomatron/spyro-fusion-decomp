struct VtEntry { s16 delta; s16 idx; u32 fn; };
struct Node { u8 pad[0x28]; u8 flag; u8 pad2[7]; struct VtEntry *vt; };
struct Obj { struct VtEntry *vt; u8 pad[0x174]; s32 x; s32 y; u8 pad2[0x40]; struct Node *node; u8 pad3[0xB0]; struct Obj *child; };
extern void sub_0800027C(void *, u8, u32);
extern void sub_08000278(void *, u32);
static inline void SetPos(struct Obj *c, s32 x, s32 y) {
    c->x = x;
    c->y = y;
}
static inline void SyncChild(struct Obj *o) {
    s32 x = o->x;
    s32 y = o->y;
    SetPos(o->child, x, y);
}
static inline void Notify(struct Obj *c, u8 fl) {
    struct Node *n = c->node;
    struct VtEntry *e = &n->vt[3];
    sub_0800027C((u8 *)n + e->delta, fl, e->fn);
}
static inline void Update(struct Obj *c) {
    struct VtEntry *e = &c->vt[2];
    sub_08000278((u8 *)c + e->delta, e->fn);
}
void sub_0802B9D0(struct Obj *o) {
    SyncChild(o);
    Notify(o->child, o->node->flag);
    Update(o->child);
}
