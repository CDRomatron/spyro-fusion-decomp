extern void playSpriteAnimation(void *, void *, s32);
extern void sub_0802CD70(void *, s32);
extern u8 D_08286234[];
void sub_0802BA34(u8 *o, s32 a) {
    u8 *p = *(u8 **)(o + 0x274);
    if (p != 0)
        playSpriteAnimation(*(void **)(p + 0x1C0), D_08286234, 0);
    sub_0802CD70(o, a);
}
