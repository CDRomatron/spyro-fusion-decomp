extern void sub_08035700(void *o);

static inline void Slot(u8 *s)
{
    if (*(u8 *)(s + 0x10) != 0) {
        u8 *r = *(u8 **)s;
        ((void (*)(u8 *))*(s32 *)(r + 0x1C))(s + *(s16 *)(r + 0x18));
    }
}

void sub_08002920(u8 *o)
{
    s32 i;
    u8 *base;

    i = 0;
    Slot(*(u8 **)(o + 0x1FC));
    i++;
    if (i <= 4) {
        do {
            s32 off = i * 4;
            base = o + 0x1FC;
            Slot(*(u8 **)(base + off));
            Slot(*(u8 **)(base + (i + 1) * 4));
            Slot(*(u8 **)(base + (i + 2) * 4));
            Slot(*(u8 **)(base + (i + 3) * 4));
            i += 4;
        } while (i <= 4);
    }
    sub_08035700(o);
}
