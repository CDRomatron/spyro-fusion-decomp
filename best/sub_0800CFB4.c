void _0802F4C8(void *, void *, void *, s32);
s32 sub_0800DA3C(void *, void *, void *);

typedef struct { s32 x, y; } Vec2s;

void sub_0800CFB4(u8 *arg0, u8 *arg1) {
    Vec2s pos;
    Vec2s tmp;
    s32 i;
    u8 *e;

    pos = *(Vec2s *)(arg0 + 0x178);
    i = 0;
    if (i < *(s32 *)(arg1 + 0x90)) {
        e = arg1;
        do {
            _0802F4C8(&tmp, e, &pos, 0);
            if (sub_0800DA3C(arg0, e, &tmp) << 0x18) {
                pos.y = tmp.y + (arg0[0x175] << 7) + 0x100;
                arg1[0x80 + i] = 1;
                *(s32 *)(arg1 + 0xA0) += 1;
            }
            e += 8;
            i++;
        } while (i < *(s32 *)(arg1 + 0x90));
    }
    *(Vec2s *)(arg0 + 0x178) = pos;
}
