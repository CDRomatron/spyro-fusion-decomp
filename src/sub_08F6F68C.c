typedef struct { s32 x, y; } Vec2;

void sub_08F75428(s32, void *, Vec2 *, Vec2 *, s32);
s32 sub_08F6EB3C(void *);
u16 sub_08F74CE0(void *, s32);
void sub_08F754A4(Vec2 *, Vec2 *, s32);
void sub_08F7065C(void *, Vec2 *, void *, void *, u32);

void sub_08F6F68C(u8 *obj) {
    Vec2 a;
    Vec2 b;
    Vec2 out;
    Vec2 r;
    s32 g;
    u32 k;
    s32 t;

    sub_08F75428(*(s32 *)(obj + 0x4C), obj + 0x54, &a, &b, 0);
    g = sub_08F6EB3C((void *)0x03002368);
    k = sub_08F74CE0(obj, *(s32 *)(obj + 0x4C));
    t = 0x1C7;
    do {
        out = (Vec2){0, 0};
        out.x = (a.x + t * (b.x - a.x) / 0x2000) >> 8;
        out.y = (a.y + t * (b.y - a.y) / 0x2000) >> 8;
        sub_08F754A4(&r, &out, g);
        sub_08F7065C(obj + 0x14, &r, (void *)0x030015C4, (void *)0x030015C4, k);
        t += 0x38E;
    } while (t <= 0x1E38);
}
