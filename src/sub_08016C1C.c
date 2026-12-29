extern void setSpriteAnimationMode(void *, s32);
extern void playSpriteAnimation(void *, void *, s32);
extern void setSpriteFrame(void *, s32);
extern void setObjectInterpPos(u8 *, s32 *, u8);
extern void memset(void *, s32, s32);

extern u8 D_082A1E78[];
extern u8 D_082A1E90[];
extern u8 D_082A1EA8[];

void sub_08016C1C(u8 *arg0, s32 arg1) {
    u8 sp[0xC];

    memset(sp, 0, 0xC);
    switch (arg1) {
    case 1:
        playSpriteAnimation(*(void **)(arg0 + 0x1C0), D_082A1EA8, 0);
        setSpriteAnimationMode(*(void **)(arg0 + 0x1C0), 0);
        break;
    case 5:
        setSpriteFrame(*(void **)(arg0 + 0x1C0), 0);
        playSpriteAnimation(*(void **)(arg0 + 0x1C0), D_082A1E90, 0);
        setSpriteAnimationMode(*(void **)(arg0 + 0x1C0), 0);
        setObjectInterpPos(arg0, sp, 0);
        break;
    case 6:
        setSpriteFrame(*(void **)(arg0 + 0x1C0), 0);
        playSpriteAnimation(*(void **)(arg0 + 0x1C0), D_082A1E78, 0);
        setSpriteAnimationMode(*(void **)(arg0 + 0x1C0), 0);
        setObjectInterpPos(arg0, sp, 0);
        break;
    }
    *(s32 *)(arg0 + 0x1DC) = arg1;
}
