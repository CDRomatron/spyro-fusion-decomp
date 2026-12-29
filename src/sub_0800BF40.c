void sub_080304D0(s32 *, s32);
s32 getRandomNumber(void);
s32 modulo(s32, s32);
void playSpriteAnimation(s32, s32, s32);
void sub_08000278(void *, s32);
void initScreen(s32 *);
extern s32 D_02000DE0[];
extern u8 D_020028D8[];
extern u8 D_020028A8[];

void sub_0800C000(s32 *arg0, s32 arg1) {
    *arg0 = (s32)D_020028D8;
    sub_080304D0(arg0, arg1);
}

void sub_0800BF40(u8 *arg0) {
    u8 *t;
    s32 idx;
    s32 a;
    s32 b;
    idx = modulo(getRandomNumber(), 6);
    a = *(s32 *)(arg0 + 0x1C0);
    b = D_02000DE0[idx];
    playSpriteAnimation(a, b, 0);
    t = *(u8 **)arg0 + 0xC8;
    arg0 += *(s16 *)t;
    sub_08000278(arg0, *(s32 *)(t + 4));
}

s32 getStringWidth(u8 *arg0, u8 *arg1) {
    s32 sum = 0;
    u8 *base;
    if (*arg1 != 0) {
        base = *(u8 **)(arg0 + 4);
        do {
            sum += base[*arg1];
            arg1++;
        } while (*arg1 != 0);
    }
    return sum;
}

s32 *sub_0800BC64(s32 *o) {
    initScreen(o);
    o[0] = (s32)D_020028A8;
    o[6] = o[7] = o[8] = o[9] = o[10] = o[11] = o[12] = 0;
    return o;
}
