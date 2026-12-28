typedef struct { u8 pad[0xE]; u16 flags; u8 pad2[0x2C]; u8 strict; u8 f3D; u8 f3E; } GaxDbg;
typedef struct { u8 pad[0x18]; u8 f18; } GaxCh;
typedef struct {
    u32 magic;
    GaxDbg *dbg;
    u8 pad08[0x10];
    GaxCh *ch[2];
    s32 cur;
    u8 pad24[4];
    void *h28;
    u8 pad2C[0x28];
    s32 f54;
    u8 pad58[2];
    u8 f5A;
    u8 pad5B[0x1D];
    u8 *f78;
    s32 f7C;
    u8 *f80;
    s32 f84;
} GaxState;

extern GaxState *D_0200AEBC;
extern u8 D_08FB3D44[];
extern u8 D_08FB3D50[];
void sub_08037280(s32);
void sub_08037504(void);
void sub_080386CC(void *, void *);
void sub_0803B2F4(void *, void *, u32);

static inline void Clear(u8 *p, s32 n) {
    vu32 w;
    s32 v;

    while ((u32)p & 3) {
        *p++ = 0;
        n--;
    }
    w = 0;
    v = n & -0x20;
    sub_0803B2F4((void *)&w, p, ((u32)(v / 4 << 11) >> 11) | 0x01000000);
    {
        u8 *q = p + v;
        s32 rest = n - v;
        s32 i;
        for (i = 0; i < rest; i++)
            *q++ = 0;
    }
}

s32 sub_08037EB4(s32 arg0) {
    D_0200AEBC->f80 = D_0200AEBC->f78;
    D_0200AEBC->f84 = D_0200AEBC->f7C;
    if (D_0200AEBC->dbg->flags & 0x10) {
        if (D_0200AEBC->dbg->strict != 0)
            sub_080386CC(D_08FB3D44, D_08FB3D50);
        return 0;
    }
    Clear(D_0200AEBC->f80, D_0200AEBC->f84);
    D_0200AEBC->f54 = 0;
    D_0200AEBC->cur = 1;
    *(vu16 *)0x040000C6 = 0x8640;
    *(vu16 *)0x040000C6 = 0x640;
    if (D_0200AEBC->h28 != 0) {
        *(vu16 *)0x040000D2 = 0x8640;
        *(vu16 *)0x040000D2 = 0x640;
    }
    sub_08037280(arg0);
    sub_08037504();
    D_0200AEBC->ch[D_0200AEBC->cur]->f18 = 1;
    D_0200AEBC->dbg->f3D = 0;
    D_0200AEBC->dbg->f3E = 0;
    D_0200AEBC->f5A = 1;
    D_0200AEBC->f54 = 1;
    return 1;
}
