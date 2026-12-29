u32 sub_08036848(u32 *p) {
    u32 v = *p;
    u32 r = v >> 8;
    if (((v << 24) >> 28) == 0)
        r -= 4;
    return r;
}

typedef struct { s32 a, b, c, d, e; } S;
extern S gMpLinkSendQueue;
void sub_08F98198(void);
void sub_08F8EAF8(void) {
    if (gMpLinkSendQueue.a != 0) sub_08F98198();
}

s32 sub_08036DAC(s32);
void sub_08036480(void) {
    S *d = &gMpLinkSendQueue;
    s32 one = 0x10;
    s32 zero = 0;
    d->b = zero;
    d->c = zero;
    d->d = zero;
    d->e = one;
    d->a = sub_08036DAC(0x20);
}
