extern void sub_0800DD7C(void *, void *, s32);
extern u8 D_0805DA34[];
extern u8 D_020023E8[];
void *sub_0800A804(void *o, s32 a1, u8 a2) {
    sub_0800DD7C(o, D_0805DA34, a1);
    *(u8 **)o = D_020023E8;
    *((u8 *)o + 0x1C0) = a2;
    return o;
}
