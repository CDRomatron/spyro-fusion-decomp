void setSpriteAnimationMode();
void playSpriteAnimation();
void setSpriteFrame();
extern u8 D_082A1BA8[];
extern u8 D_082A1BD8[];
extern u8 D_082A1BF0[];
extern u8 D_082A1C08[];

void applyScriptedObjectState(u8 *o, s32 n) {
    u32 *p;
    switch (n) {
    case 1:
    case 3:
        p = (u32 *)(o + 0x1C0);
        playSpriteAnimation(*p, D_082A1BD8, 0);
        setSpriteAnimationMode(*p, 0);
        break;
    case 4:
        p = (u32 *)(o + 0x1C0);
        playSpriteAnimation(*p, D_082A1BA8, 0);
        setSpriteAnimationMode(*p, 2);
        break;
    case 5:
        p = (u32 *)(o + 0x1C0);
        setSpriteFrame(*p, 0);
        playSpriteAnimation(*p, D_082A1BF0, 0);
        break;
    case 6:
        p = (u32 *)(o + 0x1C0);
        setSpriteFrame(*p, 0);
        playSpriteAnimation(*p, D_082A1C08, 0);
        break;
    }
    *(u32 *)(o + 0x1DC) = n;
}
