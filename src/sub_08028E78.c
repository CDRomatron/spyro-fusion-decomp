extern void sub_080192B8(void);
extern void sub_08014F20(void);
extern void sub_08014BC0(void);
extern s32 sub_08007440(void);
extern s32 sub_08019804(void *);
extern void sub_080198BC(void *, s32);
extern void *sub_08036DBC(s32);
extern void *sub_080162D8(void *, void *);
extern s32 sub_0802B460(void *, s32, void *);
extern void sub_0801B4B8(void *, s32, u8);

void *sub_08028E78(s32 o, s32 arg1) {
    s32 v;
    s32 r4;
    void *p, *p2;

    sub_080192B8();
    *(u32 *)(o + 0) = 0x02004EF8;
    sub_08014F20();
    sub_08014BC0();
    if ((sub_08007440() << 24) == 0) {
        p = (void *)sub_08019804(o);
        p2 = *(void **)((u8 *)p + 4);
        sub_080198BC(*(void **)((u8 *)p2 + 4), (s32)0x0805DCF4);
    }
    r4 = (s32)sub_08036DBC(0x28);
    v = sub_0802B460((void *)r4,
                     (s32)sub_080162D8(sub_08036DBC(0x3C), (void *)0x08262DA0),
                     (void *)0x0805F108);
    *(u32 *)(o + 0x38) = v;
    sub_0801B4B8(o, v, 1);
    *(u32 *)(o + 0x3C) = 0;
    return o;
}
