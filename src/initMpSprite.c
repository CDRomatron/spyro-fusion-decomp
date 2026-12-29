void sub_08F78DB8(void *);
struct Pt { s32 x, y; };
extern struct Pt gSpriteDefaultScale;
struct O74248 {
    u32 vt;
    struct Pt a;
    struct Pt b;
    struct Pt c;
    s32 v1C;
    s32 v20;
    u8 v24;
};
struct O74248 *initMpSprite(struct O74248 *o, s32 arg1, struct Pt *p) {
    s32 x, y;
    sub_08F78DB8(o);
    o->vt = 0x03000EEC;
    o->a = *p;
    x = gSpriteDefaultScale.x;
    o->b.x = x;
    y = gSpriteDefaultScale.y;
    o->b.y = y;
    o->c.x = x;
    o->c.y = y;
    o->v1C = 0;
    o->v20 = arg1;
    o->v24 = 0;
    return o;
}
