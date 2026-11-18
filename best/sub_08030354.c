typedef struct { s16 delta; u8 pad[2]; void (*fn)(void *); } Vt39;
typedef struct { u8 pad[0x1C0]; Vt39 *vt; s32 unk1C4; } Obj39;
typedef struct { u8 pad[8]; s32 unk8; } A2;
typedef struct { u8 pad[8]; A2 *p8; u8 pad2[0x18 - 0xC]; s32 unk18; } A54;
typedef struct { u8 pad[0x1C0]; A54 *a1C0; u8 pad2[0x1D0 - 0x1C4]; s32 unk1D0; s32 unk1D4; } Obj54;
typedef struct { u8 pad[0x1C0]; A54 *a1C0; s32 unk1C4; s32 unk1D0; s32 unk1D4; } Obj08;
extern s32 *D_020071FC;
extern u8 D_082D1C04[];
void sub_08030354(void *, s32);
void sub_0802B1D4(void *, s32);

void sub_0803039C(Obj39 *o) {
    if (o->unk1C4 > 0 && (*D_020071FC & 3) == 0) sub_08030354(o, 0);
    if (*D_020071FC == o->unk1C4) {
        Vt39 *p = (Vt39 *)((u8 *)o->vt + 0xC0);
        p->fn((u8 *)o + p->delta);
    }
}

void sub_08030354(void *arg, s32 x) {
    Obj54 *o = (Obj54 *)arg;
    A54 *a = o->a1C0;
    s32 r3;
    if (a->unk18 != 0) r3 = a->unk18;
    else r3 = a->p8->unk8;
    if (r3 == o->unk1D0) sub_0802B1D4(o->a1C0, o->unk1D4);
    else o->a1C0->unk18 = o->unk1D0;
}

void sub_08030308(Obj08 *o, s32 arg1) {
    o->unk1C4 = *D_020071FC + arg1;
    {
        A54 *a = o->a1C0;
        s32 r1;
        if (a->unk18 != 0) r1 = a->unk18;
        else r1 = a->p8->unk8;
        o->unk1D0 = r1;
    }
    o->unk1D4 = (s32)&D_082D1C04;
    sub_0802B1D4(o->a1C0, (s32)&D_082D1C04);
}
