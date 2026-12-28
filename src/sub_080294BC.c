typedef struct { s32 x, y; } Vec2;
extern void sub_080192B8(void *, void *);
extern void sub_08029C8C(void);
extern s32 sub_08029A3C(void);
extern s32 sub_08029A38(void);
extern void *sub_08036DBC(s32);
extern void *sub_080162D8(void *, void *);
extern void *sub_0802B460(void *, void *, Vec2 *);
extern u8 D_080D7FF8[];
extern u8 D_02004F78[];
extern Vec2 D_0805F110;
extern Vec2 D_0805F118;
extern u8 D_082632F8[];
extern u8 D_08263310[];

void *sub_080294BC(void **o) {
    Vec2 a;
    Vec2 b;
    sub_080192B8(o, D_080D7FF8);
    o[0] = D_02004F78;
    sub_08029C8C();
    o[0x12] = (void *)sub_08029A3C();
    sub_08029C8C();
    o[0x13] = (void *)sub_08029A38();
    a = D_0805F110;
    o[0xE] = sub_0802B460(sub_08036DBC(0x28), sub_080162D8(sub_08036DBC(0x3C), D_082632F8), &a);
    a.y = 0x53;
    o[0xF] = sub_0802B460(sub_08036DBC(0x28), sub_080162D8(sub_08036DBC(0x3C), D_082632F8), &a);
    b = D_0805F118;
    o[0x10] = sub_0802B460(sub_08036DBC(0x28), sub_080162D8(sub_08036DBC(0x3C), D_08263310), &b);
    b.y = 0x53;
    o[0x11] = sub_0802B460(sub_08036DBC(0x28), sub_080162D8(sub_08036DBC(0x3C), D_08263310), &b);
    return o;
}
