struct List998 { u8 pad[4]; void **items; u8 pad2[4]; s32 count; };
struct Obj998 { u8 pad[0x34]; struct List998 a; u8 pad2[0x20]; struct List998 b; u8 pad3[0x90]; };
extern u32 sub_08F903FC(u32);
extern u32 mpGetObjectPlayerId(u32);
extern u8 mpIsWithinDistance(void *, void *, s32);
extern u32 sub_08F95DA0(void);
extern void sub_08F95FFC(u32, u32, u32);
extern void sub_08F90B80(u32);
extern void sub_08F96D1C(u32, void *);
extern u32 mpGetPlayerScore(u32, u32);
extern void mpSetPlayerScore(u32, u32, u32);

static inline u8 Chk998(void *p, struct Obj998 *o, u32 h) {
    return mpIsWithinDistance(p, (u8 *)o + (mpGetObjectPlayerId(h) * 8 + 0x100), 0x3200);
}

void sub_08F8F998(struct Obj998 *o) {
    s32 i, j;
    struct List998 *a, *b;
    u32 h, e, v1, v2, t;
    u8 *ent;
    i = 0;
    if (i < o->a.count) {
    loop:
        a = &o->a;
        h = (u32)a->items[i];
        e = sub_08F903FC(h);
        if (e != 0 && Chk998((void *)(e + 4), o, h)) {
            sub_08F95FFC(sub_08F95DA0(), 0x0200F4C0, 0x100);
            sub_08F90B80(h);
            j = 0;
            b = &o->b;
            if (j < (s32)b->count) {
                ent = (u8 *)o + 0x100;
            loop2:
                if (e == (u32)b->items[j])
                    sub_08F96D1C(e, ent);
                ent += 8;
                j++;
                if (j < (s32)b->count) goto loop2;
            }
            t = 0x03002158;
            v1 = mpGetObjectPlayerId(h);
            v2 = mpGetObjectPlayerId(h);
            mpSetPlayerScore(t, v1, mpGetPlayerScore(t, v2) + 1);
        }
        i++;
        if (i < a->count) goto loop;
    }
}
