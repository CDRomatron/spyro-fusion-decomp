#ifdef __cplusplus
extern "C" {
struct Vec2 { s32 x, y; };
struct Keys { union { u32 w; u8 b; } now; u32 held; u32 rel; };
struct GInput { u32 x0; Keys keys; inline Keys Get() { return keys; } };
struct SclPair { s32 x, y; u8 b[0]; };
struct Ent { u32 x0; Vec2 pos; SclPair sclA; SclPair sclB; u8 pad1C[8]; u8 x24; };
struct VEntry { s16 delta; s16 pad; void *fn; };
struct EntList { VEntry *vt; Ent **items; };
struct Menu {
    u8 pad0[0x34]; s32 count; s32 x38; s32 speed; s32 x40; s32 x44; s32 sel; s32 x4C;
    EntList *list; Ent *x54; Ent *x58; Ent *x5C; u8 pad60[8];
    u32 state; s32 x6C; s32 x70; s32 x74; s32 x78;
};
extern GInput gInput;
extern u8 sMsgGameOver[];
extern u8 D_080E8A38[];
void sub_08000278(void *, void *);
s32 sinFixed30(s32);
s32 divide(s32, s32) __attribute__((const));
void sub_0800C484(Menu *);
void setCurrentLevelIndex(s32, s32);
s32 getCurrentLevelIndex(s32);
s32 getGameProgress(void);
void sub_0801B1F0(EntList *);
void sendGameMessage(void *);
void getMysteryGameCoverPosition(Menu *, s32, Vec2 *);
void sub_08026CB4(Menu *);
void setSpinResultState(Menu *, s32);
s32 getSoundPlayer(void);
void playSound(s32, void *, s32);
static inline Vec2 ToFx(Vec2 *p) { Vec2 r = {0, 0}; r.x = p->x << 8; r.y = p->y << 8; return r; }
static inline Vec2 FromFx(Vec2 *p) { Vec2 r = {0, 0}; r.x = p->x >> 8; r.y = p->y >> 8; return r; }
static inline void Vis(Ent *e, s32 v) { e->x24 = v; }
#define SETPOS(e, v) { Vec2 v_ = FromFx(v); (e)->pos = v_; }
struct ScaleU { s32 x, y; u8 b[0]; ScaleU() {} ScaleU &Set(s32 a) { s32 v = a; do {} while (0); x = v; y = v; return *this; } };
#define SetV(d, X, Y) { ScaleU t_; const ScaleU &p_ = t_; t_.Set(X); *(ScaleU *)(d) = p_; }
struct ScaleS { s32 x, y; u8 b[0]; ScaleS(s32 s) { x = s; y = divide(0x10000, s); } };
static inline void SetSclS(SclPair *d, const ScaleS &v) { *(ScaleS *)d = v; }
#define SetS(d, s) SetSclS(d, ScaleS(s))
#define CONFIRM_CASE() { Keys k = gInput.Get(); if (k.now.b & 9) { s32 a = getGameProgress(); setCurrentLevelIndex(a, getCurrentLevelIndex(getGameProgress()) - 1); sendGameMessage(sMsgGameOver); setSpinResultState(o, 8); } }

void sub_08026260(Menu *o)
{
    Keys keys = gInput.Get();
    EntList *l;
    s32 i, tmp;

    switch (o->state) {
    case 0: {
        s32 y = ToFx(&o->list->items[0]->pos).y;
        if (y > 0x5DFF) {
            Vis(o->x54, 1);
            Vis(o->x5C, 1);
            if (o->count > 1) {
                o->x78 = 0;
                o->state = 1;
                for (i = 0; i < o->count; i++) {
                    Ent *e = o->list->items[i];
                    Vec2 pos = ToFx(&e->pos);
                    pos.y = 0x5E00;
                    SETPOS(e, &pos);
                }
            } else {
                o->state = 3;
            }
        } else {
            y += 0x180;
            for (i = 0; i < o->count; i++) {
                Ent *e = o->list->items[i];
                Vec2 pos = ToFx(&e->pos);
                pos.y = y;
                SETPOS(e, &pos);
            }
        }
        break;
    }
    case 1:
        if (o->x78 == o->x38) {
            Vec2 t;
            o->x58->x24 = 0;
            o->state = 3;
            getMysteryGameCoverPosition(o, o->x40, &t);
            SETPOS(o->x54, &t);
            getMysteryGameCoverPosition(o, o->x44, &t);
            SETPOS(o->x5C, &t);
        } else {
            sub_08026CB4(o);
            if (o->x70 == o->x40) tmp = o->x40 = o->x74;
            else { tmp = o->x74; if (tmp == o->x40) o->x40 = o->x70; }
            s32 cur = o->x44;
            if (o->x70 == cur) o->x44 = tmp;
            else if (tmp == cur) o->x44 = o->x70;
            o->x78++;
            sub_0801B1F0(o->list);
            o->state = 2;
            playSound(getSoundPlayer(), D_080E8A38, 0x100);
        }
        break;
    case 2: {
        Ent *ea = o->list->items[o->x70];
        Ent *eb = o->list->items[o->x74];
        Vec2 a = ToFx(&ea->pos);
        Vec2 b = ToFx(&eb->pos);
        Vec2 ta, tb;
        getMysteryGameCoverPosition(o, o->x70, &ta);
        getMysteryGameCoverPosition(o, o->x74, &tb);
        if (a.x == ta.x && b.x == tb.x) {
            o->state = 1;
            SetV(&ea->sclA, 0x100, 0x100);
            SetV(&ea->sclB, 0x100, 0x100);
            SetV(&eb->sclA, 0x100, 0x100);
            SetV(&eb->sclB, 0x100, 0x100);
            SETPOS(ea, &ta);
            SETPOS(eb, &tb);
        } else {
            s32 d, da, half, k, ang, v, s;
            if (a.x > ta.x) { a.x -= o->speed; if (a.x < ta.x) a.x = ta.x; }
            else { a.x += o->speed; if (a.x > ta.x) a.x = ta.x; }
            if (b.x > tb.x) { b.x -= o->speed; if (b.x < tb.x) b.x = tb.x; }
            else { b.x += o->speed; if (b.x > tb.x) b.x = tb.x; }
            d = ta.x - tb.x;
            if (d < 0) d = tb.x - ta.x;
            da = a.x - ta.x;
            if (da < 0) da = ta.x - a.x;
            ang = sinFixed30((divide(da << 8, d) * 180) << 4) >> 30;
            a.y -= ang;
            b.y += ang;
            half = d / 2;
            s32 qt = 0x4000;
            k = divide(qt, half >> 8);
            v = d - da;
            if (v < half) v = 0x10000 - k * (v >> 8);
            else v = ((v - half) >> 8) * k + 0xC000;
            s = v >> 8;
            SetS(&ea->sclA, s);
            SetS(&ea->sclB, s);
            v = b.x - tb.x;
            if (v < 0) v = tb.x - b.x;
            v = d - v;
            if (v < half) v = (v >> 8) * k + 0x10000;
            else { s32 w = ((v - half) >> 8); w *= k; w -= 0x10000; w = qt - w; v = w; }
            s = v >> 8;
            SetS(&eb->sclA, s);
            SetS(&eb->sclB, s);
            SETPOS(ea, &a);
            SETPOS(eb, &b);
        }
        break;
    }
    case 4: {
        Ent *f = o->list->items[o->sel];
        Ent *e = f;
        if (ToFx(&f->pos).y <= 0x3200) {
            if (o->sel == o->x40) setSpinResultState(o, 5);
            else if (o->sel == o->x44) setSpinResultState(o, 6);
            else setSpinResultState(o, 7);
        } else {
            Vec2 q = ToFx(&e->pos);
            q.y -= 0x80;
            if (q.y < 0x3200) q.y = 0x3200;
            SETPOS(e, &q);
        }
        break;
    }
    case 3: {
        u32 dir = gInput.keys.now.w & 0xF0;
        Vec2 t;
        getMysteryGameCoverPosition(o, o->sel, &t);
        t.x += 0x800;
        Vec2 c = ToFx(&o->x58->pos);
        if (c.x == t.x) {
            Keys k = gInput.Get();
            if (k.now.b & 1) {
                o->x54->x24 = 0;
                o->x5C->x24 = 0;
                o->state = 4;
                break;
            }
            if (dir == 0xA0 || dir == 0x20 || dir == 0x60) { if (--o->sel == -1) o->sel = 0; }
            if (dir == 0x90 || dir == 0x10 || dir == 0x50) { tmp = o->sel; if (++o->sel == o->count) o->sel = tmp; }
        } else {
            if (c.x < t.x) { c.x += 0x200; if (c.x > t.x) c.x = t.x; }
            else { c.x -= 0x200; if (c.x < t.x) c.x = t.x; }
            SETPOS(o->x58, &c);
        }
        break;
    }
    case 5: CONFIRM_CASE(); break;
    case 6: CONFIRM_CASE(); break;
    case 7: CONFIRM_CASE(); break;
    case 8: default: break;
    }
    l = o->list;
    sub_08000278((u8 *)l + l->vt[2].delta, l->vt[2].fn);
    sub_0800C484(o);
}
}
#else
void sub_08026260(void *o) {}
#endif
