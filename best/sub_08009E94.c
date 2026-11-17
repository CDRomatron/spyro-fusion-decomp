typedef struct { s32 x, y, w, h; } Rect;
struct Dialog { void *vt; u8 pad[0x124]; };
void *sub_08032E98(void *);
void sub_0802D210(struct Dialog *, void *, Rect *, void *, void *);
void sub_0802D1B0(struct Dialog *);
void sub_080288C0(void *);
extern u8 D_080D26B0[];
extern u8 D_0200710C[];
extern u8 D_0805DA1C[];
extern u8 D_02000F70[];

static inline void SetRect(Rect *r, s32 x, s32 y, s32 w, s32 h)
{
    r->x = x;
    r->y = y;
    r->w = w;
    r->h = h;
}

void sub_08009E94(u8 *p)
{
    s32 n = ++*(s32 *)(p + 0x5C);
    if (n > *(s32 *)(p + 0x64)) {
        *(s32 *)(p + 0x70) = 0;
    } else if (n > 2) {
        Rect r;
        struct Dialog d;
        SetRect(&r, 0, 0x50, 0xF0, 0x14);
        sub_0802D210(&d, sub_08032E98(D_080D26B0), &r, D_0200710C, D_0805DA1C);
        sub_0802D1B0(&d);
        d.vt = D_02000F70;
    } else {
        sub_080288C0(p);
    }
}
