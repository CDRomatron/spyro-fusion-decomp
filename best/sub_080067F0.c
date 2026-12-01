typedef struct Rect { s32 x, y, w, h; } Rect;
typedef struct Vec { s32 x, y; } Vec;
typedef struct VEnt { void (**vt)(); s32 f4; s32 f8; } VEnt;
typedef struct EntList { s32 f0; VEnt **items; s32 f8; s32 count; } EntList;
typedef struct Menu {
    u8 pad0[0x34]; s32 sel; u8 pad38[4]; EntList *list; u8 pad40[4]; VEnt *cursor;
    u8 pad48[0x14]; s32 textIdx[3]; s32 owned[3]; char name[8]; s32 mode;
} Menu;
typedef struct Obj { void *vtbl; u8 pad[0x124]; } Obj;
typedef struct TextEntry { void *text; s32 a, b; } TextEntry;

extern char D_0200716C[], D_020071CC[], D_02000F70[];
extern char D_0803CA74[], D_0803CA78[], D_0803CA7C[], D_0803CA80[], D_0803CA84[], D_0803CA88[];
extern TextEntry D_0805F898[];
extern char D_080D2754[], D_080D2758[], D_080D2760[], D_080D2764[];
extern char *sub_08032E98(void *);
extern void sub_08006C2C(Menu *, char *, Rect, void *, void *);
extern void sub_0801B470(Menu *);
extern void sub_0802D210(Obj *, void *, Vec *, void *, void *);
extern void sub_0802D17C(Obj *, Vec *);
extern void sub_0802D15C(Obj *, Rect *);
extern int sub_08036D90(char *, const char *, ...);

#define VCALL(e, off) ((void (*)(void *))*(void **)((u8 *)*(void **)(e) + (off) + 4))((u8 *)(e) + *(s16 *)((u8 *)*(void **)(e) + (off)))

static inline void DrawText(Menu *o, char *s, Rect *r, s32 x, s32 y, void *font, void *pal)
{
    r->x = x; r->y = y; r->w = 0xF0; r->h = 0xA0;
    sub_08006C2C(o, s, *r, font, pal);
}

void sub_080067F0(Menu *o)
{
    union {
        struct { Rect r; char buf[32]; } a;
        struct { char buf[32]; Rect r; } b;
    } u;

    u.a.r.x = 0x20; u.a.r.y = 3; u.a.r.w = 0xF0; u.a.r.h = 0xA0;
    sub_08006C2C(o, o->name, u.a.r, D_0200716C, D_0803CA74);
    switch (o->mode) {
    case 0:
        break;
    case 1:
        DrawText(o, sub_08032E98(D_080D2758), &u.a.r, 3, 0x8C, D_0200716C, D_0803CA74);
        DrawText(o, sub_08032E98(D_080D2754), &u.a.r, 3, 0x8C, D_0200716C, D_0803CA78);
        if (o->owned[o->sel] != 0)
            DrawText(o, sub_08032E98(D_0805F898[o->textIdx[o->sel]].text), &u.a.r, 0, 0x20, D_0200716C, D_0803CA7C);
        else
            DrawText(o, sub_08032E98(D_0805F898[o->textIdx[o->sel]].text), &u.a.r, 0, 0x20, D_020071CC, D_0803CA7C);
        break;
    case 2:
        sub_08036D90(u.a.buf, D_0803CA80, sub_08032E98(D_080D2758));
        u.a.buf[0] = 0x84;
        DrawText(o, u.a.buf, &u.a.r, 3, 0x8C, D_0200716C, D_0803CA78);
        DrawText(o, sub_08032E98(D_080D2760), &u.a.r, 0, 0x20, D_0200716C, D_0803CA7C);
        break;
    case 3:
        sub_08036D90(u.b.buf, D_0803CA80, sub_08032E98(D_080D2758));
        u.b.buf[0] = 0x84;
        DrawText(o, u.b.buf, &u.b.r, 3, 0x8C, D_0200716C, D_0803CA78);
        DrawText(o, sub_08032E98(D_080D2764), &u.b.r, 0, 0x20, D_0200716C, D_0803CA7C);
        break;
    case 4:
        break;
    }
    {
        Obj obj;
        Rect r2;
        Vec v0 = { 0, 0 };
        s32 i;
        sub_0802D210(&obj, D_0803CA84, &v0, D_0200716C, D_0803CA74);
        for (i = 0; i < o->list->count; i++) {
            VEnt *e = o->list->items[i];
            s32 a, b, x, y;
            s32 *p;
            VCALL(e, 0x18);
            a = e->f4;
            x = a + 4;
            b = e->f8;
            y = b + 0x14;
            {
            Vec v = { 0, 0 };
            v.x = x; v.y = y;
            u.a.r.x = x; u.a.r.y = y; u.a.r.w = 0xF0; u.a.r.h = 0xA0;
            sub_0802D17C(&obj, &v);
            sub_0802D15C(&obj, &u.a.r);
            p = &o->owned[i];
            sub_08036D90(u.a.buf, D_0803CA88, *p);
            v.x = a - 4; v.y = b + 0x1C;
            *(Vec *)&o->cursor->f4 = v;
            }
            if (*p != 0) {
                DrawText(o, u.a.buf, &r2, x, y, D_0200716C, D_0803CA74);
                VCALL(o->cursor, 0x18);
            }
        }
        sub_0801B470(o);
        obj.vtbl = D_02000F70;
    }
}
