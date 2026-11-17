typedef struct {
    u32 key;
    s32 slot;
    s32 left;
    s32 right;
} PalNode;

typedef struct {
    s32 *list;
    s32 cap;
    s32 count;
} FreeList;

typedef struct {
    PalNode nodes[16];  /* 0x000 */
    s32 count;          /* 0x100 */
    FreeList free;      /* 0x104 */
    s32 dest;           /* 0x110 */
    void *src[16];      /* 0x114 */
    void *cur[16];      /* 0x154 */
} PalCache;

void sub_080179E0(FreeList *, s32);
void sub_0801B740(PalCache *, s32, void *);

static inline void PushFree(FreeList *f, s32 *count, s32 v)
{
    if (f->count < f->cap) {
        s32 k = *count;
        f->list[k] = v;
        *count = k + 1;
    }
}

static inline void TreeLink(PalCache *c, u32 key)
{
    s32 j = 0;
    while (j < c->count) {
        if (key == c->nodes[j].key)
            break;
        if (key < c->nodes[j].key) {
            if (c->nodes[j].left == 0) {
                c->nodes[j].left = c->count;
                break;
            }
            j = c->nodes[j].left;
        } else {
            if (c->nodes[j].right == 0) {
                c->nodes[j].right = c->count;
                break;
            }
            j = c->nodes[j].right;
        }
    }
}

void sub_0801B98C(PalCache *c, u8 *src, s32 first, s32 n)
{
    s32 i;
    for (i = 0; i < n; i++) {
        u8 *pal = src + i * 32;
        s32 slot = i + first;
        c->cur[slot] = 0;
        if (c->src[slot] != 0) {
            PushFree(&c->free, &c->free.count, slot);
            c->src[slot] = 0;
        }
        sub_080179E0(&c->free, slot);
        TreeLink(c, (u32)pal);
        if (c->count <= 15) {
            PalNode *nd = &c->nodes[c->count];
            c->count++;
            nd->key = (u32)pal;
            nd->slot = slot;
            nd->left = 0;
            nd->right = 0;
        }
        sub_0801B740(c, slot, pal);
        c->cur[slot] = pal;
    }
}
