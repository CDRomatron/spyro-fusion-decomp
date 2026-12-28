typedef struct { u8 b[12]; } Input;
typedef struct { s32 f0; Input in; } InputMgr;
extern InputMgr D_02006C04;
extern u8 D_0805DB50[];

typedef struct { u8 pad[0x15]; u8 count; } Anim;
typedef struct { u8 pad[8]; Anim *anim; s32 frame; } Spr;
typedef struct { u8 pad[0x20]; Spr *spr; } Gfx;
typedef struct { u8 pad[0x1C]; s32 f1C; } Obj48;

typedef struct {
    u8 pad[0x48];
    Obj48 *o48;
    u8 pad4C[0x8];
    Gfx *gfx;
    u8 pad58[0x1C];
    s32 f74;
    s32 f78;
    u8 pad7C[8];
    s32 state;
} Self;

void sub_0800C484(void *);
void sub_08014DA4(void *, s32);
s32 sub_08014E08(void *);
void *sub_08014F20(void);
void sub_0801B5F8(void *);
void sub_0802ACEC(Self *, s32);
s32 sub_0802AE44(Self *, s32);
void sub_0802B00C(Spr *, s32);

void sub_0802A7D8(Self *s) {
    Input in = D_02006C04.in;
    Spr *spr;
    s32 v;

    switch (s->state) {
    case 0:
    case 1:
        spr = s->gfx->spr;
        v = spr->frame;
        if (v == spr->anim->count - 1)
            sub_0802B00C(spr, 1);
        {
        Spr *t = s->gfx->spr;
        if (t->frame == 0)
            sub_0802B00C(t, 0);
        }
        if (D_02006C04.in.b[8] & 1)
            sub_0802ACEC(s, 2);
        break;
    case 2:
        if (s->f74 > 0) {
            s->f78 = (s->f78 + s->f74) % 0x10000;
            s->o48->f1C = s->f78;
            s->f74 -= 3;
        } else {
            sub_0802ACEC(s, sub_0802AE44(s, s->f78));
        }
        break;
    case 3:
    case 4:
    case 5:
    case 6: {
        Input in2 = D_02006C04.in;
        if (in2.b[0] & 9) {
            void *p = sub_08014F20();
            sub_08014DA4(p, sub_08014E08(sub_08014F20()) - 1);
            sub_0801B5F8(D_0805DB50);
            sub_0802ACEC(s, 7);
        }
        break;
    }
    case 7:
        break;
    }
    sub_0800C484(s);
}
