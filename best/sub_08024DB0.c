typedef struct { u8 p[4]; u8 flag4; u8 p5[0x0B]; s32 f10; u8 p14[0x18]; s32 f2C; s32 f30[3]; s32 f3C; s32 f40; } Obj;
typedef struct { u8 p[4]; void *s1; void *s2; void *s3; s32 f10; u8 p14[8]; u8 **f1C; } Src;
typedef struct { u8 p[0x16]; u8 flag16; } Sub;
typedef struct { s32 x, y; } Pair;
typedef struct { u8 p[0x44]; s32 f44; s32 f48; } Tail;
extern Pair D_0805E54C, D_0805E554;
s32 sub_0800025C(s32, s32);
void *sub_080012B0(s32, s32, Pair *, s32, void *, s32);
void *sub_08022BF8(s32, s32, Pair *, s32, void *, s32);
void sub_08025164(void *);
void sub_0802E3F8(s32, u8 *);
s32 sub_0802E434(s32, s32, s32, s32);
void sub_0803175C(s32);
s32 sub_08036DBC(s32);

void sub_08024DB0(Obj *o, Src *s) {
    Tail *tl;
    void **pp;
    s32 a, b, dim[2];
    s32 lim, w, v, off, base;
    s32 i;
    Pair pa2, pa1, pa0;

    pa2 = D_0805E54C;
    if (o->flag4 != 0) {
        pa1 = D_0805E554;
        o->f3C = sub_0802E434(sub_08036DBC(0x2020), 0, 0x100, 0x40);
        sub_0802E3F8(o->f3C, s->f1C[0] + 4);
        o->f2C = (s32)sub_08022BF8(sub_08036DBC(0x98), 2, &pa1, o->f3C, (void *)s->f10, 0x1E);
        if (s->s3 != NULL) {
            sub_0803175C(2);
            v = sub_0802E434(sub_08036DBC(0x2020), 1, 0x100, 0x40);
            o->f40 = v;
            if (((Sub *)s->s3)->flag16 != 0)
                sub_0802E3F8(v, s->f1C[0] + 4);
            else
                sub_0802E3F8(v, s->f1C[1] + 4);
            pa0.x = (s32)s->s3; pa0.y = 0x1C;
            o->f30[2] = (s32)sub_08022BF8(sub_08036DBC(0x98), 3, &pa1, o->f40, s->s3, 0x1C);
            goto tail;
        }
        sub_0803175C(1);
        o->f40 = sub_0802E434(sub_08036DBC(0x2020), 1, 0x400, 0x20);
        sub_0802E3F8(o->f40, s->f1C[1] + 4);
        pp = (void **)((u8 *)s + 4);
        i = 0;
        if (pp[0] != NULL) {
            w = sub_08036DBC(0x78);
            lim = ((Sub *)pp[0])->flag16 != 0 ? o->f3C : o->f40;
            pa0.x = (s32)pp[0]; pa0.y = i + 0x1C;
            o->f30[i] = (s32)sub_080012B0(w, i, &pa2, lim, pp[0], i + 0x1C);
        }
        pp++; i = 1;
        if (pp[0] == NULL) goto tail;
        w = sub_08036DBC(0x78);
        lim = ((Sub *)pp[0])->flag16 != 0 ? o->f3C : o->f40;
        pa0.x = (s32)pp[0]; pa0.y = i + 0x1C;
        o->f30[i] = (s32)sub_080012B0(w, i, &pa2, lim, pp[0], i + 0x1C);
    } else {
        sub_0803175C(0);
        o->f3C = sub_0802E434(sub_08036DBC(0x2020), 0, 0x200, 0x40);
        sub_0802E3F8(o->f3C, s->f1C[0] + 4);
        o->f40 = sub_0802E434(sub_08036DBC(0x2020), 2, 0x2F0, 0x20);
        sub_0802E3F8(o->f40, s->f1C[1] + 4);
        o->f2C = (s32)sub_080012B0(sub_08036DBC(0x78), 3, &pa2, o->f3C, (void *)s->f10, 0x1F);
        pp = (void **)((u8 *)s + 4);
        i = 0; off = 0;
        base = (s32)o + 0x30;
        if (pp[0] != NULL) {
            w = sub_08036DBC(0x78);
            lim = ((Sub *)pp[0])->flag16 != 0 ? o->f3C : o->f40;
            pa0.x = (s32)pp[0]; pa0.y = i + 0x1C;
            *(s32 *)(base + off) = (s32)sub_080012B0(w, i, &pa2, lim, pp[0], i + 0x1C);
        }
        pp++; off += 4; i = 1;
        if (i > 2) goto tail;
        lp:
        if (pp[0] != NULL) {
            w = sub_08036DBC(0x78);
            lim = ((Sub *)pp[0])->flag16 != 0 ? o->f3C : o->f40;
            pa0.x = (s32)pp[0]; pa0.y = i + 0x1C;
            *(s32 *)(base + off) = (s32)sub_080012B0(w, i, &pa2, lim, pp[0], i + 0x1C);
        }
        w = (s32)(pp + 1); off += 4; lim = i + 1;
        if (pp[1] != NULL) {
            w = sub_08036DBC(0x78);
            lim = ((Sub *)pp[1])->flag16 != 0 ? o->f3C : o->f40;
            pa0.x = (s32)pp[1]; pa0.y = lim + 0x1C;
            *(s32 *)(base + off) = (s32)sub_080012B0(w, lim, &pa2, lim, pp[1], lim + 0x1C);
        }
        pp += 2; off += 8; i += 2;
        if (i <= 2) goto lp;
    }
tail:
    tl = (Tail *)o->f2C;
    a = tl->f44;
    if (a > 0x1F000) a = 0x1F000;
    b = tl->f48;
    if (b > 0x1F000) b = 0x1F000;
    dim[0] = a; dim[1] = b;
    a = sub_0800025C(a, 0xF0);
    dim[0] = a;
    b = sub_0800025C(b, 0xA0);
    dim[1] = b;
    o->f10 = a < b ? a : b;
    sub_08025164(o);
}
