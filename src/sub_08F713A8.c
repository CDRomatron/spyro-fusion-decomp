typedef struct { s32 x, y; } P;
u16 sub_08F6C0AC(s32, s32);
s32 sub_08F6D8AC(s32, s32, s32 *, s32, s32);
void appendToMpObjectList(s32, s32);
s32 allocateMpObject(s32);

static inline s32 WrapX(s32 x) { s32 r = x + 0x20; if (x < 0) r -= 0x40; return r; }

void sub_08F713A8(s32 a) {
    s32 v0, v1, ra, rb, d1, t;
    s32 sp[2] = {0, 0};

    v0 = (u16)sub_08F6C0AC(*(s32 *)(a + 0x50), 0x100);
    sp[0] = v0 - 0x80;
    v1 = (u16)sub_08F6C0AC(*(s32 *)(a + 0x50), 0x100);
    d1 = v1 - 0x80;
    sp[1] = d1;
    sp[0] = WrapX(sp[0]);
    rb = v1 - 0x60;
    if (d1 < 0) rb -= 0x40;
    sp[1] = rb;

    t = *(s32 *)(a + 0x54);
    ra = sub_08F6D8AC(allocateMpObject(0x64), a + 0xC, sp, 0x40, 0x600);
    appendToMpObjectList(t, ra);
    {
        s32 *cnt = (s32 *)(*(s32 *)(a + 0x58));
        *cnt += 1;
    }
}
