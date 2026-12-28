typedef struct { s16 adj; s16 pad; s32 fn; } VEntry;
typedef struct Obj {
    u8 *vt;
    u8 pad04[0x1C0 - 4];
    u8 *x1C0;
    u8 pad1C4[0x1E4 - 0x1C4];
    s32 x1E4;
    u8 pad1E8[0x258 - 0x1E8];
    struct Obj *x258;
    u8 pad25C[0x290 - 0x25C];
    u8 x290;
} Obj;
extern void sub_08000278(void *, s32);
extern u8 sub_0801CFA8(Obj *);
extern void sub_0801D3C8(Obj *, s32, s32);
extern void sub_0801D400(Obj *, s32, s32);
extern void sub_0801D438(Obj *, s32);
extern u8 *sub_0801E6C8(Obj *);
extern s32 sub_08029C8C(void);
extern void sub_0802B0DC(u8 *, void *, s32);
extern void sub_08029B0C(s32, void *, s32);
extern u8 D_082EFF60[];
extern u8 D_080E8AC8[];

static inline void VCall(Obj *o, s32 off) {
    VEntry *e = (VEntry *)(o->vt + off);
    sub_08000278((u8 *)o + e->adj, e->fn);
}

static inline u8 *Anim(Obj *c) {
    return c->x1C0;
}

void sub_0802046C(Obj *o)
{
    VCall(o, 0x188);
    if (*o->x1C0 != 0) {
        VCall(o, 0x128);
        return;
    }
    if ((sub_0801E6C8(o)[8] & 1) && sub_0801CFA8(o)) {
        sub_0801D438(o, 0xC);
        sub_0802B0DC(Anim(o->x258), D_082EFF60, 0);
        sub_0801D400(o, 0xC, 0);
        {
            u8 v = o->x290;
            sub_0801D3C8(o, 0xC, v ^ 1);
        }
        o->x1E4 = 0xA;
        sub_08029B0C(sub_08029C8C(), D_080E8AC8, 0x100);
    }
}
