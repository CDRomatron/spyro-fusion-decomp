typedef struct E534 { u8 pad00[0xD]; u8 idx; u8 pad0E[0x3A]; } E534;
typedef struct S534 { u8 pad00[0x20]; E534 *arr; u8 *src; u8 pad28[0x24]; } S534;
typedef struct G534 {
    u8 pad00[0x18];
    S534 *slots[2];
    s32 cur;
    u8 pad24[0x5C];
    u8 *ptr;
    s32 rem;
} G534;
extern G534 *gGaxStateOv1;
void updateGaxMixModeOverlay1(void);

static inline void *Alloc534(s32 size) {
    u8 *p;
    G534 *g = gGaxStateOv1;
    if ((u32)g->ptr & 3) {
        u8 *a = (u8 *)(((u32)g->ptr + 4) & ~3);
        s32 d = a - g->ptr;
        g->ptr = a;
        g->rem -= d;
    }
    gGaxStateOv1->rem -= size;
    p = gGaxStateOv1->ptr;
    gGaxStateOv1->ptr += size;
    return p;
}

/**
 * Allocates and initializes the current GAX player slot for the given song data.
 */
void initGaxPlayerSlotOverlay1(u8 *song)
{
    u8 voiceCount = song[0];
    s32 i;

    gGaxStateOv1->slots[gGaxStateOv1->cur] = Alloc534(sizeof(S534));
    gGaxStateOv1->slots[gGaxStateOv1->cur]->arr = Alloc534(voiceCount * sizeof(E534));
    gGaxStateOv1->slots[gGaxStateOv1->cur]->src = song;
    for (i = 0; i < voiceCount; i++)
        gGaxStateOv1->slots[gGaxStateOv1->cur]->arr[i].idx = i;
    updateGaxMixModeOverlay1();
}
