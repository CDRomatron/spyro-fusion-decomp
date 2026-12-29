struct S60C { s32 a, b, c, d; };
struct Res60C { s32 a, b; };
void sub_08F6EF5C(struct S60C *dst, struct S60C *src) {
    struct Res60C r;
    r.a = src->a + src->c / 2;
    r.b = src->b + src->d / 2;
    *(struct Res60C *)dst = r;
}

extern void sub_0801B668(void *);
extern u8 D_020048D8[];
void sub_08022F78(u8 *o) {
    *(u32 *)o = (u32)&D_020048D8;
    sub_0801B668(o);
}

extern void sub_0801B634(void *);
extern void sub_08036DB4(void *);
extern u8 gBaseObjectVtable[];
void sub_08022F4C(u8 *o, s32 flags) {
    *(u32 *)o = (u32)&D_020048D8;
    sub_0801B634(o);
    *(u32 *)o = (u32)&gBaseObjectVtable;
    if (flags & 1) sub_08036DB4(o);
}

void sub_08022BBC(s32 o, s32 v) {
    *(u8 *)(o + 4) = v;
}
