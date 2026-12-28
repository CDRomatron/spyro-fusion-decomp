typedef struct { s16 x; s16 y; u8 shape; u8 pad[3]; } SprPart;
typedef struct { SprPart *parts; u8 pad[0xC]; u8 count; } SprFrame;
typedef struct { s32 w; s32 h; } SprSize;
typedef struct { s32 x; s32 y; } SprPos;
typedef struct { u8 pad[4]; u8 *frames; } SprBank;
typedef struct { SprBank *bank; u16 *ids; } SprSet;
typedef struct { u8 pad0[8]; SprSet *set; s32 cur; u8 pad10[0x18]; u8 flipX; u8 flipY; u8 pad2A[0xA]; u32 attr01; u16 attr2; } SprObj;
extern SprSize D_0805DE3C[];
extern s32 D_0805DE9C[];
void sub_08034AE4(u32 a, u32 b);

static inline SprFrame *GetFrame(s32 idx, SprSet *s)
{
    return (SprFrame *)(s->bank->frames + s->ids[idx] * 0x2C);
}

u32 sub_08015C5C(SprObj *o, SprPos *pos, s32 tile, s32 pal)
{
    u32 tiles;
    SprFrame *f;
    u32 i;
    tiles = 0;
    f = GetFrame(o->cur, o->set);
    for (i = 0; i < f->count; i++) {
        s32 shape;
        SprSize *sz;
        SprPos p;
        shape = f->parts[i].shape;
        sz = &D_0805DE3C[shape];
        if (o->flipY)
            p.y = pos->y - f->parts[i].y - sz->h;
        else
            p.y = pos->y + f->parts[i].y;
        if (p.y > -sz->h && p.y <= 0x9F) {
            if (o->flipX)
                p.x = pos->x - f->parts[i].x - sz->w;
            else
                p.x = pos->x + f->parts[i].x;
            if (p.x > -sz->w && p.x <= 0xEF) {
                sub_08034AE4(o->attr01 | (p.y & 0xFF) | ((shape << 12) & 0xC000) | ((p.x << 16) & 0x1FF0000) | (shape << 30),
                             o->attr2 | ((pal << 12) & 0xF000) | (tile + tiles));
            }
        }
        tiles += D_0805DE9C[shape];
    }
    return tiles;
}
