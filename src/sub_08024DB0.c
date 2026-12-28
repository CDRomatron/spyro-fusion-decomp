typedef struct { s32 x, y; } Pair;
typedef struct { u8 p[0x16]; u8 flag16; } Sub;
typedef struct { u8 p[4]; Sub *arr[3]; void *f10; u8 p14[8]; u8 **f1C; } Src;
typedef struct { u8 p[0x44]; s32 f44; s32 f48; } Tail;
typedef struct { u8 p[4]; u8 flag4; u8 p5[0x0B]; s32 f10; u8 p14[0x18]; Tail *f2C; void *f30[3]; s32 f3C; s32 f40; } Obj;
extern Pair D_0805E54C, D_0805E554;
s32 sub_0800025C(s32, s32);
s32 sub_080012B0(s32, s32, Pair *, s32, void *, s32);
void *sub_08022BF8(s32, s32, Pair *, s32, void *, s32);
void sub_08025164(Obj *);
void sub_0802E3F8(s32, u8 *);
s32 sub_0802E434(s32, s32, s32, s32);
void sub_0803175C(s32);
s32 sub_08036DBC(s32);

/* C++-style "new": allocate, then construct. */
#define NEW_SPRITE(id, pos, gfx, src, prio) \
    ({ s32 mem = sub_08036DBC(0x78); sub_080012B0(mem, id, pos, gfx, src, prio); })

void sub_08024DB0(Obj *o, Src *s)
{
    Pair pa1;
    Pair pa2;
    Pair dim;
    s32 i;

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
            for (i = 0; i < 2; i++)
                if (s->arr[i])
                    o->f30[i] = (void *)NEW_SPRITE(i, &pa2, s->arr[i]->flag16 ? o->f3C : o->f40, s->arr[i], i + 0x1C);
        }
    } else {
        sub_0803175C(0);
        o->f3C = sub_0802E434(sub_08036DBC(0x2020), 0, 0x200, 0x40);
        sub_0802E3F8(o->f3C, s->f1C[0] + 4);
        o->f40 = sub_0802E434(sub_08036DBC(0x2020), 2, 0x2F0, 0x20);
        sub_0802E3F8(o->f40, s->f1C[1] + 4);
        o->f2C = (Tail *)NEW_SPRITE(3, &pa2, o->f3C, s->f10, 0x1F);
        for (i = 0; i < 3; i++)
            if (s->arr[i])
                o->f30[i] = (void *)NEW_SPRITE(i, &pa2, s->arr[i]->flag16 ? o->f3C : o->f40, s->arr[i], i + 0x1C);
    }
    dim.x = o->f2C->f44 > 0x1F000 ? 0x1F000 : o->f2C->f44;
    dim.y = o->f2C->f48 > 0x1F000 ? 0x1F000 : o->f2C->f48;
    dim.x = sub_0800025C(dim.x, 0xF0);
    dim.y = sub_0800025C(dim.y, 0xA0);
    o->f10 = dim.x > dim.y ? dim.y : dim.x;
    sub_08025164(o);
}
