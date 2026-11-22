typedef struct { s32 a, b; u32 c, d; } S16_;
typedef struct { u8 pad[4]; u8 f4, f5; } T170_;
typedef struct { u8 pad[8]; void *p8; s32 c; } T1C0_;
u8 sub_08003778(S16_ *, s32 *);
u8 sub_08003834(s32, S16_ *);
u8 sub_0800386C(s32, u8 *);
u8 sub_0800389C(s32, S16_ *);
void sub_0802FDA0(u8 *, s32, u8 *);
void sub_0803BC14(S16_ *, S16_ *, s32);
extern s32 D_02000ED8, D_02000EDC;
extern s32 D_0805F2A4[];

s32 sub_08030010(u8 *o) {
    S16_ s;
    u8 tmp[16];
    s32 r5, sp20[2];
    u8 ret = 0, r2;

    switch (*(s32 *)(o + 0x1D8)) {
    case 0:
        ret = sub_0800386C(D_02000ED8, o + 0x178);
        break;
    case 1:
        r5 = D_02000ED8;
        {
            s32 x, y;
            u32 a, b;
            T170_ *t;
            x = *(s32 *)(o + 0x178);
            t = (T170_ *)(o + 0x170);
            a = (u32)*(u8 *)&t->f4 << 8;
            x -= (a >> 1);
            y = *(s32 *)(o + 0x17C);
            b = (u32)*(u8 *)&t->f5 << 8;
            y -= (b >> 1);
            s.a = x; s.b = y; s.c = a; s.d = b;
        }
        sub_0803BC14(&s, &s, 0x10);
        ret = sub_0800389C(r5, &s);
        break;
    case 2:
        r5 = D_02000ED8;
        {
            s32 x, y;
            u32 a, b;
            T170_ *t;
            x = *(s32 *)(o + 0x178);
            t = (T170_ *)(o + 0x170);
            a = (u32)*(u8 *)&t->f4 << 8;
            x -= (a >> 1);
            y = *(s32 *)(o + 0x17C);
            b = (u32)*(u8 *)&t->f5 << 8;
            y -= (b >> 1);
            s.a = x; s.b = y; s.c = a; s.d = b;
        }
        sub_0803BC14(&s, &s, 0x10);
        ret = sub_08003834(r5, &s);
        break;
    case 3:
        {
            T1C0_ *t1 = *(T1C0_ **)(o + 0x1C0);
            void *arr = t1->p8;
            s32 cnt = t1->c;
            void *elem = *(void **)arr;
            void *v = *(void **)((u8 *)arr + 4);
            s32 idx = cnt * 2 + (s32)v;
            s32 h = *(u16 *)idx;
            s32 p = *(s32 *)((u8 *)elem + 4) + h * 0x2C + 8;
            sub_0802FDA0(o, p, tmp);
            s.a = *(s32 *)tmp;
            s.b = *(s32 *)(tmp + 4);
            s.c = *(u32 *)(tmp + 8);
            s.d = *(u32 *)(tmp + 0xC);
            sp20[0] = D_0805F2A4[0];
            sp20[1] = D_0805F2A4[1];
            sub_08003778(&s, sp20);
            ret = sub_0800389C(D_02000EDC, &s);
        }
        break;
    default: break;
    }
    r2 = 0;
    if (ret != 0 || (s32)((s32)o[0x15D] << 0x1C) < 0 || (s32)((s32)o[0x15C] << 0x1A) < 0)
        r2 = 1;
    return r2;
}
