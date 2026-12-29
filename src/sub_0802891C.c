typedef struct { s32 x, y; } Vec2;
struct A91C {
    u32 *p0;
    u8 pad[0x44];
    Vec2 pos;
};
extern u32 D_02004E88;
extern s32 *getBlendRegisters(void);
extern void applyBlendRegisters(void);
extern void sub_08028DE0(void *, s32);
void sub_0802891C(struct A91C *o, s32 arg1) {
    s32 *p;
    Vec2 v;
    o->p0 = &D_02004E88;
    p = getBlendRegisters();
    v = o->pos;
    p[0] = v.x;
    p[1] = v.y;
    applyBlendRegisters();
    sub_08028DE0(o, arg1);
}
