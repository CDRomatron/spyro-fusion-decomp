typedef struct { s32 x, y, w, h; } Rect;
typedef struct { u8 pad[0x14]; s32 w; s32 h; } Cam;
extern Rect *D_02000EDC;
extern Rect *D_02000ED8;
extern Cam *gCamera;
s32 getCameraLeft(Cam *);
s32 getCameraTop(Cam *);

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

    x = getCameraLeft(gCamera);
    SetPos(D_02000ED8, x - 0xF000, getCameraTop(gCamera) - 0xA000);
    SetSize(D_02000ED8, gCamera->w + 0x1E000, gCamera->h + 0x14000);
    x2 = getCameraLeft(gCamera);
    SetPos(D_02000EDC, x2, getCameraTop(gCamera));
    SetSize(D_02000EDC, gCamera->w, gCamera->h);
}
