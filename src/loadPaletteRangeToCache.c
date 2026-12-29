typedef struct {
    u8 *key;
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
    u8 *src[16];
    u8 *cur[16];
} PalCache;
void sub_080179E0(FreeList *, s32);
void loadPaletteSlotColors(PalCache *, s32, u8 *);

static inline void FreeList_Push(FreeList *f, s32 v)
{
    if (f->count < f->cap)
        f->list[f->count++] = v;
}

static inline void Tree_Link(PalCache *c, u8 *pal)
{
    s32 j = 0;
    s32 *p;
    s32 v;
    s32 *cnt = &c->count;
    while (j < *cnt) {
        u8 *k = c->nodes[j].key;
        u8 *base;
        s32 off;
        if (pal == k)
            return;
        off = j * 16;
        if (pal < k) {
            base = (u8 *)c + 8;
            p = (s32 *)(base + off);
            v = *p;
            if (v == 0)
                goto set;
            goto next;
        } else {
            base = (u8 *)c + 12;
            p = (s32 *)(base + off);
            v = *p;
            if (v != 0)
                goto next;
        }
    set:
        *p = *cnt;
        return;
    next:
        j = v;
    }
}

/**
 * Loads a range of palette entries into cache slots, updating free/used slot tracking,
 * linking each palette pointer into the cache lookup tree, and uploading the colors.
 */
void loadPaletteRangeToCache(PalCache *cache, u8 *src, s32 firstSlot, s32 count)
{
    s32 i;
    for (i = 0; i < count; i++) {
        u8 *pal = src + i * 32;
        s32 slot = i + firstSlot;
        cache->cur[slot] = 0;
        if (cache->src[slot] != 0) {
            FreeList_Push(&cache->free, slot);
            cache->src[slot] = 0;
        }
        sub_080179E0(&cache->free, slot);
        Tree_Link(cache, pal);
        if (cache->count < 16) {
            PalNode *node = &cache->nodes[cache->count++];
            node->key = pal;
            node->slot = slot;
            node->left = 0;
            node->right = 0;
        }
        loadPaletteSlotColors(cache, slot, pal);
        cache->cur[slot] = pal;
    }
}
