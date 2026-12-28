/* identical to sub_08F70164 (matched), with its names changed by decompdecomp */
typedef struct { s16 x; s16 y; u8 shape; u8 pad[3]; } Part;
typedef struct { Part *parts; u8 pad4[0xC]; u8 count; u8 pad11[7]; } Frame;
typedef struct { u8 pad0[4]; Frame *frames; } FrameSet;
typedef struct { FrameSet *set; u16 *idxs; } AnimDef;
typedef struct { u8 pad0[8]; AnimDef *def; s32 idx; u8 pad10[0x18]; u8 flipX; u8 flipY; u8 pad2a[6]; s32 attr0; u16 attr2; } SprObj;
typedef struct { s32 x; s32 y; } Pos;
typedef struct { s32 w; s32 h; } Size;
void sub_08F8DE88(s32, s32);
extern Size D_0200E7EC[];
extern s32 D_0200E84C[];

u32 sub_08F91AC4(SprObj *o, Pos *pos, s32 tile, s32 pal)
{
    u32 total = 0;
    s32 idx = o->idx;
    AnimDef *def = o->def;
    Frame *fr = &def->set->frames[def->idxs[idx]];
    u32 i;

    for (i = 0; i < fr->count; i++) {
        Part *parts = fr->parts;
        u32 shape = parts[i].shape;
        Size *sz = &D_0200E7EC[shape];
        Pos p;

        if (o->flipY)
            p.y = pos->y - parts[i].y - sz->h;
        else
            p.y = pos->y + parts[i].y;
        if (p.y > -sz->h && p.y <= 0x9F) {
            if (o->flipX)
                p.x = pos->x - parts[i].x - sz->w;
            else
                p.x = pos->x + parts[i].x;
            if (p.x > -sz->w && p.x <= 0xEF) {
                sub_08F8DE88(o->attr0 | (p.y & 0xFF) | ((shape << 12) & 0xC000) | ((p.x << 16) & 0x1FF0000) | (shape << 30),
                             o->attr2 | ((pal << 12) & 0xF000) | (tile + total));
            }
        }
        total += D_0200E84C[shape];
    }
    return total;
}
