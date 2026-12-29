typedef struct {
    s16 pad[4];
    s16 off;
    s16 pad2;
    u32 fn;
} Info;

static inline void Call2(void *p, Info *v) {
    ((void (*)(void *, s32))v->fn)((u8 *)p + v->off, 3);
}
static inline void Call1(void *p, Info *v) {
    ((void (*)(void *))*(u32 *)((u8 *)v + 0x1C))((u8 *)p + *(s16 *)((u8 *)v + 0x18));
}

void sub_08005BB8(u8 *o, s32 a1) {
    void **p;
    Info *v;
    *(u32 *)o = 0x02001D28;
    p = *(void ***)(o + (0x99 << 2));
    if (p != 0) {
        v = (Info *)*p;
        Call2(p, v);
    }
    *(u32 *)(o + (0x99 << 2)) = 0;
    p = *(void ***)(o + (0x98 << 2));
    if (p != 0) {
        v = (Info *)*p;
        Call2(p, v);
    }
    *(u32 *)(o + (0x98 << 2)) = 0;
    sub_0801B634(o);
    sub_080304D0(o, a1);
}

void drawLevelObject(u8 *o);
void sub_08005B64(u8 *o) {
    void **p;
    Info *v;
    if (o[0x268]) {
        p = *(void ***)(o + (0x98 << 2));
        v = (Info *)*p;
        Call1(p, v);
    }
    if (o[0x269]) {
        p = *(void ***)(o + (0x99 << 2));
        v = (Info *)*p;
        Call1(p, v);
    }
    drawLevelObject(o);
}

void sub_08005B4C(void **o) {
    u8 *q;
    q = *(u8 **)o + (0x98 << 1);
    ((void (*)(void *))*(u32 *)(q + 4))((u8 *)o + *(s16 *)q);
}
