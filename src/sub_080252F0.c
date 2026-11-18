typedef struct { s16 delta; s16 idx; void *fn; } VEntry;
typedef struct { s32 x, y; } Vec2i;

void sub_0801B424(void);
void sub_0802529C(void) { sub_0801B424(); }

void sub_08000278(void *, void *fn);
void sub_0800027C(void *, s32, void *fn);
void sub_08000280(void *, Vec2i *, void *, void *fn);

typedef struct Actor { u8 pad[0x20]; Vec2i pos; u8 pad2[0x40]; VEntry *vt; } Actor;
typedef struct Ctrl { u8 pad0[0x14]; u8 area[0x18]; Actor *main; Actor *slots[4]; void *anim; } Ctrl;
void sub_0802E344(void *);
void sub_0802E244(void *, s32);

void sub_080252A8(Ctrl *c, s32 i)
{
    Vec2i pos;
    Actor *a;
    sub_0802E344(c->anim);
    sub_0802E244(c->anim, 0);
    a = c->main;
    pos = a->pos;
    a = c->slots[i];
    if (a != NULL)
        sub_08000280((u8 *)a + a->vt[2].delta, &pos, c->area, a->vt[2].fn);
}

void sub_08025248(Ctrl *c)
{
    Actor *a;
    sub_08000278((u8 *)c->main + c->main->vt[4].delta, c->main->vt[4].fn);
    if ((a = c->slots[0]) != NULL)
        sub_08000278((u8 *)a + a->vt[4].delta, a->vt[4].fn);
    if ((a = c->slots[1]) != NULL)
        sub_08000278((u8 *)a + a->vt[4].delta, a->vt[4].fn);
    if ((a = c->slots[2]) != NULL)
        sub_08000278((u8 *)a + a->vt[4].delta, a->vt[4].fn);
}

typedef struct { VEntry *vt; } Obj;
extern Obj *D_02006F84;
void sub_080252F0(void)
{
    Obj *o = D_02006F84;
    if (o != NULL)
        sub_0800027C((u8 *)o + o->vt[1].delta, 3, o->vt[1].fn);
    D_02006F84 = NULL;
}
