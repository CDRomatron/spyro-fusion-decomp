typedef struct { s32 x, y; } Vec2;
typedef struct { u8 pad[4]; Vec2 pos; } Spr;
typedef struct { u8 pad[0x38]; Spr *spr[4]; s32 kind[4]; s32 timer; } Obj;
typedef struct { u8 pad[0x10]; s32 count; s32 sel; } Mgr;
s32 divide(s32, s32);
void sub_08007668(Spr *, s32);
void sub_08019870(Obj *);
extern Mgr gCardWager;
extern const Vec2 D_0805F2AC;

static inline Vec2 ColumnPos(Obj *o, s32 i) {
    Vec2 v = { 0 };
    v.x = 0x48;
    v.y = o->kind[i] * 37 + 0x1C;
    return v;
}

static inline Vec2 RowPos(Obj *o, s32 i) {
    Vec2 v = { o->kind[i] * 24 + 0x48, 0x1C };
    return v;
}

/**
 * Animates the card wager results screen by cycling non-selected card sprites between column, center,
 * and row positions over time, then updates the object.
 */
void updateCardWagerResults(Obj *o) {
    s32 n, q, phase, i;
    s32 t = ++o->timer;

    n = 0;
    q = divide(t, 270);
    t -= q * 270;
    phase = divide(t, 90);
    for (i = 0; i < gCardWager.count; i++) {
        Vec2 a = ColumnPos(o, i);
        Vec2 b = ({ Vec2 v = D_0805F2AC; v; });
        Spr *s;
        Vec2 c = RowPos(o, i);
        s = o->spr[i];
        if (s == NULL)
            continue;
        if (i != gCardWager.sel) {
            if (q < n) {
                s->pos = a;
                sub_08007668(o->spr[i], 1);
            } else if (q > n) {
                s->pos = c;
                sub_08007668(o->spr[i], 1);
            } else {
                switch (phase) {
                case 0:
                    s->pos = a;
                    sub_08007668(o->spr[i], 1);
                    break;
                case 1:
                    s->pos = b;
                    sub_08007668(o->spr[i], 2);
                    break;
                case 2:
                    s->pos = c;
                    sub_08007668(o->spr[i], 1);
                    break;
                }
                if (o->timer % 32 > 16)
                    sub_08007668(o->spr[i], 0);
            }
            n++;
        } else {
            s->pos = c;
            sub_08007668(o->spr[i], 1);
        }
    }
    sub_08019870(o);
}
