typedef struct { u8 pad[0x3C]; u8 strict; } GaxDbg;
typedef struct { u8 pad[0xD]; u8 index; u8 pad2[0x48 - 0xE]; } GaxVoice;
typedef struct {
    u8 pad[0x20];
    GaxVoice *voices;   /* 20 */
    u8 *song;           /* 24 */
    s32 v28;            /* 28 */
    s32 vol[3];         /* 2C */
    s32 v38[3];         /* 38 */
    s32 sum;            /* 44 */
} GaxChan;
typedef struct {
    u8 pad0[4];
    GaxDbg *dbg;        /* 04 */
    u8 pad8[0x10];
    GaxChan *ch[2];     /* 18 */
    s32 cur;            /* 20 */
    u16 *rate;          /* 24 */
    u8 pad28[0x34];
    u8 b5C;             /* 5C */
    u8 pad5D[0x23];
    u8 *ptr;            /* 80 */
    u32 left;           /* 84 */
} GaxState;

extern GaxState *D_0200AEBC;
extern u8 D_08FB3C84[];
extern u8 D_08FB3C90[];
s32 sub_08000254(s32, s32);
void sub_08037184(void);
void sub_080386CC(u8 *, u8 *);

static inline void *GaxAlloc(u32 size) {
    u8 *p;
    if ((u32)D_0200AEBC->ptr & 3) {
        u8 *a = (u8 *)(((u32)D_0200AEBC->ptr + 4) & ~3);
        u32 d = a - D_0200AEBC->ptr;
        D_0200AEBC->ptr = a;
        D_0200AEBC->left -= d;
    }
    if (D_0200AEBC->dbg->strict && size > D_0200AEBC->left)
        sub_080386CC(D_08FB3C84, D_08FB3C90);
    D_0200AEBC->left -= size;
    p = D_0200AEBC->ptr;
    D_0200AEBC->ptr = p + size;
    return p;
}

void sub_08037280(u8 *song) {
    s32 count = song[0];
    s32 i, sum;
    s32 *pa, *pb;

    D_0200AEBC->ch[D_0200AEBC->cur] = GaxAlloc(0x4C);
    D_0200AEBC->ch[D_0200AEBC->cur]->voices = GaxAlloc(count * sizeof(GaxVoice));
    D_0200AEBC->ch[D_0200AEBC->cur]->song = song;
    for (i = 0; i < count; i++)
        D_0200AEBC->ch[D_0200AEBC->cur]->voices[i].index = i;
    if (D_0200AEBC->b5C) {
        sum = 0;
        D_0200AEBC->ch[D_0200AEBC->cur]->v28 = *(s32 *)(song + 0xA0);
        pa = (s32 *)(song + 0xA4);
        pb = (s32 *)(song + 0xB0);
        for (i = 0; i <= 2; i++) {
            GaxState *g = D_0200AEBC;
            s32 *dst = &g->ch[g->cur]->vol[i];
            *dst = sub_08000254(*pa++ * g->rate[1], 1000) * 2;
            g->ch[g->cur]->v38[i] = *pb;
            sum += *pb++;
        }
        D_0200AEBC->ch[D_0200AEBC->cur]->sum = sum;
    }
    sub_08037184();
}
