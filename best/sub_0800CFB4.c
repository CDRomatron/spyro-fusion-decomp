typedef struct { s32 x, y; } Vec2s;
extern void sub_0802F4C8(Vec2s *, void *, Vec2s *, s32);
extern s32 sub_0800DA3C(void *, void *, Vec2s *);

void sub_0800CFB4(u8 *arg0, u8 *arg1) {
    Vec2s buf[2];
    s32 i;
    u8 *e;

    buf[0] = *(Vec2s *)(arg0 + 0x178);
    e = arg1;
    for (i = 0; i < *(s32 *)(arg1 + 0x90); i++) {
        u8 *q170 = arg0 + 0x170;
        sub_0802F4C8(&buf[1], e, &buf[0], 0);
        if ((u8)sub_0800DA3C(arg0, e, &buf[1])) {
            buf[0].y = buf[1].y + (q170[5] << 7) + 0x100;
            arg1[0x80 + i] = 1;
            *(s32 *)(arg1 + 0xA0) += 1;
        }
        e += 8;
    }
    *(s32 *)(arg0 + 0xBC * 2) = buf[0].x;
    *(s32 *)(arg0 + 0xBE * 2) = buf[0].y;
}
