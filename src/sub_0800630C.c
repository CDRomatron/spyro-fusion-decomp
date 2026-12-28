extern "C" {
struct Vec { s32 x, y; };
static inline Vec ToFix(const Vec &p) { Vec r = {0, 0}; r.x = p.x << 8; r.y = p.y << 8; return r; }
static inline Vec FromFix(const Vec &p) { Vec r = {0, 0}; r.x = p.x >> 8; r.y = p.y >> 8; return r; }
struct VBase { virtual void v1(); virtual void v2(); };
struct Ent : VBase {
    Vec pos; u8 pad[0x18]; u8 f24;
    Vec getPos() { return ToFix(pos); }
    void setPos(const Vec &p) { pos = FromFix(p); }
};
struct EntList : VBase { Ent **items; s32 f8; s32 count; };
struct Btn { u32 a:1, b:1, select:1, start:1, right:1, left:1, up:1, down:1, r:1, l:1, rest:22; };
struct Keys { Btn held; Btn b; Btn pressed; };
struct Input { u32 f0; Keys k; const Keys &keys() const { return k; } };
struct Menu {
    u8 pad0[0x34]; s32 sel; u8 pad38[4]; EntList *list; Ent *cursor; VBase *f44;
    u8 pad48[0x14]; s32 item[3]; s32 price[3]; char name[8]; u32 mode;
};
extern Input D_02006C04;
extern char D_0805DB50[], D_080E8684[], D_080E8690[], D_080E8A50[];
void *sub_08014F20(void);
s32 sub_08014E00(void *);
void sub_0800023C(s32, char *, s32);
void sub_0800C484(Menu *);
void sub_08006BBC(Menu *, s32, Vec *);
void sub_08006C5C(Menu *, s32);
void *sub_08014BC0(void *);
void sub_08014DD0(void *, s32);
void sub_08014DA4(void *, s32);
s32 sub_08014E08(void *);
u8 sub_08007348(void *, s32);
void sub_08007324(void *, s32);
void sub_0801B5F8(void *);
void *sub_08029C8C(void);
void sub_08029B0C(void *, void *, s32);

#define Sfx(s) sub_08029B0C(sub_08029C8C(), s, 0x100)
static inline void Leave()
{
    void *g = sub_08014F20();
    sub_08014DA4(g, sub_08014E08(sub_08014F20()) - 1);
    sub_0801B5F8(D_0805DB50);
}

void sub_0800630C(Menu *o)
{
    sub_0800023C(sub_08014E00(sub_08014F20()), o->name, 10);
    Keys keys = D_02006C04.keys();
    switch (o->mode) {
    case 0: {
        s32 y = o->list->items[0]->getPos().y;
        if (y > 0x53FF) {
            o->mode = 1;
            o->cursor->f24 = 0;
            for (s32 i = 0; i < 3; i++) {
                Ent *e = o->list->items[i];
                Vec v = e->getPos();
                v.y = 0x5400;
                e->setPos(v);
            }
        } else {
            y += 0x180;
            for (s32 i = 0; i < 3; i++) {
                Ent *e = o->list->items[i];
                Vec v = e->getPos();
                v.y = y;
                e->setPos(v);
            }
        }
        break;
    }
    case 1: {
        Input *in = &D_02006C04;
        u32 dir = *(u32 *)&in->k & 0xF0;
        Vec q;
        sub_08006BBC(o, o->sel, &q);
        q.x += 0x800;
        Vec cur = o->cursor->getPos();
        if (cur.x == q.x) {
            Keys k = in->keys();
            if (k.held.a) {
                void *g = sub_08014F20();
                if (sub_08014E00(g) >= o->price[o->sel]) {
                    sub_08014DD0(g, -o->price[o->sel]);
                    if (!sub_08007348(sub_08014BC0(g), o->item[o->sel])) {
                        Sfx(D_080E8690);
                        sub_08007324(sub_08014BC0(g), o->item[o->sel]);
                        o->mode = 2;
                    }
                    if (o->price[o->sel] == 0)
                        Sfx(D_080E8A50);
                } else {
                    Sfx(D_080E8A50);
                    o->mode = 3;
                }
            } else if (k.held.b) {
                Leave();
            } else {
                if (dir == 0xA0 || dir == 0x20 || dir == 0x60) {
                    if (--o->sel == -1)
                        o->sel = 0;
                    else
                        Sfx(D_080E8684);
                }
                if (dir == 0x90 || dir == 0x10 || dir == 0x50) {
                    if (++o->sel > 2)
                        o->sel = 2;
                    else
                        Sfx(D_080E8684);
                }
            }
        } else {
            if (cur.x < q.x) {
                cur.x += 0x200;
                if (cur.x > q.x)
                    cur.x = q.x;
            } else {
                cur.x -= 0x200;
                if (cur.x < q.x)
                    cur.x = q.x;
            }
            Vec np = FromFix(cur);
            o->cursor->pos = np; 
        }
        break;
    }
    case 2: {
        Keys k = D_02006C04.keys();
        if (k.pressed.a || k.pressed.start) {
            Leave();
            sub_08006C5C(o, 4);
        }
        break;
    }
    case 3: {
        Keys k = D_02006C04.keys();
        if (k.pressed.a || k.pressed.start) {
            Leave();
            sub_08006C5C(o, 4);
        }
        break;
    }
    case 4:
        break;
    }
    o->f44->v2();
    o->list->v2();
    sub_0800C484(o);
}
}
