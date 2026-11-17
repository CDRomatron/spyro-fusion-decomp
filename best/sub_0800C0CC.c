typedef struct {
    u32 y:8;
    u32 a0hi:8;
    u32 x:9;
    u32 a1hi:7;
} OamA01;
typedef struct {
    u16 tile:10;
    u16 prio:2;
    u16 pal:4;
} OamA2;
typedef struct {
    u8 *glyphIdx;   /* 00 */
    u8 *widths;     /* 04 */
    s32 height;     /* 08 */
    s32 size;       /* 0C */
    s32 glyphSize;  /* 10 */
    s32 unk14;
    s32 gfx;        /* 18 */
    s32 palId;      /* 1C */
    s32 yOff;       /* 20 */
    union { OamA01 f; u32 w; } a01; /* 24 */
    union { OamA2 f; u16 h; } a2;   /* 28 */
} Font;
typedef struct { s32 x, y; } Pos;
typedef struct { s32 unk0; s32 shift; s32 unk8; s32 unkC; s32 base; } TileAlloc;

#define gTileAlloc ((TileAlloc *)0x0200A810)
s32 sub_0801B8D8(void *, s32);
void sub_08034AE4(u32, u16);
void sub_0802EDB0(TileAlloc *, s32, s32);

static inline s32 IsVisible(Font *f, u8 c, s32 x) {
    s32 ok = 0;
    if (c != ' ' && x + f->widths[c] > 0 && x <= 0xEF)
        ok = 1;
    return ok;
}

void sub_0800C0CC(Font *f, u8 *s, Pos *p, s32 prio) {
    u8 c;

    if (p->y > 0x9F || p->y + f->height <= 0)
        return;
    f->a2.f.pal = sub_0801B8D8((void *)0x020094B0, f->palId);
    f->a2.f.prio = prio;
    f->a01.f.y = p->y - f->yOff;
    while (*s != 0) {
        if (IsVisible(f, *s, p->x)) {
            c = *s;
            f->a01.f.x = p->x;
            f->a2.f.tile = gTileAlloc->base << gTileAlloc->shift;
            sub_08034AE4(f->a01.w, f->a2.h);
            sub_0802EDB0(gTileAlloc, f->gfx + f->glyphSize * f->glyphIdx[c], f->size);
        }
        p->x += f->widths[*s];
        s++;
    }
}
