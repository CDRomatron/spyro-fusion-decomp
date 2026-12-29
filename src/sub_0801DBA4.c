struct VtEntry { s16 delta; s16 idx; u32 fn; };
struct Node { u8 pad[0x28]; u8 flag; u8 pad2[7]; struct VtEntry *vt; };
struct Obj { struct VtEntry *vt; u8 pad[0x174]; s32 x; s32 y; u8 pad2[0x40]; struct Node *node; u8 pad3[0x98]; struct Obj *child; };
extern void sub_0800027C(void *, u8, u32);
extern void sub_08000278(void *, u32);
extern s32 getSoundPlayer(void);
extern void playSound(s32, void *, s32);
extern u32 gFrameCounter;
extern u8 D_080E8A98[];
static inline void SetPos(struct Obj *c, s32 x, s32 y) { c->x = x; c->y = y; }
static inline void SyncChild(struct Obj *o) { s32 x = o->x; s32 y = o->y; SetPos(o->child, x, y); }
static inline void Notify(struct Obj *o, u8 fl) { struct Obj *c = o->child; struct Node *n = c->node; struct VtEntry *e = &n->vt[3]; sub_0800027C((u8 *)n + e->delta, fl, e->fn); }
static inline void Update(struct Obj *o) { struct Obj *c = o->child; struct VtEntry *e = &c->vt[2]; sub_08000278((u8 *)c + e->delta, e->fn); }
void sub_0801DBA4(struct Obj *o) {
    SyncChild(o);
    Notify(o, o->node->flag);
    Update(o);
    if ((gFrameCounter & 0x1F) == 0) {
        playSound(getSoundPlayer(), D_080E8A98, 0x100);
    }
}
