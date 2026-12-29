s32 getRandomNumber(void);
s32 modulo(s32, s32);
void playSpriteAnimation(s32, s32, s32);
void sub_08000278(void *, s32);
extern s32 D_02000DF8[];

void sub_0800BFC0(u8 *arg0) {
    u8 *t;
    s32 idx;
    s32 a;
    s32 b;
    idx = modulo(getRandomNumber(), 6);
    a = *(s32 *)(arg0 + 0x1C0);
    b = D_02000DF8[idx];
    playSpriteAnimation(a, b, 0);
    t = *(u8 **)arg0 + 0xC8;
    arg0 += *(s16 *)t;
    sub_08000278(arg0, *(s32 *)(t + 4));
}
