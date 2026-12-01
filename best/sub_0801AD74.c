typedef struct { s32 x, y, w, h; } Rect;
typedef struct { u8 pad0[0x18]; s16 delta; s16 pad1A; void *fn; } Vt74;
typedef struct { Vt74 *vt; } Sprite74;
typedef struct { u8 *pad0; Sprite74 **sprites; u8 pad8[4]; s32 count; } Ctx74;
typedef struct { u8 pad0[0x50]; Ctx74 *ctx; u8 pad54[0xC]; s32 f60; s32 f64; s32 f68; u8 pad6C[4]; s32 f70; s32 f74; } Obj74;
typedef struct { void *name; u8 pad[8]; } Ent12;

extern u8 D_0200710C[], D_0200716C[];
extern char D_0805E138[], D_0805E13C[], D_0805E144[], D_0805E148[];
extern Ent12 D_0805F898[];
extern u8 D_080D2728[], D_080D272C[], D_080D2734[], D_080D2758[], D_080D2770[];
extern s32 sub_08000278(void *, s32);
extern void sub_0801B470(Obj74 *);
extern char *sub_08032E98(void *);
extern s32 sub_08036D90(char *, const char *, ...);
extern void sub_0801B17C(Obj74 *, char *, Rect, void *, void *);

static inline void Draw74(Sprite74 *s) { sub_08000278((u8 *)s + s->vt->delta, (s32)s->vt->fn); }

static inline void Title(Obj74 *o, char *s)
{
    Rect r;
    r.x = 0; r.y = 0x20; r.w = 0xF0; r.h = 0xA0;
    sub_0801B17C(o, s, r, D_0200710C, D_0805E138);
}

static inline void Print(Obj74 *o, char *s, s32 x, s32 y, void *a, void *b)
{
    Rect r = { x, y, 0xF0, 0xA0 };
    sub_0801B17C(o, s, r, a, b);
}

static inline void SetRect(Rect *r, s32 x, s32 y)
{
    r->x = x; r->y = y; r->w = 0xF0; r->h = 0xA0;
}

static inline void Case3(Obj74 *o)
{
    Rect r;
    char buf[0x40];
    char *s;
    char *p;
    s = sub_08032E98(D_080D2728);
    SetRect(&r, 0, 0x20);
    sub_0801B17C(o, s, r, D_0200710C, D_0805E138);
    p = buf;
    sub_08036D90(p, D_0805E13C, sub_08032E98(D_0805F898[o->f64].name), sub_08032E98(D_080D2770));
    SetRect(&r, 0, 0x40);
    sub_0801B17C(o, p, r, D_0200710C, D_0805E138);
    sub_08036D90(p, D_0805E144, sub_08032E98(D_080D2758));
    p[0] = 0x84;
    SetRect(&r, 3, 0x8C);
    sub_0801B17C(o, p, r, D_0200716C, D_0805E148);
}

static inline void Case4(Obj74 *o)
{
    char buf[0x40];
    sub_08036D90(buf, sub_08032E98(D_080D2734), o->f60);
    Print(o, buf, 0, 0x40, D_0200710C, D_0805E138);
    sub_08036D90(buf, D_0805E144, sub_08032E98(D_080D2758));
    buf[0] = 0x84;
    Print(o, buf, 3, 0x8C, D_0200716C, D_0805E148);
}

static inline void Case5(Obj74 *o)
{
    char buf[0x20];
    sub_08036D90(buf, D_0805E144, sub_08032E98(D_080D2758));
    buf[0] = 0x84;
    Print(o, buf, 3, 0x8C, D_0200716C, D_0805E148);
}

void sub_0801AD74(Obj74 *o)
{
    s32 i;

    switch (o->f68) {
    case 0:
    case 1:
    case 2:
    case 6:
        break;
    case 3:
        Case3(o);
        break;
    case 4:
        Title(o, sub_08032E98(D_080D2728));
        Case4(o);
        break;
    case 5:
        Title(o, sub_08032E98(D_080D272C));
        Case5(o);
        break;
    }
    Draw74(o->ctx->sprites[o->f70]);
    for (i = 0; i < o->ctx->count; i++) {
        if (i == o->f70 || i == o->f74)
            continue;
        Draw74(o->ctx->sprites[i]);
    }
    Draw74(o->ctx->sprites[o->f74]);
    sub_0801B470(o);
}
