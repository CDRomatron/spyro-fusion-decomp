typedef struct { s32 x, y, w, h; } Rect;
extern Rect *D_02000EDC;
extern Rect *D_02000ED8;
void *allocateObject(s32);

static inline Rect *InitRect(Rect *r, s32 x, s32 y, s32 w, s32 h)
{
    r->x = x;
    r->y = y;
    r->w = w;
    r->h = h;
    return r;
}

void sub_080310F8(void)
{
    Rect **p;

    p = &D_02000EDC;
    *p = InitRect(allocateObject(sizeof(Rect)), 0, 0, 0xF000, 0xA000);
    p = &D_02000ED8;
    *p = InitRect(allocateObject(sizeof(Rect)), 0, 0, 0x2D000, 0x1E000);
}
