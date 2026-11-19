typedef struct { u8 *pad0; u8 pad4[0x4C]; void *ctx; u8 pad54[0x10]; s32 f64; s32 f68; u8 pad6C[4]; s32 f70; s32 f74; } Obj74;
typedef struct { u8 *pad0; void **sprites; u8 pad8[4]; s32 count; } Ctx74;
typedef struct { u8 pad0[0x18]; s16 delta; s16 pad1A; void *fn; } Vt74;
typedef struct { Vt74 *vt; } Sprite74;

extern void sub_08000278(u8 *, void *);
extern void sub_0801B470(Obj74 *);

static inline void Draw74(Sprite74 *s) {
    sub_08000278((u8 *)s + s->vt->delta, s->vt->fn);
}

void sub_0801AD74(Obj74 *o) {
    s32 i;
    Ctx74 *c;
    switch (o->f68) {
    case 3: break;
    case 4: break;
    case 5: break;
    default: break;
    }
    c = (Ctx74 *)o->ctx;
    Draw74((Sprite74 *)c->sprites[o->f70]);
    for (i = 0; i < c->count; i++) {
        if (i == o->f70 || i == o->f74) continue;
        Draw74((Sprite74 *)c->sprites[i]);
    }
    Draw74((Sprite74 *)c->sprites[o->f74]);
    sub_0801B470(o);
}
