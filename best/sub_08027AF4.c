extern void sub_08031934(s32, void *, s32 *, s32 *, s32);

typedef struct {
    s32 f0;
    s32 f4;
} UnkPair;

void *sub_08027AF4(void *arg0, u8 *arg1) {
    UnkPair a;
    UnkPair b;
    volatile s32 x;
    volatile s32 y;
    s32 t;

    sub_08031934(*(s32 *)(arg1 + 0x22C), arg1 + 0x240, &a.f0, &b.f0, 0x1200);
    x = 0;
    y = 0;
    t = (b.f0 - a.f0) * *(s32 *)(arg1 + 0x230);
    if (t < 0) t += 0x1FFF;
    x = a.f0 + (t >> 13);
    t = (b.f4 - a.f4) * *(s32 *)(arg1 + 0x230);
    if (t < 0) t += 0x1FFF;
    y = a.f4 + (t >> 13);
    *(s32 *)arg0 = x;
    *(s32 *)((u8 *)arg0 + 4) = y;
    return arg0;
}
