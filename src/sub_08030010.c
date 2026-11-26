typedef struct { s32 a, b; u32 c, d; } S16_;
typedef struct { s32 a, b; } Pair;
typedef struct { u8 pad[4]; u8 f4, f5; } T170_;
typedef struct { u8 pad[8]; void *p8; s32 c; } T1C0_;
u8 sub_08003778(S16_ *, Pair *);
u8 sub_08003834(s32, S16_ *);
u8 sub_0800386C(s32, u8 *);
u8 sub_0800389C(s32, S16_ *);
void sub_0802FDA0(u8 *, s32, S16_ *);
void sub_0803BC14(S16_ *, S16_ *, s32);
extern s32 D_02000ED8, D_02000EDC;
extern Pair D_0805F2A4;

static inline void GetRect(u8 *o, S16_ *s)
{
    s32 x, y;
    u32 a, b;
    T170_ *t;
    x = *(s32 *)(o + 0x178);
    t = (T170_ *)(o + 0x170);
    a = (u32)t->f4 << 8;
    x -= (a >> 1);
    y = *(s32 *)(o + 0x17C);
    b = (u32)t->f5 << 8;
    y -= (b >> 1);
    s->a = x; s->b = y; s->c = a; s->d = b;
    sub_0803BC14(s, s, 0x10);
}

static inline S16_ GetBox(u8 *o, s32 p)
{
    S16_ tmp;
    sub_0802FDA0(o, p, &tmp);
    return tmp;
}

s32 sub_08030010(u8 *o) {
    S16_ s;
    Pair sp20;
    u8 ret = 0, r2;

    switch (*(s32 *)(o + 0x1D8)) {
    case 0:
        ret = sub_0800386C(D_02000ED8, o + 0x178);
        break;
    case 1:
        {
            s32 h = D_02000ED8;
            GetRect(o, &s);
            ret = sub_0800389C(h, &s);
        }
        break;
    case 2:
        {
            s32 h = D_02000ED8;
            GetRect(o, &s);
            ret = sub_08003834(h, &s);
        }
        break;
    case 3:
        {
            T1C0_ *t1 = *(T1C0_ **)(o + 0x1C0);
            s32 cnt = t1->c;
            void *arr = t1->p8;
            void *elem = *(void **)arr;
            void *v = *(void **)((u8 *)arr + 4);
            s32 idx = cnt * 2 + (s32)v;
            s32 h = *(u16 *)idx;
            s32 p = *(s32 *)((u8 *)elem + 4) + h * 0x2C + 8;
            s = GetBox(o, p);
            sp20 = D_0805F2A4;
            sub_08003778(&s, &sp20);
            ret = sub_0800389C(D_02000EDC, &s);
        }
        break;
    default: break;
    }
    r2 = 0;
    if (ret != 0 || (s32)((s32)o[0x15D] << 0x1C) < 0 || (s32)((s32)o[0xAE << 1] << 0x1A) < 0)
        r2 = 1;
    return r2;
}
