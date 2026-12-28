typedef struct { s32 a, b, c, d; } Q16;
typedef struct { s32 type; u32 sub; void *p; } Msg;
void sub_080212B0(void *, void *);
void sub_080212B8(void *, void *);
void *sub_08020E08(void *, void *);
void *sub_08032E98(void *);
void sub_0802D424(void *);

void sub_0802D2C8(u8 *o, Msg *m) {
    if (m->type != 7) return;
    switch (m->sub) {
    case 0: {
        Q16 t;
        Q16 *d;
        s32 a, b, c, e;
        t = *(Q16 *)m->p;
        d = (Q16 *)(o + 0xC);
        a = t.a; b = t.b; c = t.c; e = t.d;
        d->a = a; d->b = b; d->c = c; d->d = e;
        break;
    }
    case 1: {
        void *q = m->p;
        sub_080212B0(o + 0x1C, q);
        break;
    }
    case 2:
        *(void **)(o + 8) = sub_08032E98(m->p);
        sub_0802D424(o);
        break;
    case 3: {
        u8 *p = o + 0x1C;
        void *v;
        sub_080212B8(p, o + 0xC);
        v = *(void **)(o + 8);
        *(void **)(o + 4) = v;
        *(void **)(o + 8) = sub_08020E08(p, v);
        break;
    }
    case 4:
        *(s32 *)(o + 4) = 0;
        break;
    case 5:
        o[0x44] = 1;
        break;
    case 6:
        o[0x44] = 0;
        break;
    case 7:
        **(s32 **)m->p = (**(u8 **)(o + 8) == 0);
        break;
    }
}
