extern u8 D_082A1DA0[], D_082A1DB8[], D_082A1E30[], D_082A1E48[];
void playSpriteAnimation(void *, void *, s32);
void setSpriteAnimationMode(void *, s32);
void setSpriteFrame(void *, s32);

void sub_08017334(u8 *o, s32 state) {
    void **p;
    switch (state) {
    case 1:
        p = (void **)(o + 0x1C0);
        playSpriteAnimation(*p, D_082A1DA0, 0);
        setSpriteAnimationMode(*p, 0);
        break;
    case 3:
        p = (void **)(o + 0x1C0);
        setSpriteFrame(*p, 0);
        playSpriteAnimation(*p, D_082A1DA0, 0);
        setSpriteAnimationMode(*p, 0);
        break;
    case 4:
        p = (void **)(o + 0x1C0);
        setSpriteFrame(*p, 0);
        playSpriteAnimation(*p, D_082A1DB8, 0);
        setSpriteAnimationMode(*p, 0);
        break;
    case 5:
        p = (void **)(o + 0x1C0);
        setSpriteFrame(*p, 0);
        playSpriteAnimation(*p, D_082A1E30, 0);
        setSpriteAnimationMode(*p, 0);
        break;
    case 6:
        p = (void **)(o + 0x1C0);
        setSpriteFrame(*p, 0);
        playSpriteAnimation(*p, D_082A1E48, 0);
        setSpriteAnimationMode(*p, 0);
        break;
    }
    *(s32 *)(o + 0x1DC) = state;
}
