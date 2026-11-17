typedef struct { s16 x; s16 y; u8 shape; u8 pad[3]; } SprPart;
typedef struct { SprPart *parts; u8 pad[0xC]; u8 count; } SprFrame;
typedef struct { s32 w; s32 h; } SprSize;
typedef struct { u8 pad[4]; u8 *frames; } SprBank;
typedef struct { SprBank *bank; u16 *ids; } SprSet;
typedef struct { u8 pad0[8]; SprSet *set; s32 cur; u8 pad10[0x18]; u8 flipX; u8 flipY; u8 pad2A[0xA]; u32 attr01; u16 attr2; } SprObj;
extern SprSize D_0805DE3C[];
extern s32 D_0805DE9C[];
void sub_08034AE4(u32 a, u32 b);

static inline SprFrame *GetFrame(SprSet *s, s32 idx)
{
    return (SprFrame *)(s->bank->frames + s->ids[idx] * 0x2C);
}

u32 sub_08015C5C(SprObj *o, s32 *pos, s32 tile, s32 pal)
{
    u32 tiles = 0;
    SprFrame *f = GetFrame(o->set, o->cur);
    u32 i;
    for (i = 0; i < f->count; i++) {
        u8 shape = f->parts[i].shape;
        SprSize *sz = &D_0805DE3C[shape];
        s32 x, y;
        if (o->flipY)
            y = pos[1] - f->parts[i].y - sz->h;
        else
            y = pos[1] + f->parts[i].y;
        if (y > -sz->h && y <= 0x9F) {
            if (o->flipX)
                x = pos[0] - f->parts[i].x - sz->w;
            else
                x = pos[0] + f->parts[i].x;
            if (x > -sz->w && x <= 0xEF) {
                sub_08034AE4(o->attr01 | (y & 0xFF) | ((shape << 12) & 0xC000) | ((x << 16) & 0x1FF0000) | (shape << 30),
                             o->attr2 | ((pal << 12) & 0xF000) | (tile + tiles));
            }
        }
        tiles += D_0805DE9C[shape];
    }
    return tiles;
}
