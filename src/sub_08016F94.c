void setSpriteAnimationMode();
void playSpriteAnimation();
void setSpriteFrame();
extern u8 D_082A1DD0[];
extern u8 D_082A1E60[];

void sub_08016F94(u8 *o, s32 n) {
    u32 *p;
    switch (n - 1) {
    case 0:
        p = (u32 *)(o + 0x1C0);
        goto B;
    case 2:
        p = (u32 *)(o + 0x1C0);
        setSpriteFrame(*p, 0);
    B:
        playSpriteAnimation(*p, D_082A1DD0, 0);
        setSpriteAnimationMode(*p, 2);
        break;
    case 3:
        setSpriteAnimationMode(*(u32 *)(o + 0x1C0), 0);
        break;
    case 5:
        p = (u32 *)(o + 0x1C0);
        setSpriteFrame(*p, 0);
        playSpriteAnimation(*p, D_082A1E60, 0);
        setSpriteAnimationMode(*p, 0);
        break;
    case 4:
        setSpriteAnimationMode(*(u32 *)(o + 0x1C0), 2);
        break;
    default:
        break;
    }
    *(u32 *)(o + 0x1DC) = n;
}
