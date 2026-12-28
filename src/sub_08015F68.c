typedef struct { s32 x, y; } Vec2;
typedef struct { s32 inv, scale; } Scale;
typedef struct { s32 w, h; } Size;
typedef struct { s16 x, y; u8 shape; u8 pad5[3]; } Part;
typedef struct { Part *parts; u8 pad4[0xC]; u8 count; u8 pad11[0x2C - 0x11]; } Frame;
typedef struct { s32 f0; Frame *frames; } SpriteData;
typedef struct { SpriteData *data; u16 *seq; } Anim;
typedef union {
    struct {
        u32 y:8, mode:2, objMode:2, mosaic:1, bpp:1, shape:2, x:9, rot:3, hflip:1, vflip:1, size:2;
        u32 tile:10, prio:2, pal:4, pad:16;
    } b;
    struct { u32 attr01; u32 attr2; } w;
} Oam;
typedef struct {
    u8 pad0[8];
    Anim *anim;
    s32 frame;
    u8 pad10[0x18];
    u8 flipX;
    u8 flipY;
    u8 pad2A[0xA];
    Oam oam;
} Sprite;

extern Size D_0805DE3C[];
extern s32 D_0805DE9C[];
u32 sub_080349E0(Vec2 *, s32);
void sub_08034AE4(u32, u32);

static inline Frame *GetFrame(s32 i, Anim *a) { return &a->data->frames[a->seq[i]]; }
static inline s32 GetScale(Scale *s) { return s->scale; }

s32 sub_08015F68(Sprite *o, Vec2 *pos, s32 tile, s32 pal, Scale *sx, Scale *sy, s32 flag)
{
    Vec2 v = {0, 0};
    Oam oam;
    u32 idx;
    s32 sum;
    Frame *f;
    u32 i;

    v.x = sx->inv;
    v.y = sy->inv;
    if (o->flipX)
        v.x = -v.x;
    if (o->flipY)
        v.y = -v.y;
    idx = sub_080349E0(&v, flag);
    oam = o->oam;
    oam.b.rot = idx;
    oam.b.hflip = idx >> 3;
    oam.b.vflip = idx >> 4;
    oam.b.mode = 3;
    oam.b.pal = (u16)pal;
    sum = 0;
    f = GetFrame(o->frame, o->anim);
    for (i = 0; i < f->count; i++) {
        Part *parts = f->parts;
        u32 off = i * sizeof(Part);
        Part *p = (Part *)(off + (u32)parts);
        u32 n = p->shape;
        Size *s = &D_0805DE3C[n];
        extern s32 D_0805DECC[];
        s32 maxY = D_0805DECC[n];
        {
        Vec2 d = {(GetScale(sx) * (p->x + s->w / 2)) >> 8, (GetScale(sy) * (p->y + s->h / 2)) >> 8};
        if (o->flipY)
            d.y = pos->y - d.y - s->h;
        else
            d.y = pos->y + d.y - s->h;
        if (d.y > -s->h * 2 && d.y < maxY) {
            if (o->flipX)
                d.x = pos->x - d.x - s->w;
            else
                d.x = pos->x + d.x - s->w;
            if (d.x > -s->w * 2 && d.x < 240) {
                sub_08034AE4((d.y & 0xFF) | oam.w.attr01 | ((n << 12) & 0xC000) | ((d.x << 16) & 0x1FF0000) | (n << 30),
                             (u16)oam.w.attr2 | (tile + sum));
            }
        }
        }
        sum += D_0805DE9C[n];
    }
    return sum;
}
