extern s32 D_03003120;
extern u8 D_0200E79C[];
extern u8 D_0200E7A0[];

typedef struct Sub {
    u8 b0;
    u8 pad1[3];
    s32 f4;
    s32 f8;
    u8 padC[0x38 - 0xC];
    s32 f38;
    u8 pad3C[0x60 - 0x3C];
    s32 f60;
    u8 pad64[0x70 - 0x64];
} Sub;

typedef struct Obj {
    u8 pad0[0x14];
    Sub a;
    Sub b;
    s32 t2[12];
    s32 t1[6];
} Obj;

s32 sub_08F6D658(s32, s32);
void sub_08F73F70(Sub *, s32);
void sub_08F74050(Sub *, s32);
void sub_08F740DC(Sub *, s32, s32);

void sub_08F736C0(Obj *o, u8 *in) {
    s32 idx = -1;
    s32 i = 0;
    Sub *p = &o->a;
    Sub *q;
    s32 mode;
    s32 b;
    s32 a, c, d, e;
    s32 *g;
    Sub *r;
    s32 v;
    s32 w;

    w = p->f8;
    if (w == o->t1[0]) {
        idx = 0;
    } else {
    loop:
        i++;
        if (i <= 5) {
            v = p->f8;
            if (v == o->t1[i])
                idx = i;
            else
                goto loop;
        }
    }
    if (idx == 5)
        return;
    q = &o->a;
    mode = q->f4;
    b = o->a.b0;
    a = -1;
    c = 0;
    d = a;
    e = 2;
    if (*in & 0x20) {
        if (idx == 1 || idx == 3)
            d = 1;
        else
            a = 3;
    } else if (*in & 0x10) {
        if (idx == 2 || idx == 4)
            d = 2;
        else
            a = 4;
    } else {
        switch (idx) {
        case 2:
            a = 4;
            c = 1;
            break;
        case 1:
            a = 3;
            c = 1;
            break;
        case 3:
        case 4:
            if (mode != 1)
                e = 1;
        default:
            d = 0;
            break;
        }
    }
    if (a != -1) {
        sub_08F740DC(q, o->t1[a], c);
        sub_08F740DC(&o->b, o->t2[a], c);
    }
    if (e != 2) {
        sub_08F74050(&o->a, e);
        sub_08F74050(&o->b, e);
    }
    if (b != 0 && d != -1) {
        sub_08F740DC(&o->a, o->t1[d], 0);
        sub_08F740DC(&o->b, o->t2[d], 0);
    }
    {
        s32 f = o->a.f60;
        s32 k;
        r = &o->b;
        g = &D_03003120;
        k = o->a.f38;
        if (f)
            sub_08F73F70(r, sub_08F6D658(*g, D_0200E79C[k]));
        else
            sub_08F73F70(r, sub_08F6D658(*g, D_0200E7A0[k]));
    }
}
