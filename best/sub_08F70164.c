typedef struct { s16 x; s16 y; u8 shape; u8 pad[3]; } Part;
typedef struct { Part *parts; u8 pad4[0xC]; u8 count; u8 pad11[7]; } Frame;
typedef struct { u8 pad0[4]; Frame *frames; } FrameSet;
typedef struct { FrameSet *set; u16 *idxs; } AnimDef;
typedef struct { u8 pad0[8]; AnimDef *def; s32 idx; u8 pad10[0x18]; u8 flipX; u8 flipY; u8 pad2a[6]; s32 attr0; u16 attr2; } SprObj;
typedef struct { s32 x; s32 y; } Pos;
typedef struct { s32 w; s32 h; } Size;
typedef struct { Frame * volatile fr; volatile s32 sh4; volatile s32 h; volatile u32 next; } Slots;
void sub_08F6C05C(s32, s32);
extern Size D_0200E69C[];
extern s32 D_0200E6FC[];
static inline s32 Place(u8 flip, s32 base, s32 size, s16 *off) { if (flip) return base - *off - size; return base + *off; }

u32 sub_08F70164(SprObj *o, Pos * volatile pos, volatile s32 tile, volatile s32 pal)
{
    volatile u32 total = 0;
    Slots s;
    u32 i;
    s32 x, y;
    {
        u32 idx = o->idx;
        AnimDef *def = o->def;
        s.fr = &def->set->frames[def->idxs[idx]];
    }
    i = 0;
    if (total < s.fr->count) {
        do {
            Part *parts = s.fr->parts;
            u32 shape = parts[i].shape;
            Size *sz = &D_0200E69C[shape];
            s.h = sz->h;
            s.sh4 = shape * 4;
            s.next = i + 1;
            y = Place(o->flipY, pos->y, s.h, &parts[i].y);
            if (y > -s.h && y <= 0x9F) {
                x = Place(o->flipX, pos->x, sz->w, &parts[i].x);
                if (x > -sz->w && x <= 0xEF) {
                    sub_08F6C05C(o->attr0 | (y & 0xFF) | ((shape << 12) & 0xC000) | ((x << 16) & 0x1FF0000) | (shape << 30),
                                 o->attr2 | ((pal << 12) & 0xF000) | (tile + total));
                }
            }
            total += *(s32 *)((u8 *)D_0200E6FC + s.sh4);
            i = s.next;
        } while (i < s.fr->count);
    }
    return total;
}
