struct Holder17A3C { void *p; };
extern void D_08F98198(void *);
extern void D_08F98188(void *);
void sub_08F8D2D8(struct Holder17A3C *o, s32 flags) {
    if (o->p)
        D_08F98198(o->p);
    if (flags & 1)
        D_08F98188(o);
}

s32 sub_08F93398(void *o) { return *(s32 *)((u8 *)o + 0x20); }
s32 sub_08F9339C(void *o) { return *(s32 *)((u8 *)o + 0x24); }

typedef struct { s32 idx, a, b; } Ent;
inline s32 inline_fn(Ent *arg0) { return arg0->idx; }
void sub_08F941C0(Ent **arg0, Ent *src) {
    Ent *base;
    if (src->idx != 0) {
        base = *arg0;
        do {
            base[src->idx].idx = src->idx;
            base[inline_fn(src)].a = src->a;
            base[src->idx].b = src->b;
            src++;
        } while (src->idx != 0);
    }
}
