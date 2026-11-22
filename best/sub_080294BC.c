extern void sub_080192B8(void *, s32);
extern void sub_08029C8C(void);
extern s32 sub_08029A3C(void);
extern s32 sub_08029A38(void);
extern s32 sub_08036DBC(s32);
extern s32 sub_080162D8(s32, s32);
extern void *sub_0802B460(s32, s32, s32 *);

void *sub_080294BC(u8 *o) {
    s32 sp[4];
    s32 a, b;
    s32 flag;
    s32 *p, *q;
    sub_080192B8(o, 0x080D7FF8);
    *(s32 *)(o + 0x00) = 0x02004F78;
    sub_08029C8C();
    *(s32 *)(o + 0x48) = sub_08029A3C();
    sub_08029C8C();
    *(s32 *)(o + 0x4C) = sub_08029A38();
    p = (s32 *)0x0805F110;
    { s32 v1 = p[1], v0 = p[0]; sp[0] = v0; sp[1] = v1; }
    a = sub_08036DBC(0x28);
    *(s32 *)(o + 0x38) = (s32)sub_0802B460(a, sub_080162D8(sub_08036DBC(0x3C), 0x082632F8), sp);
    flag = 0x53;
    sp[1] = flag;
    a = sub_08036DBC(0x28);
    *(s32 *)(o + 0x3C) = (s32)sub_0802B460(a, sub_080162D8(sub_08036DBC(0x3C), 0x082632F8), sp);
    p = (s32 *)0x0805F118;
    { s32 v1 = p[1], v0 = p[0]; sp[2] = v0; sp[3] = v1; }
    q = (s32 *)0x08263310;
    b = sub_08036DBC(0x28);
    *(s32 *)(o + 0x40) = (s32)sub_0802B460(b, sub_080162D8(sub_08036DBC(0x3C), (s32)q), sp + 2);
    sp[3] = flag;
    b = sub_08036DBC(0x28);
    *(s32 *)(o + 0x44) = (s32)sub_0802B460(b, sub_080162D8(sub_08036DBC(0x3C), (s32)q), sp + 2);
    return o;
}
