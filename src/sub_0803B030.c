struct EepInfo {
    u16 unk0;
    u16 unk2;
    u16 size;
    u16 waitcnt;
    u8 bits;
};
#define gEep (*(struct EepInfo **)0x0200AEC0)
extern void sub_0803AFB0(void *src, void *dst, u16 count);

u16 sub_0803B030(u16 addr, u16 *dst)
{
    u16 buf[68];
    u16 *q;
    u8 i;
    u8 j;
    u16 val;
    u16 mask;

    if (addr >= gEep->size)
        return 0x80FF;

    {
        s32 off = gEep->bits * 2;
        s32 base = (s32)buf;
        q = (u16 *)(off + base);
    }
    q++;
    for (i = 0; i < gEep->bits; i++) {
        *q-- = addr;
        addr >>= 1;
    }
    *q-- = 1;
    *q = 1;
    sub_0803AFB0(buf, (void *)0x0D000000, gEep->bits + 3);
    sub_0803AFB0((void *)0x0D000000, buf, 0x44);

    q = &buf[4];
    dst += 3;
    i = 0;
    mask = 1;
    for (; i < 4; i++) {
        val = 0;
        for (j = 0; j < 16; j++) {
            val <<= 1;
            val |= *q++ & mask;
        }
        *dst-- = val;
    }
    return 0;
}
