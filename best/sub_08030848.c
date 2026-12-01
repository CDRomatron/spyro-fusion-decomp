typedef struct { s32 x, y; } Vec2;
typedef struct { u8 pad[4]; Vec2 pos; } Spr;
typedef struct { u8 pad[0x38]; Spr *spr[4]; s32 kind[4]; u8 pad2[0x58 - 0x58]; s32 timer; } Obj;
typedef struct { u8 pad[0x10]; s32 count; s32 sel; } Mgr;
s32 sub_0800025C(s32, s32);
void sub_08007668(Spr *, s32);
void sub_08019870(Obj *);
extern Mgr D_02008220;
extern Vec2 D_0805F2AC;

void sub_08030848(Obj *o) {
    s32 n, q, phase, i;
    s32 t = ++o->timer;

    n = 0;
    q = sub_0800025C(t, 270);
    phase = sub_0800025C(t - q * 270, 90);
    for (i = 0; i < D_02008220.count; i++) {
        Vec2 a = { 0 };
        Vec2 b = D_0805F2AC;
        Spr *s;
        a.x = 0x48;
        a.y = o->kind[i] * 37 + 0x1C;
        {
        Vec2 c = { o->kind[i] * 24 + 0x48, 0x1C };
        s = o->spr[i];
        if (s == NULL)
            continue;
        if (i != D_02008220.sel) {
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
    }
    sub_08019870(o);
}
