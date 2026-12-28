typedef struct { s32 x, y; } Vec2i;
typedef struct { s32 x, y, w, h; } Rect;
typedef struct { void *vt; u8 pad[0x124]; } Sprite;
typedef struct { void *vt; u8 pad[0x24]; } View;
typedef struct { u8 data[0x118]; } StrBuf;
typedef struct { u8 pad[4]; s32 f4; s32 f8; } Info;
typedef struct { u8 pad[0x24]; u8 f24; } Flag;
typedef struct {
    u8 pad[0x38];
    u8 f38;
    u8 name[0xB];
    Info *f44;
    u8 pad48[4];
    Flag *f4C;
    s32 f50;
} Menu;

extern Vec2i D_0805F098;
extern Vec2i D_0805F0A4;
extern u8 D_0805F0A0[];
extern u8 D_0200716C[];
extern u8 D_0200719C[];
extern u8 D_02000F70[];
extern u8 D_080D26F0[], D_080D2718[], D_080D2740[], D_080D2744[], D_080D2748[], D_080D274C[], D_080D2750[], D_080D275C[];

void sub_0801B470(void *);
u8 *sub_08020F00(void *, u8 *);
void sub_080212B0(void *, void *);
void sub_080212B8(View *, Rect *);
void sub_080212D0(View *);
void sub_0802D1B0(Sprite *);
void sub_0802D210(Sprite *, void *, Vec2i *, void *, void *);
u8 *sub_08032E98(void *);
void sub_08036D90(StrBuf *, u8 *, s32);

void sub_080280B4(Menu *o)
{
    Sprite bg;
    View v;
    Vec2i pos = D_0805F098;

    sub_0802D210(&bg, o->name, &pos, D_0200716C, D_0805F0A0);
    sub_0802D1B0(&bg);
    sub_080212D0(&v);
    if (o->f50 == 0) {
        if (o->f44->f4 != 0) {
            if (o->f38) {
                { Flag *f = o->f4C; u8 one = 1; f->f24 = one; }
                {
                    Vec2i p2 = D_0805F0A4;
                    Sprite s;
                    sub_0802D210(&s, sub_08032E98(D_080D2718), &p2, D_0200716C, D_0805F0A0);
                    sub_0802D1B0(&s);
                    s.vt = D_02000F70;
                }
            } else {
                o->f4C->f24 = o->f38;
                {
                    Rect r;
                    StrBuf buf;
                    Rect *pr = &r; s32 a = 0x1C, b = 0x2C, c = 0xF0, d = 0xA0;
                    pr->x = a; pr->y = b; pr->w = c; pr->h = d;
                    sub_080212B8(&v, &r);
                    sub_08036D90(&buf, sub_08032E98(D_080D275C), o->f44->f4);
                    sub_080212B0(&v, D_0200716C);
                    sub_08020F00(&v, buf.data);
                }
            }
        } else {
            { Flag *f = o->f4C; u8 one = 1; f->f24 = one; }
        }
        sub_080212B0(&v, D_0200716C);
    } else {
        sub_080212B0(&v, D_0200719C);
    }
    {
        Rect r;
        { Rect *pr = &r; s32 a = 0x20, b = 0x50, c = 0xF0, d = 0xA0;
        pr->x = a; pr->y = b; pr->w = c; pr->h = d; }
        sub_080212B8(&v, &r);
        switch (o->f44->f8) {
        case 0:
            sub_08020F00(&v, sub_08032E98(D_080D2740));
            break;
        case 1:
            sub_08020F00(&v, sub_08032E98(D_080D2744));
            break;
        case 2:
            sub_08020F00(&v, sub_08032E98(D_080D2748));
            break;
        case 3:
            sub_08020F00(&v, sub_08032E98(D_080D274C));
            break;
        }
        if (o->f50 == 1)
            sub_080212B0(&v, D_0200716C);
        else
            sub_080212B0(&v, D_0200719C);
        { Rect *pr = &r; s32 a = 0x20, b = 0x68; pr->x = a; pr->y = b; }
        sub_080212B8(&v, &r);
        sub_08020F00(&v, sub_08032E98(D_080D2750));
        if (o->f50 == 2)
            sub_080212B0(&v, D_0200716C);
        else
            sub_080212B0(&v, D_0200719C);
        { Rect *pr = &r; s32 a = 0x20, b = 0x80; pr->x = a; pr->y = b; }
        sub_080212B8(&v, &r);
        sub_08020F00(&v, sub_08032E98(D_080D26F0));
    }
    sub_0801B470(o);
    v.vt = D_02000F70;
    bg.vt = D_02000F70;
}
