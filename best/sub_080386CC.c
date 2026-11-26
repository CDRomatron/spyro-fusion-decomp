extern s32 sub_0803861C(s32, s32, void *);
extern void sub_0803B2F4(void *, void *, s32);

void sub_080386CC(void *arg0, void *arg1)
{
    s32 zero;
    void *src, *dst;
    vu16 *dma;
    s32 i;
    u16 *p;
    u32 prev = 0;

    *(vu16 *)0x04000208 = 0;
    dma = (vu16 *)0x040000C6;
    *dma = 0x8640; *dma = 0x640; dma += 6;
    *dma = 0x8640; *dma = 0x640; dma += 6;
    *dma = 0x8640; *dma = 0x640; dma += 6;
    *dma = 0x8640; *dma = 0x640;
    zero = 0;
    sub_0803B2F4(&zero, (void *)0x06000000, 0x01004000);
    p = (u16 *)0x06004000;
    for (i = 15; i >= 0; i--)
        *p++ = 0;
    *(vu32 *)0x060044B8 = 0x1000;
    *(vu32 *)0x060044C8 = 0x10000;
    *(vu32 *)0x060044D4 = 0x10000;
    *(vu32 *)0x060044FC = 0x01111110;
    sub_0803861C(0, 0, *(void **)0x08FB3FE0);
    sub_0803861C(0, 5, (void *)0x08FB3FE4);
    sub_0803861C(0xF, 5, arg0);
    sub_0803861C(0, 7, arg1);
    *(vu16 *)0x05000002 = 0;
    *(vu16 *)0x05000000 = 0x7FFF;
    *(vu16 *)0x04000008 = 4;
    *(vu16 *)0x04000000 = 0x100;
    *(vu16 *)0x04000050 = 0;
    *(vu16 *)0x04000052 = 0;
    *(vu16 *)0x04000054 = 0;
    *(vu16 *)0x04000010 = 0;
    *(vu16 *)0x04000012 = 0;
    for (;;) {
        u32 x = *(vu16 *)0x04000130 ^ 0x3FF;
        u32 d = x & ~prev;
        prev = x;
        if (d & 8) {
        }
    }
}
