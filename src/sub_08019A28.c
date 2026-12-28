extern u32 D_0200719C;
extern u32 D_020035F0;
void sub_0802D26C(void *, s32, s32, s32);
s32 sub_08032E98(s32);
void *sub_08019A28(u8 *o, u8 *a, s32 b) {
    sub_0802D26C(o, sub_08032E98(*(s32 *)a), b, (s32)&D_0200719C);
    *(u32 *)o = (u32)&D_020035F0;
    *(u32 *)(o + 0x128) = *(u32 *)(a + 4);
    *(u32 *)(o + 0x12C) = 0;
    *(u8 *)(o + 0x130) = 0;
    *(u8 *)(o + 0x131) = 1;
    return o;
}
