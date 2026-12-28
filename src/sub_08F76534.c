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
extern G534 *D_030031B4;
void sub_08F76438(void);

static inline void *Alloc534(s32 size) {
    u8 *p;
    G534 *g = D_030031B4;
    if ((u32)g->ptr & 3) {
        u8 *a = (u8 *)(((u32)g->ptr + 4) & ~3);
        s32 d = a - g->ptr;
        g->ptr = a;
        g->rem -= d;
    }
    D_030031B4->rem -= size;
    p = D_030031B4->ptr;
    D_030031B4->ptr += size;
    return p;
}

void sub_08F76534(u8 *arg0) {
    u8 n = arg0[0];
    s32 i;

    D_030031B4->slots[D_030031B4->cur] = Alloc534(sizeof(S534));
    D_030031B4->slots[D_030031B4->cur]->arr = Alloc534(n * sizeof(E534));
    D_030031B4->slots[D_030031B4->cur]->src = arg0;
    for (i = 0; i < n; i++)
        D_030031B4->slots[D_030031B4->cur]->arr[i].idx = i;
    sub_08F76438();
}
