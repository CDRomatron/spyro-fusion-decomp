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
extern G534 *gMpGaxState;
void updateGaxMixModeMp(void);

static inline void *Alloc534(s32 size) {
    u8 *p;
    G534 *g = gMpGaxState;
    if ((u32)g->ptr & 3) {
        u8 *a = (u8 *)(((u32)g->ptr + 4) & ~3);
        s32 d = a - g->ptr;
        g->ptr = a;
        g->rem -= d;
    }
    gMpGaxState->rem -= size;
    p = gMpGaxState->ptr;
    gMpGaxState->ptr += size;
    return p;
}

/**
 * Allocates and initializes the current GAX player slot for the given song data (MP overlay).
 */
void initGaxPlayerSlotMp(u8 *song)
{
    u8 voiceCount = song[0];
    s32 i;

    gMpGaxState->slots[gMpGaxState->cur] = Alloc534(sizeof(S534));
    gMpGaxState->slots[gMpGaxState->cur]->arr = Alloc534(voiceCount * sizeof(E534));
    gMpGaxState->slots[gMpGaxState->cur]->src = song;
    for (i = 0; i < voiceCount; i++)
        gMpGaxState->slots[gMpGaxState->cur]->arr[i].idx = i;
    updateGaxMixModeMp();
}
