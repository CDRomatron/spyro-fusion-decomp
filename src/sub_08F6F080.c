extern s32 sub_08F6D45C(u8 *, s32, u32);
extern void sub_08F76140(u8 *);
extern void sub_08F78E54(u8 *, s32);
void sub_08F6F080(u8 *o, s32 v) {
    u8 *p, *q;
    s16 off;
    *(u32 *)o = 0x0300092C;
    p = *(u8 **)(o + 0xD4);
    if (p != NULL) {
        q = *(u8 **)(p + 0x2C);
        off = *(s16 *)(q + 8);
        sub_08F6D45C(p + off, 3, *(u32 *)(q + 0xC));
    }
    sub_08F78E54(o + 0x9C, 2);
    sub_08F78E54(o + 0x64, 2);
    sub_08F78E54(o + 0x2C, 2);
    *(u32 *)o = 0x03000744;
    if (v & 1) sub_08F76140(o);
}
