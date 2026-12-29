typedef struct { u8 pad[0x15C]; u8 dead; } Ent15C;
void sub_0801E280(u8 *arg0) {
    Ent15C *zero = 0;
    Ent15C **p = (Ent15C **)(arg0 + 0x268);
    Ent15C **q = p;
    if (p[0] && (p[0]->dead << 31)) p[0] = zero;
    if (q[1] && (q[1]->dead << 31)) q[1] = zero;
    if (q[2] && (q[2]->dead << 31)) q[2] = zero;
}

typedef struct { u8 pad[0x14]; u8 *data; u8 pad2[0x2C - 0x18]; } Elem2C;
typedef struct { u8 pad[4]; Elem2C *elems; } Bank;
typedef struct { Bank *bank; u16 *map; } BankRef;
typedef struct { u8 pad[8]; BankRef *ref; s32 idx; } Anim;
u8 sub_0802B144(Anim *);

s32 sub_0801E634(u8 *p) {
    s32 r = 0;
    Anim **pa = (Anim **)(p + 0x1C0);
    if (sub_0802B144(*pa)) {
        Anim *a = *pa;
        s32 idx = a->idx;
        BankRef *ref = a->ref;
        Bank *bank = ref->bank;
        u32 off = ref->map[idx] * sizeof(Elem2C);
        r = ((Elem2C *)((u8 *)bank->elems + off))->data[4] != 0;
    }
    return r;
}

extern s32 gFrameCounter;
s32 isDamageCooldownActive(u8 *arg0) {
    s32 r = 0;
    if (*(s32 *)(arg0 + 0x1DC) > gFrameCounter) r = 1;
    return r;
}

typedef struct { s16 delta; s16 pad; u32 (*fn)(void *); } VEnt;
typedef struct { u8 *vt; } VObj;
u32 sub_0801E7A0(VObj *o) {
    VEnt *e = (VEnt *)(o->vt + 0xC8);
    return (e->fn((u8 *)o + e->delta) >> 7) & 1;
}
