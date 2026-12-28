void sub_08F6C0F0(s32 *, s32);
void *sub_08F6C100(void *o) {
    sub_08F6C0F0(o, 1);
    return o;
}

struct Obj17A5C { void *buf; s32 unk4; };
void *sub_08F76148(s32);
void sub_08F6B490(void *);
struct Obj17A5C *sub_08F6B4CC(struct Obj17A5C *o, s32 n) {
    o->unk4 = n;
    o->buf = sub_08F76148(n * 4);
    sub_08F6B490(o);
    return o;
}

struct Holder17A3C { void *p; };
void sub_08F76150(void *);
void sub_08F76140(void *);
void sub_08F6B4AC(struct Holder17A3C *o, s32 flags) {
    if (o->p)
        sub_08F76150(o->p);
    if (flags & 1)
        sub_08F76140(o);
}

void sub_08F6B490(void *arg0) {
    s32 n = *(s32 *)((u8 *)arg0 + 4);
    s32 i;
    s32 *p;
    *(s32 *)((u8 *)arg0 + 8) = n;
    for (i = 0; i < *(s32 *)((u8 *)arg0 + 4); i++) {
        p = *(s32 **)arg0;
        p[i] = i;
    }
}
