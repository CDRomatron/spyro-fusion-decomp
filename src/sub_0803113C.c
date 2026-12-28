typedef struct { s32 x, y, w, h; } Rect;
typedef struct { u8 pad[0x14]; s32 w; s32 h; } Cam;
extern Rect *D_02000EDC;
extern Rect *D_02000ED8;
extern Cam *D_02006F84;
s32 sub_08025140(Cam *);
s32 sub_0802512C(Cam *);

static inline void SetPos(Rect *r, s32 x, s32 y)
{
    r->x = x;
    r->y = y;
}

static inline void SetSize(Rect *r, s32 w, s32 h)
{
    r->w = w;
    r->h = h;
}

void sub_0803113C(void)
{
    s32 x2, x;

    x = sub_08025140(D_02006F84);
    SetPos(D_02000ED8, x - 0xF000, sub_0802512C(D_02006F84) - 0xA000);
    SetSize(D_02000ED8, D_02006F84->w + 0x1E000, D_02006F84->h + 0x14000);
    x2 = sub_08025140(D_02006F84);
    SetPos(D_02000EDC, x2, sub_0802512C(D_02006F84));
    SetSize(D_02000EDC, D_02006F84->w, D_02006F84->h);
}
