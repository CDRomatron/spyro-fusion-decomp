struct EepInfo {
    u16 unk0;
    u16 unk2;
    u16 size;
    u16 waitcnt;
    u8 bits;
};
#define gEep (*(struct EepInfo **)0x0200AEC0)

void sub_0803AFB0(void *src, void *dst, u16 count)
{
    u16 ime;
    ime = *(vu16 *)0x04000208;
    *(vu16 *)0x04000208 = 0;
    *(vu16 *)0x04000204 = (*(vu16 *)0x04000204 & 0xF8FF) | gEep->waitcnt;
    *(vu32 *)0x040000D4 = (u32)src;
    *(vu32 *)0x040000D8 = (u32)dst;
    *(vu32 *)0x040000DC = count | 0x80000000;
    while (*(vu16 *)0x040000DE & 0x8000)
        ;
    *(vu16 *)0x04000208 = ime;
}
