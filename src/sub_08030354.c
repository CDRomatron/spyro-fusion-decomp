typedef struct { u8 pad[8]; s32 unk8; } A2;
typedef struct { u8 pad[8]; A2 *p8; u8 pad2[0x18 - 0xC]; s32 unk18; } A54;
typedef struct { u8 pad[0x1C0]; A54 *a1C0; u8 pad2[0x1D0 - 0x1C4]; s32 unk1D0; s32 unk1D4; } Obj54;
void sub_0802B1D4(void *, s32);

static inline s32 GetCur(A54 *a) {
    s32 r;
    s32 v = a->unk18;
    if (v != 0) r = v;
    else r = a->p8->unk8;
    return r;
}

void sub_08030354(Obj54 *o) {
    s32 d0;
    s32 cur = GetCur(o->a1C0);
    d0 = o->unk1D0;
    if (cur == d0) sub_0802B1D4(o->a1C0, o->unk1D4);
    else o->a1C0->unk18 = d0;
}
