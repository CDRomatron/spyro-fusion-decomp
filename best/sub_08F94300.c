void sub_08F94704(void *, s32, s32, s32);
u32 sub_08F8DED8(void *, s32);
void sub_08F93B38(void *, s32, s32, s32);
s32 sub_08F954C8(void *);
void sub_08F954DC(s32, s32, s32);
void *sub_08F94300(u8 *o, s32 a1, s32 a2) {
    s32 i;
    sub_08F94704(o, a1, a2, 1);
    *(u32 *)o = 0x03000BEC;
    *(u32 *)(o + 0x120) = (u16)sub_08F8DED8(o + 0x18, 0x708);
    sub_08F93B38((void *)0x030024B0, *(u32 *)0x03000660 + (4 - a2) * 32, 0, 1);
    for (i = 0; i < sub_08F954C8((void *)0x03002158); i++) {
        sub_08F954DC(a2, i, 0);
        *(u32 *)(o + 0x100 + i * 8) = *(u32 *)(0x0200E908 + i * 8);
        *(u32 *)(o + 0x104 + i * 8) = *(u32 *)(0x0200E90C + i * 8);
    }
    return o;
}
