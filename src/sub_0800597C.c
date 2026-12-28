typedef struct { s16 delta; s16 index; void (*fn)(void *); } VEntry;
typedef struct { s32 unk0; s32 state; } SubState;
typedef struct { u8 pad[0x1A0]; SubState sub; } Ent;
typedef struct { u8 *vt; u8 pad[0x270]; s32 f274; s32 f278; s32 f27C; } Obj;

Ent *sub_08005900(Obj *o);

void sub_0800597C(Obj *o) {
    Ent *ent;
    SubState *s;
    s32 *p;
    s32 state;

    o->f274 = o->f27C;
    ent = sub_08005900(o);
    p = &o->f278;
    s = &ent->sub;
    state = s->state;
    *p = 0;
    if ((u32)(state - 0x2E) <= 7) {
        VEntry *e = (VEntry *)(o->vt + 0x170);
        e->fn((u8 *)o + e->delta);
    } else {
        VEntry *e = (VEntry *)(o->vt + 0x128);
        e->fn((u8 *)o + e->delta);
    }
}
