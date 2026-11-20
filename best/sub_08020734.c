typedef struct { u8 b; } __attribute__((packed)) Byte1;
typedef struct { s32 x, y; } Vec2i;
extern void *sub_08036DBC(s32);
extern void *sub_08021300(void *, void *, s32, s32, Byte1, Byte1, s32);
extern void sub_08012028(void *, s32);

void sub_08020734(u8 *o) {
    s32 zero = 0;
    volatile Vec2i pos;
    s32 *p = (s32 *)(o + 0x178);
    s32 f;
    s32 r;
    Byte1 z1, z2;

    pos.x = p[0];
    pos.y = p[1];
    pos.x += (0xA0 << 5);
    f = *(u8 *)(o + 0x290) != 0 ? (0xA0 << 5) : -(0xA0 << 5);
    pos.y += f;
    z1.b = zero;
    z2.b = zero;
    r = (s32)sub_08021300(sub_08036DBC(0x1E4), (void *)0x080DD190,
                          pos.x, pos.y, z1, z2, zero);
    if (r != 0) sub_08012028((void *)r, 2);
}
