typedef struct { s16 delta; s16 pad; u32 (*fn)(void *); } VEnt;
typedef struct { u8 pad[0xC8]; VEnt getFlags; u8 pad2[0x130 - 0xD0]; VEnt e130; } VTbl;
typedef struct { VTbl *vt; } Obj;
typedef struct { s32 a, b, c; } Triple;

extern s32 sub_0800032C(s32, const void *);
extern u8 sub_0801C28C(void *);
extern u8 sub_0801C2A4(void *);
extern u8 sub_0801C2BC(void *);
extern u8 sub_0801C2D4(void *);
extern void sub_0801D3C8(u8 *, s32, u8);
extern const Triple D_0805E29C;
extern const Triple D_0805E2A8;
extern const u8 D_0805E2B4[];

static inline u32 GetFlags(Obj *o)
{
    VEnt *e = &o->vt->getFlags;
    return e->fn((u8 *)o + e->delta);
}

static inline void Call130(Obj *o)
{
    VEnt *e = &o->vt->e130;
    e->fn((u8 *)o + e->delta);
}

void sub_0801BEBC(Obj *o)
{
    Triple t;
    s32 x;

    if (sub_0801C2D4(o) && ((GetFlags(o) >> 4) & 1)) {
        sub_0800032C(*(s32 *)((u8 *)o + 0x1BC), D_0805E2B4);
        Call130(o);
        return;
    }
    if (sub_0801C2BC(o) && ((GetFlags(o) >> 5) & 1)) {
        sub_0800032C(*(s32 *)((u8 *)o + 0x1BC), D_0805E2B4);
        Call130(o);
        return;
    }
    if (sub_0801C2A4(o) && ((GetFlags(o) >> 6) & 1)) {
        sub_0800032C(*(s32 *)((u8 *)o + 0x1BC) + 0x18, D_0805E2B4);
        Call130(o);
        return;
    }
    if (sub_0801C28C(o) && ((GetFlags(o) >> 7) & 1)) {
        sub_0800032C(*(s32 *)((u8 *)o + 0x1BC) + 0x18, D_0805E2B4);
        Call130(o);
        return;
    }
    if ((GetFlags(o) >> 6) & 1) {
        t = D_0805E29C;
        sub_0800032C(*(s32 *)((u8 *)o + 0x1BC) + 0x18, &t);
    } else if ((GetFlags(o) >> 7) & 1) {
        t = D_0805E2A8;
        sub_0800032C(*(s32 *)((u8 *)o + 0x1BC) + 0x18, &t);
    } else {
        sub_0801D3C8(o, 1, 0);
    }
}
