extern "C" {
struct Vec2 { s32 x, y; };
/* zero-length tail keeps the locals in memory */
struct VecM { Vec2 v; s32 ext[0]; };
struct VEnt { s16 delta; s16 index; void *fn; };
void sub_08F8F288(void *, u8, void *);  /* overlay-local call via r2 */
void sub_08F8F284(void *, void *);      /* overlay-local call via r1 */
struct Anim { u8 pad[0x2C]; VEnt *vt; };
struct Item { VEnt *vt; Vec2 pos; u8 pad[0x14]; Anim *anim; };
struct Obj { u8 pad[0x18]; Item *items[7]; Item *sel; };

/* virtual calls through the overlay-local thunks */
#define VCALL1(obj, n, arg) { Anim *a = (obj); VEnt *e = a->vt; \
    sub_08F8F288((u8 *)a + e[n].delta, arg, e[n].fn); }
#define VCALL0(obj, n) { Item *a = (obj); VEnt *e = a->vt; \
    sub_08F8F284((u8 *)a + e[n].delta, e[n].fn); }

struct Sprite;
void sub_08F91A8C(Sprite *, s32);
void sub_08F9AE60(Sprite *, s32);
void sub_08F961D0(Sprite *, s32);
void sub_08F9206C(Sprite *, u8);
void sub_08F92090(Sprite *, u8);
void sub_08F91FBC(Sprite *, VecM *, void *, void *, s32);
struct Sprite {
    s32 w[14];
    inline void draw(VecM *p, void *a, void *b) { sub_08F91FBC(this, p, a, b, 0); }
};
s32 sub_08F8F388(s32, s32);
s32 sub_08F954C8(void *);
s32 sub_08F954CC(void *, s32);
s32 sub_08F95500(void *, s32);
s32 sub_08F9551C(void *);

extern u8 D_03002158[];
extern Vec2 D_0200E994[];
extern Vec2 D_0200E98C;
extern u8 D_0200E9B4[];
extern s32 D_030006C0[];
extern s32 D_030006DC[];
extern s32 D_0200E628[];
extern s32 D_03002E58[];
extern u8 D_030012EC[];

void sub_08F9587C(Obj *o) {
    Sprite s;
    Sprite t;
    VecM q;
    VecM pos;
    s32 i = 0;
    s32 j = 0;
    goto cond;
body:
    pos.v = D_0200E994[i];
    if (sub_08F95500(D_03002158, i) >= 0 && D_030006C0[sub_08F95500(D_03002158, i)] != 0) {
        s32 k = sub_08F95500(D_03002158, i) * 4;
        Item **p = o->items;
        p = (Item **)((u8 *)p + k);
        VCALL1((*p)->anim, 3, *(D_0200E9B4 + j));
        VCALL1((*p)->anim, 4, *(D_0200E9B4 + 1 + j));
        (*p)->pos = pos.v;
        VCALL0(*p, 3);
        (*p)->pos = D_0200E98C;
    }
    if (sub_08F9551C(D_03002158) == i) {
        VCALL1(o->sel->anim, 3, *(D_0200E9B4 + j));
        VCALL1(o->sel->anim, 4, *(D_0200E9B4 + 1 + j));
        o->sel->pos = pos.v;
        VCALL0(o->sel, 3);
        o->sel->pos = D_0200E98C;
    }
    sub_08F91A8C(&s, D_0200E628[sub_08F954CC(D_03002158, i)]);
    sub_08F961D0(&s, sub_08F8F388(D_03002E58[i], 1));
    q.v = pos.v;
    if (i <= 1) {
        Vec2 *r;
        do { r = &q.v; } while (0);
        do { r->y -= 3; } while (0);
    }
    s.draw(&q, D_030012EC, D_030012EC);
    sub_08F91A8C(&t, D_030006DC[i]);
    sub_08F9206C(&t, *(D_0200E9B4 + j));
    sub_08F92090(&t, *(D_0200E9B4 + 1 + j));
    t.draw(&pos, D_030012EC, D_030012EC);
    sub_08F9AE60(&t, 2);
    sub_08F9AE60(&s, 2);
    j += 2;
    i++;
cond:
    if (i < sub_08F954C8(D_03002158))
        goto body;
}
}
