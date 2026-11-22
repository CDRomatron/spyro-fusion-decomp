typedef struct { s32 x, y; } Vec2;
struct A91C {
    u32 *p0;
    u8 pad[0x44];
    Vec2 pos;
};
extern u32 D_02004E88;
extern s32 *sub_08031410(void);
extern void sub_08031418(void);
extern void sub_08028DE0(void *, s32);
void sub_0802891C(struct A91C *o, s32 arg1) {
    s32 *p;
    Vec2 v;
    o->p0 = &D_02004E88;
    p = sub_08031410();
    v = o->pos;
    p[0] = v.x;
    p[1] = v.y;
    sub_08031418();
    sub_08028DE0(o, arg1);
}
