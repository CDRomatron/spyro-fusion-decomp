typedef struct { u8 a:3; u8 b:1; u8 c:4; } Bits;
extern void sub_08000278(u8 *, s32);
extern void sub_0800C9E8(u8 *);
extern void sub_0802F3B8(u8 *);
void sub_0800C7B8(u8 *arg0) {
    u8 *p, *q, *r;
    s32 i, v;
    ((Bits *)(arg0 + 0x15D))->b = 0;
    p = *(u8 **)(arg0 + 0);
    sub_08000278(arg0 + *(s16 *)(p + 0x68), *(s32 *)(p + 0x6C));
    q = arg0 + 0x14;
    for (i = 0; i < *(s32 *)(arg0 + 0xA4); i++)
        *(u8 *)(arg0 + 0x94 + i) = 0;
    *(s32 *)(q + 0x90) = 0;
    *(s32 *)(q + 0x94) = 0;
    *(s32 *)(q + 0xA0) = 0;
    *(s32 *)(q + 0x98) = 0;
    *(s32 *)(q + 0x9C) = 0;
    sub_0800C9E8(arg0);
    *(s32 *)(arg0 + 0x188) = *(s32 *)(arg0 + 0x178) - *(s32 *)(arg0 + 0x180);
    *(s32 *)(arg0 + 0x18C) = *(s32 *)(arg0 + 0x17C) - *(s32 *)(arg0 + 0x184);
    *(s32 *)(arg0 + 0x180) = *(s32 *)(arg0 + 0x178);
    *(s32 *)(arg0 + 0x184) = *(s32 *)(arg0 + 0x17C);
    p = *(u8 **)(arg0 + 0);
    sub_08000278(arg0 + *(s16 *)(p + 0x70), *(s32 *)(p + 0x74));
    p = *(u8 **)(arg0 + 0);
    sub_08000278(arg0 + *(s16 *)(p + 0x78), *(s32 *)(p + 0x7C));
    p = *(u8 **)(arg0 + 0);
    sub_08000278(arg0 + *(s16 *)(p + 0x80), *(s32 *)(p + 0x84));
    r = arg0 + 0xB8;
    for (i = 0; i < *(s32 *)(arg0 + 0x148); i++)
        sub_0802F3B8(r + i * 8);
    for (i = 0; i < *(s32 *)(arg0 + 0x148); i++)
        *(u8 *)(r + 0x80 + i) = 0;
    *(s32 *)(r + 0x90) = 0;
    *(s32 *)(r + 0x94) = 0;
    *(s32 *)(r + 0xA0) = 0;
    *(s32 *)(r + 0x98) = 0;
    *(s32 *)(r + 0x9C) = 0;
}
