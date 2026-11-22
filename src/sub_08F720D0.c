extern u8 D_03000D4C[];
void sub_08F71D6C(void *, s32, s32, s32, s32);
u16 sub_08F6C0AC(s32, s32);
void *sub_08F720D0(void *o, s32 a, s32 b, s32 c, s32 d) {
    sub_08F71D6C(o, a, b, c, d);
    *(u8 **)o = D_03000D4C;
    *(u32 *)((u8 *)o + 0x14) = sub_08F6C0AC(*(s32 *)((u8 *)o + 0xC), 0x258) + 0x4B0;
    return o;
}
