/* identical to sub_08F70294 (matched), with its names changed by decompdecomp */
typedef struct { s16 x; s16 y; u8 shape; u8 pad[3]; } Part;
typedef struct { Part *parts; u8 pad4[0xC]; u8 count; u8 pad11[7]; } Frame;
typedef struct { u8 pad0[4]; Frame *frames; } FrameSet;
typedef struct { FrameSet *set; u16 *idxs; } AnimDef;
typedef struct {
    union {
        s32 raw;
        struct {
            u32 y : 8;
            u32 affine : 2;
            u32 mode : 2;
            u32 mosaic : 1;
            u32 bpp : 1;
            u32 shape : 2;
            u32 x : 9;
            u32 matrix : 3;
            u32 flipX : 1;
            u32 flipY : 1;
            u32 size : 2;
        } b;
    } a0;
    union {
        u16 raw;
        struct {
            u16 tile : 10;
            u16 prio : 2;
            u16 pal : 4;
        } b;
    } a2;
} Attr;
typedef struct { u8 pad0[8]; AnimDef *def; s32 idx; u8 pad10[0x18]; u8 flipX; u8 flipY; u8 pad2a[6]; Attr attr; } SprObj;
typedef struct { s32 x; s32 y; } Pos;
typedef struct { s32 w; s32 h; } Size;
typedef struct { s32 inv; s32 mul; } Scale;
u32 sub_08F8DD84(Pos *, s32);
void sub_08F8DE88(s32, s32);
extern Size D_0200E7EC[];
extern s32 D_0200E84C[];

static inline s32 FixMul(s32 a, s32 b) { return (a * b) >> 8; }

s32 sub_08F91BF4(SprObj *o, Pos *pos, s32 tile, s32 pal, Scale *sx, Scale *sy, s32 angle)
{
    Pos m = {0, 0};

    m.x = sx->inv;
    m.y = sy->inv;
    if (o->flipX)
        m.x = -m.x;
    if (o->flipY)
        m.y = -m.y;
    {
        u32 mtx = sub_08F8DD84(&m, angle);
        Attr attr = o->attr;
        u32 total;
        s32 idx;
        AnimDef *def;
        Frame *fr;
        u32 i;

        attr.a0.b.affine = 1;
        attr.a0.b.matrix = mtx;
        attr.a0.b.flipX = mtx >> 3;
        attr.a0.b.flipY = mtx >> 4;
        attr.a2.b.pal = pal;
        total = 0;
        idx = o->idx;
        def = o->def;
        fr = &def->set->frames[def->idxs[idx]];
        for (i = 0; i < fr->count; i++) {
            Part *parts = fr->parts;
            u32 shape = parts[i].shape;
            Size *sz = &D_0200E7EC[shape];
            Pos p = {0, 0};
            s32 mx, my;

            mx = sx->mul;
            p.x = (mx * (parts[i].x + sz->w / 2)) >> 8;
            my = sy->mul;
            p.y = (my * (parts[i].y + sz->h / 2)) >> 8;
            if (o->flipY)
                p.y = pos->y - p.y - sz->h / 2;
            else
                p.y = pos->y + p.y - sz->h / 2;
            if (p.y > -sz->h && p.y <= 0x9F) {
                if (o->flipX)
                    p.x = pos->x - p.x - sz->w / 2;
                else
                    p.x = pos->x + p.x - sz->w / 2;
                if (p.x > -sz->w && p.x <= 0xEF) {
                    sub_08F8DE88(attr.a0.raw | (p.y & 0xFF) | ((shape << 12) & 0xC000) | ((p.x << 16) & 0x1FF0000) | (shape << 30),
                                 attr.a2.raw | (tile + total));
                }
            }
            total += D_0200E84C[shape];
        }
        return total;
    }
}
