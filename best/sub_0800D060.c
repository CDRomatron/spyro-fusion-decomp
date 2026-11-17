typedef struct { s32 x; s32 y; } Vec2i;

extern void sub_0802F4C8(Vec2i *, void *, Vec2i *, s32);
extern s32 sub_0800D96C(void *, void *, Vec2i *);

void sub_0800D060(u8 *arg0, u8 *arg1) {
    Vec2i buf[2];
    s32 i;
    Vec2i *e;
    u8 *q170;

    buf[0] = *(Vec2i *)(arg0 + 0x178);
    q170 = arg0 + 0x170;
    e = (Vec2i *)arg1;
    for (i = 0; i < *(s32 *)(arg1 + 0x90); i++) {
        sub_0802F4C8(&buf[1], e, &buf[0], 1);
        if ((u8)sub_0800D96C(arg0, e, &buf[1])) {
            buf[0].x = buf[1].x + (q170[4] << 7) + 0x100;
            arg1[0x80 + i] = 1;
            *(s32 *)(arg1 + 0x98) += 1;
        }
        e++;
    }
    *(Vec2i *)(arg0 + 0x178) = buf[0];
}
