/* identical to sub_08038540 (matched), with its names changed by decompdecomp */
void sub_080304D0(void);
void sub_0803C530(void) { sub_080304D0(); }

extern u8 D_08FB3CC0[];
extern u8 D_08FB3CCC[];
void sub_080386CC(void *, void *);
typedef struct { u16 a; s16 b; s32 c; s32 d; s16 e; } Rec;
void GAX2_new_fx(Rec *r) {
    if (r == NULL) {
        sub_080386CC(D_08FB3CC0, D_08FB3CCC);
        return;
    }
    r->a = 0xFFFF;
    r->b = -1;
    r->c = -1;
    r->d = -1;
    r->e = -1;
}

typedef struct { u8 pad[0x40]; s32 v; u8 pad2[0xC]; } Ent50;
typedef struct { u8 pad[0xC]; Ent50 *ents; u32 count; u8 pad2[0x74]; u8 flags[1]; } Mgr;
extern Mgr *D_03002EFC;
u8 sub_08F992F8(s32 i) {
    Mgr *m;
    if (i < 0 || (m = D_03002EFC, (u32)i >= m->count))
        return 0;
    if (m->ents[i].v == (s32)0x80000000)
        m->flags[i] = 0;
    return D_03002EFC->flags[i];
}

typedef struct { s32 a; s32 b; } Sub8;
typedef struct { u8 pad[0x1A0]; Sub8 s; } Obj1A0;
s32 sub_080356D4(Obj1A0 *o) {
    s32 r = 0;
    s32 t = o->s.b;
    if (t == 0x13 || t == 0x16 || t == 0x17)
        r = 1;
    return r;
}
