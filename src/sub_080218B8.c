extern u8 D_082A1BC0[];
void setSpriteAnimationMode(s32, s32);
void playSpriteAnimation(s32, void *, s32);

void sub_080218B8(u8 *o, s32 state) {
    switch (state) {
    case 5:
        break;
    case 1:
        playSpriteAnimation(*(s32 *)(o + 0x1C0), D_082A1BC0, 0);
        setSpriteAnimationMode(*(s32 *)(o + 0x1C0), 2);
        break;
    case 6:
        setSpriteAnimationMode(*(s32 *)(o + 0x1C0), 1);
        break;
    }
    *(s32 *)(o + 0x1DC) = state;
}
