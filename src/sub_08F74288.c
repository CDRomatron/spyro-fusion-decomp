extern s32 sub_08F6D45C(u8 *, s32, u32);
extern void sub_08F76140(u8 *);
void sub_08F74288(u8 *o, s32 v) {
    u8 *p, *q;
    s16 off;
    *(u32 *)o = 0x03000EEC;
    p = *(u8 **)(o + 0x20);
    if (p != NULL) {
        q = *(u8 **)(p + 0x2C);
        off = *(s16 *)(q + 8);
        sub_08F6D45C(p + off, 3, *(u32 *)(q + 0xC));
    }
    *(u32 *)o = 0x03000744;
    if (v & 1) sub_08F76140(o);
}
