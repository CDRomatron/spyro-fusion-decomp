extern void playSpriteAnimation(void *, void *, s32);
extern void sub_0801D8F8(void *);
extern u8 D_0828627C[];
void sub_0802BA64(u8 *o) {
    u8 *p = *(u8 **)(o + 0x274);
    if (p != 0)
        playSpriteAnimation(*(void **)(p + 0x1C0), D_0828627C, 0);
    sub_0801D8F8(o);
}
