extern u32 D_0300068C[];
void playMpSpriteAnimation(void *, u32, s32);
struct Spr {
    u8 pad[0x14];
    u8 sub[0x4C];
    u16 lo:5;
    u16 pal:4;
    u16 hi:7;
};
void sub_08F6DCC4(struct Spr *o, s32 i) {
    o->pal = i;
    playMpSpriteAnimation(o->sub, D_0300068C[i], 0);
}
