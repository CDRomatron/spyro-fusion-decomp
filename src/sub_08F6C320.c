/* identical to sub_0802E4FC (matched), with its names changed by decompdecomp */
extern void *D_030015D8;
extern u8 D_02002028[];
extern u8 gBaseObjectVtable[];
void sub_0801B634(void *);
void sub_08036DB4(void *);
void sub_0801B668(void *);
void sub_08008FDC(void *);
u8 sub_0800DC88(void *, void *);
s32 getGameProgress(void);
s32 getCurrentWorld(void);
u8 isLevelUnlocked(s32, s32, s32);
void sub_08014C70(s32, s32, s32);
void sub_0801FE98(void *, void *);

typedef struct { void *vt; } Base09;

void sub_08008FF0(Base09 *o, s32 flags) {
    o->vt = D_02002028;
    sub_0801B634(o);
    D_030015D8 = 0;
    o->vt = gBaseObjectVtable;
    if (flags & 1)
        sub_08036DB4(o);
}

Base09 *sub_08009028(Base09 *o) {
    o->vt = D_02002028;
    D_030015D8 = o;
    sub_0801B668(o);
    sub_08008FDC(o);
    return o;
}

void *sub_08F6C320(void) {
    return D_030015D8;
}

typedef struct {
    u8 pad[0x168];
    s32 busy;
} Obj090B0;

u8 sub_080090B0(void *a, Obj090B0 *b) {
    u8 ok = 0;
    if (b->busy == 0)
        ok = sub_0800DC88(a, b);
    if (ok) {
        s32 id;
        getGameProgress();
        id = getCurrentWorld();
        if (!isLevelUnlocked(getGameProgress(), id, 1))
            sub_08014C70(getGameProgress(), id, 1);
        sub_0801FE98(b, a);
    }
    return ok;
}
