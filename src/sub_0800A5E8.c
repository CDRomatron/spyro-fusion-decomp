extern void sub_0800A0F4(void *);
extern void sub_0800A204(void *);
extern void sub_0800A28C(void *);
extern void sub_08034DB8(s32);

void sub_0800A5E8(u8 *o)
{
    s32 c = ++*(s32 *)(o + 0x5C);
    if (c > *(s32 *)(o + 0x64) - 0xF) {
        sub_0800A204(o);
        sub_0800A0F4(o);
        sub_0800A28C(o);
        *(s32 *)(o + 0x70) = 2;
        *(s32 *)(o + 0x64) = *(s32 *)(o + 0x5C) + 0x3C;
        sub_08034DB8(8);
    }
}
