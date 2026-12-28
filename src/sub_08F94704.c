typedef struct { s32 x, y, w, h; } Rect;
typedef struct { s32 x, y; } Vec;
typedef struct { s32 pad[4]; s16 delta; s16 pad2; void *fn; } VEntry;

void sub_08F936CC(void);
s32 sub_08F8F22E(void);
void sub_08F8DF20(void *, s32);
void sub_08F93538(void *, s32);
void sub_08F91A8C(void *, void *);
void sub_08F938FC(void *);
void sub_08F95334(void *, s32, s32, s32);
void sub_08F95700(void *);
extern void sub_08F937A8(u8 *, s32, u8);
void *sub_08F98180(s32);
void *sub_08F8F394(void *, void *);
void *sub_08F9578C(void *);
void *sub_08F900F4(void *, s32, Vec *, Rect *);
void sub_08F935E0(void *, void *);
void *sub_08F8F62C(void *, void *, Rect *, void *);
void sub_08F954DC(void *, s32, s32);
u16 sub_08F8DED8(void *, s32);
void *sub_08F96BE0(void *, Vec *, Rect *, void *, void *);
void sub_08F8F65C(void *);
void sub_08F8F284(void *, void *);
s32 *sub_08F8F570(void *);
void sub_08F95660(void *, Vec *, Rect *);

static inline void CallUpdate(void *o)
{
    VEntry *v = *(VEntry **)o;
    sub_08F8F284((u8 *)o + v->delta, v->fn);
}

void *sub_08F94704(u8 *self, s32 sel, s32 n, s32 arg3)
{
    void *p18;
    void *lst0;
    void *lst1;
    void *lst2;
    void *lst3;
    void *lst4;
    Rect *rect;
    Rect *rr;
    s32 i;
    s32 j;
    s32 t;
    void *o;

    sub_08F936CC();
    *(s32 *)self = 0x03000C1C;
    p18 = self + 0x18;
    sub_08F8DF20(p18, sub_08F8F22E());
    rect = (Rect *)(self + 0x1C);
    *rect = *(Rect *)0x03002148;
    lst0 = self + 0x34;
    sub_08F93538(lst0, 4);
    lst1 = self + 0x44;
    sub_08F93538(lst1, 4);
    lst2 = self + 0x54;
    sub_08F93538(lst2, 0x10);
    lst3 = self + 0x64;
    sub_08F93538(lst3, 0x20);
    lst4 = self + 0x74;
    sub_08F93538(lst4, 4);
    sub_08F91A8C(self + 0x84, (void *)0x0201157C);
    sub_08F91A8C(self + 0xBC, (void *)0x020118AC);
    *(s32 *)(self + 0xF4) = 0;
    *(s32 *)(self + 0xF8) = 0;
    *(s32 *)(self + 0xFC) = 0;
    sub_08F938FC(self);
    sub_08F95334((void *)0x03002158, sel, n, arg3);
    sub_08F95700((void *)0x03002158);
    sub_08F937A8(self, (void *)0x03002158, 0);
    o = sub_08F8F394(sub_08F98180(0x40), (void *)0x0300065C);
    *(void **)(self + 0x2C) = o;
    sub_08F937A8(self, o, 1);
    sub_08F937A8(self, sub_08F9578C(sub_08F98180(0x38)), 1);
    sub_08F937A8(self, lst0, 0);
    sub_08F937A8(self, lst1, 0);
    sub_08F937A8(self, lst2, 0);
    sub_08F937A8(self, lst3, 0);
    sub_08F937A8(self, lst4, 0);

    i = 0;
    if (i < n) {
    loop1: {
        Vec pos = {0, 0};
        void *e;
        s32 x, y;
        x = *(s32 *)(self + 0x1C);
        x += rect->w / 2;
        x += (i - n / 2) * 0x3000;
        pos.x = x;
        y = rect->y;
        y += rect->h / 2;
        y += (i - n / 2) * 0x2000;
        pos.y = y;
        e = sub_08F900F4(sub_08F98180(0xF4), i, &pos, rect);
        sub_08F935E0(lst0, e);
        if (i == sel) {
            void *q = sub_08F8F62C(sub_08F98180(0x18), *(void **)(self + 0x2C), rect, e);
            *(void **)(self + 0x30) = q;
            sub_08F937A8(self, q, 1);
        }
        sub_08F954DC((void *)0x03002158, i, 10);
    }
        i++;
        if (i < n)
            goto loop1;
    }

    j = 2;
    loop2: {
        Vec pos = {0, 0};
        Vec *pp;
        rr = (Rect *)(self + 0x1C);
        t = *(s32 *)(self + 0x1C);
        t += sub_08F8DED8(p18, rr->w);
        pos.x = t;
        {
            s32 u = rr->y;
            u += sub_08F8DED8(p18, rr->h);
            pp = &pos;
            pp->y = u;
        }
        sub_08F935E0(lst2, sub_08F96BE0(sub_08F98180(0x64), pp, rr, p18, (void *)0x02010A88));
    }
    j--;
    if (j >= 0)
        goto loop2;

    sub_08F8F65C(*(void **)(self + 0x30));
    CallUpdate(*(void **)(self + 0x30));
    {
        Vec c;
        Vec v = {sub_08F8F570(*(void **)(self + 0x2C))[0] >> 8, sub_08F8F570(*(void **)(self + 0x2C))[1] >> 8};
        c = v;
        sub_08F95660((void *)0x03002158, &c, rr);
    }
    CallUpdate(*(void **)(self + 0x2C));
    return self;
}
