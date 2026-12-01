typedef struct { s32 x, y; } Pair;
typedef struct { u8 p[0x16]; u8 flag16; } Sub;
typedef struct { u8 p[4]; Sub *arr[3]; void *f10; u8 p14[8]; u8 **f1C; } Src;
typedef struct { u8 p[0x44]; s32 f44; s32 f48; } Tail;
typedef struct { u8 p[4]; u8 flag4; u8 p5[0x0B]; s32 f10; u8 p14[0x18]; Tail *f2C; void *f30[3]; s32 f3C; s32 f40; } Obj;
extern Pair D_0805E54C, D_0805E554;
s32 sub_0800025C(s32, s32);
void *sub_080012B0(s32, s32, Pair *, s32, void *, s32);
void *sub_08022BF8(s32, s32, Pair *, s32, void *, s32);
void sub_08025164(Obj *);
void sub_0802E3F8(s32, u8 *);
s32 sub_0802E434(s32, s32, s32, s32);
void sub_0803175C(s32);
s32 sub_08036DBC(s32);

static inline void Make(Obj *o, Sub **pp, s32 i, Pair *pa, void **dst)
{
    void *w = sub_08036DBC(0x78);
    *dst = sub_080012B0((s32)w, i, pa, (*pp)->flag16 ? o->f3C : o->f40, *pp, i + 0x1C);
}

void sub_08024DB0(Obj *o, Src *s)
{
    Pair pa1;
    Pair pa2;
    s32 dim[2];
    s32 i;
    s32 a, b;
    Sub **pp;

    pa2 = D_0805E54C;
    if (o->flag4) {
        pa1 = D_0805E554;
        o->f3C = sub_0802E434(sub_08036DBC(0x2020), 0, 0x100, 0x40);
        sub_0802E3F8(o->f3C, s->f1C[0] + 4);
        o->f2C = sub_08022BF8(sub_08036DBC(0x98), 2, &pa1, o->f3C, s->f10, 0x1E);
        if (s->arr[2]) {
            sub_0803175C(2);
            o->f40 = sub_0802E434(sub_08036DBC(0x2020), 1, 0x100, 0x40);
            if (s->arr[2]->flag16)
                sub_0802E3F8(o->f40, s->f1C[0] + 4);
            else
                sub_0802E3F8(o->f40, s->f1C[1] + 4);
            o->f30[2] = sub_08022BF8(sub_08036DBC(0x98), 3, &pa1, o->f40, s->arr[2], 0x1C);
        } else {
            sub_0803175C(1);
            o->f40 = sub_0802E434(sub_08036DBC(0x2020), 1, 0x400, 0x20);
            sub_0802E3F8(o->f40, s->f1C[1] + 4);
            i = 0;
            pp = s->arr;
            if (*pp)
                Make(o, pp, i, &pa2, &o->f30[0]);
            pp++;
            i = 1;
            if (*pp)
                Make(o, pp, i, &pa2, &o->f30[1]);
        }
    } else {
        s32 off;
        sub_0803175C(0);
        o->f3C = sub_0802E434(sub_08036DBC(0x2020), 0, 0x200, 0x40);
        sub_0802E3F8(o->f3C, s->f1C[0] + 4);
        o->f40 = sub_0802E434(sub_08036DBC(0x2020), 2, 0x2F0, 0x20);
        sub_0802E3F8(o->f40, s->f1C[1] + 4);
        o->f2C = sub_080012B0(sub_08036DBC(0x78), 3, &pa2, o->f3C, s->f10, 0x1F);
        i = 0;
        pp = s->arr;
        off = 0;
        if (*pp)
            Make(o, pp, i, &pa2, (void **)((u8 *)o->f30 + off));
        pp++;
        off += 4;
        i++;
        if (i <= 2) {
            do {
                if (*pp)
                    Make(o, pp, i, &pa2, (void **)((u8 *)o->f30 + off));
                if (pp[1])
                    Make(o, pp + 1, i + 1, &pa2, (void **)((u8 *)o->f30 + off + 4));
                pp += 2;
                off += 8;
                i += 2;
            } while (i <= 2);
        }
    }
    a = o->f2C->f44;
    if (a > 0x1F000) a = 0x1F000;
    dim[0] = a;
    b = o->f2C->f48;
    if (b > 0x1F000) b = 0x1F000;
    dim[1] = b;
    a = sub_0800025C(a, 0xF0);
    dim[0] = a;
    b = sub_0800025C(b, 0xA0);
    dim[1] = b;
    if (a > b) a = b;
    o->f10 = a;
    sub_08025164(o);
}
