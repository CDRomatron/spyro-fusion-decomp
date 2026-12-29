struct S980 { u8 pad[0x2E8]; s32 a; s32 b; s32 c; s32 d; u8 pad2[4]; u8 flag; };
s32 sub_08035980(struct S980 *o) {
    s32 r = 0;
    if (o->flag != 0 && o->c < o->a && o->d < o->b)
        r = 1;
    return r;
}

extern u8 D_02006610[];
void sub_0800027C(void *, s32, s32);
void sub_0801FA3C(void *);
void sub_080304D0(void *, s32);
static inline void CallV(void *v, void *p) {
    sub_0800027C(p + ((s16 *)v)[4], 3, *(s32 *)((u8 *)v + 0xC));
}
void sub_08035840(u8 *o, s32 a) {
    void *p;
    *(void **)o = D_02006610;
    p = *(void **)(o + 0x1F4);
    if (p != NULL) CallV(*(void **)p, p);
    p = *(void **)(o + 0x1F8);
    if (p != NULL) CallV(*(void **)p, p);
    sub_0801FA3C(o);
    sub_080304D0(o, a);
}

extern u8 D_082E6714[], D_082E672C[], D_082E6744[], D_082E675C[], D_082E6774[];
u8 *sub_080357F0(s32 a, s32 n) {
    switch (n) {
    case 0: return D_082E6714;
    case 1: return D_082E672C;
    case 2: return D_082E6744;
    case 3: return D_082E675C;
    case 4: return D_082E6774;
    default: return D_082E675C;
    }
}

void sub_08000278(void *, s32);
void drawLevelObject(void *);
void drawGateBase(u8 *o) {
    void *p;
    void *v;
    p = *(void **)(o + 0x1F8);
    if (p != NULL && o[0x1F0] != 0) {
        v = *(void **)p;
        sub_08000278(p + ((s16 *)v)[0xC], *(s32 *)((u8 *)v + 0x1C));
    }
    p = *(void **)(o + 0x1F4);
    if (p != NULL && *(u8 *)((u8 *)p + 0x10) != 0) {
        v = *(void **)p;
        sub_08000278(p + ((s16 *)v)[0xC], *(s32 *)((u8 *)v + 0x1C));
    }
    drawLevelObject(o);
}
