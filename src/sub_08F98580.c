/* identical to sub_08F76534 (matched), with its names changed by decompdecomp */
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
extern G534 *D_03002EFC;
void sub_08F98484(void);

static inline void *Alloc534(s32 size) {
    u8 *p;
    G534 *g = D_03002EFC;
    if ((u32)g->ptr & 3) {
        u8 *a = (u8 *)(((u32)g->ptr + 4) & ~3);
        s32 d = a - g->ptr;
        g->ptr = a;
        g->rem -= d;
    }
    D_03002EFC->rem -= size;
    p = D_03002EFC->ptr;
    D_03002EFC->ptr += size;
    return p;
}

void sub_08F98580(u8 *arg0) {
    u8 n = arg0[0];
    s32 i;

    D_03002EFC->slots[D_03002EFC->cur] = Alloc534(sizeof(S534));
    D_03002EFC->slots[D_03002EFC->cur]->arr = Alloc534(n * sizeof(E534));
    D_03002EFC->slots[D_03002EFC->cur]->src = arg0;
    for (i = 0; i < n; i++)
        D_03002EFC->slots[D_03002EFC->cur]->arr[i].idx = i;
    sub_08F98484();
}
