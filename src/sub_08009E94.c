typedef struct { s32 x, y, w, h; } Rect;
struct Dialog { void *vt; u8 pad[0x124]; };
void *getLocalizedString(void *);
void initPrefixedTextLabel(struct Dialog *, void *, Rect *, void *, void *);
void drawTextLabel(struct Dialog *);
void updateMinigameScene(void *);
extern u8 D_080D26B0[];
extern u8 gMessageFont[];
extern u8 D_0805DA1C[];
extern u8 gBaseObjectVtable[];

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
        initPrefixedTextLabel(&d, getLocalizedString(D_080D26B0), &r, gMessageFont, D_0805DA1C);
        drawTextLabel(&d);
        d.vt = gBaseObjectVtable;
    } else {
        updateMinigameScene(p);
    }
}
