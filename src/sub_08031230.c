struct Unk70DC {
    u8 b0_0:6;
    u8 b0_6:1;
    u8 b0_7:1;
    u8 b1_0:5;
    u8 b1_5:1;
    u8 b1_6:2;
    u8 b2;
    u8 b3;
};
typedef struct { s32 x, y, w, h; } Rect;
extern struct Unk70DC D_020070DC[];
extern Rect *D_02000EDC;
extern Rect *D_02000ED8;
extern u8 D_020063A0[];
void sub_08036DB4(Rect *);
void *allocateObject(s32);
void initLevelIconObject(void *, s32, s32, s32, s32, s32, s32, s32);

struct Obj310A4 {
    void *vt;
    u8 pad[0x15C - 4];
    u8 f0:1;
    u8 f1:1;
    u8 f2:1;
    u8 pad15D[0x1A4 - 0x15D];
    s32 f1A4;
    u8 pad1A8[0x1EC - 0x1A8];
    u8 f1EC;
};

struct Obj310A4 *sub_080310A4(struct Obj310A4 *o, s32 a, s32 b, s32 c, s32 e)
{
    initLevelIconObject(o, a, b, c, 0x17, e, 0, -1);
    o->vt = D_020063A0;
    o->f1A4 = 0x17;
    o->f1 = 0;
    o->f2 = 0;
    o->f1EC = 1;
    return o;
}

void sub_080310F8(void)
{
    Rect *r;

    r = allocateObject(0x10);
    r->x = 0;
    r->y = 0;
    r->w = 0xF000;
    r->h = 0xA000;
    D_02000EDC = r;
    r = allocateObject(0x10);
    r->x = 0;
    r->y = 0;
    r->w = 0x2D000;
    r->h = 0x1E000;
    D_02000ED8 = r;
}

void sub_080311A8(void)
{
    sub_08036DB4(D_02000EDC);
    D_02000EDC = 0;
    sub_08036DB4(D_02000ED8);
    D_02000ED8 = 0;
}

void sub_08031230(s32 i, s32 v)
{
    D_020070DC[i].b1_0 = v;
}
