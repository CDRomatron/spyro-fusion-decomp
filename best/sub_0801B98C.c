typedef struct {
    u32 key;
    s32 slot;
    s32 left;
    s32 right;
} PalNode;
typedef struct { s32 *list; s32 cap; s32 count; } FreeList;
typedef struct {
    PalNode nodes[16];
    s32 count;
    FreeList free;
    s32 dest;
    void *src[16];
    void *cur[16];
} PalCache;
void sub_080179E0(FreeList *, s32);
void sub_0801B740(PalCache *, s32, void *);
static inline void TreeLink(PalCache *c, u32 key)
{
    s32 j = 0;
    while (j < c->count) {
        if (key == c->nodes[j].key) break;
        if (key < c->nodes[j].key) {
            if (c->nodes[j].left == 0) { c->nodes[j].left = c->count; break; }
            j = c->nodes[j].left;
        } else {
            if (c->nodes[j].right == 0) { c->nodes[j].right = c->count; break; }
            j = c->nodes[j].right;
        }
    }
}
void sub_0801B98C(PalCache *c, u8 *src, s32 first, s32 n)
{
    s32 i = 0;
    s32 zero = 0;
    s32 *fc = &c->free.count;
    for (; i < n; i++) {
        u8 *pal = src + i * 32;
        s32 slot = i + first;
        c->cur[slot] = zero;
        if (c->src[slot] != 0) {
            if (c->free.count < c->free.cap) {
                s32 k = *fc;
                c->free.list[k] = slot;
                *fc = k + 1;
            }
            c->src[slot] = zero;
        }
        sub_080179E0(&c->free, slot);
        TreeLink(c, (u32)pal);
        if (c->count <= 15) {
            PalNode *nd = &c->nodes[c->count];
            c->count++;
            nd->key = (u32)pal;
            nd->slot = slot;
            nd->left = zero;
            nd->right = zero;
        }
        sub_0801B740(c, slot, pal);
        c->cur[slot] = pal;
    }
}
