extern u8 D_02001270[];
struct Ent30 { s32 v; u8 pad[0x2C]; };
extern struct Ent30 D_080DBFA8[][18];
void sub_0803530C(void *, s32, s32, s32, s32, s32, s32, s32);
void sub_08014F20(void);
s32 sub_08014E0C(void);
struct Obj { void *vt; u8 pad[0x1A4 - 4]; s32 x1A4; u8 pad2[0x1DC - 0x1A8]; s32 x1DC; s32 x1E0; s32 x1E4; u8 pad3[4]; u8 x1EC; };

struct Obj *sub_080022A4(struct Obj *o, s32 p1, s32 p2, s32 p3, s32 a, s32 b, s32 c, s32 d) {
    sub_0803530C(o, p1, p2, p3, a, b, c, d);
    o->vt = D_02001270;
    sub_08014F20();
    o->x1E4 = D_080DBFA8[sub_08014E0C()][b].v;
    o->x1E0 = b;
    o->x1DC = d;
    o->x1EC = 1;
    o->x1A4 = a;
    return o;
}
