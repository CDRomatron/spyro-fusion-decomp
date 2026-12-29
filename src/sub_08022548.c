extern void setSpriteAnimationMode(void *, s32);
extern void playSpriteAnimation(void *, void *, s32);
extern void setSpriteFrame(void *, s32);
extern u8 D_082A1F50[];
extern u8 D_082A1F68[];
extern u8 D_082A1F80[];
extern u8 D_082A1F98[];

void sub_08022548(u8 *arg0, s32 arg1) {
    switch (arg1) {
    case 1:
    case 3:
        playSpriteAnimation(*(void **)(arg0 + 0x1C0), D_082A1F98, 0);
        setSpriteAnimationMode(*(void **)(arg0 + 0x1C0), 0);
        break;
    case 4:
        playSpriteAnimation(*(void **)(arg0 + 0x1C0), D_082A1F80, 0);
        setSpriteAnimationMode(*(void **)(arg0 + 0x1C0), 2);
        break;
    case 5:
        setSpriteFrame(*(void **)(arg0 + 0x1C0), 0);
        playSpriteAnimation(*(void **)(arg0 + 0x1C0), D_082A1F50, 0);
        break;
    case 6:
        setSpriteFrame(*(void **)(arg0 + 0x1C0), 0);
        playSpriteAnimation(*(void **)(arg0 + 0x1C0), D_082A1F68, 0);
        break;
    case 2:
        break;
    }
    *(s32 *)(arg0 + 0x1DC) = arg1;
}
