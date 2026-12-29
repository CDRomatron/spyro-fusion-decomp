void removeObject();
void setSpriteAnimationMode();
void playSpriteAnimation();
void setSpriteFrame();
extern u8 D_082A1DE8[];

void sub_08016E28(u8 *o, s32 n) {
    u32 *p;
    switch (n) {
    case 1:
        p = (u32 *)(o + 0x1C0);
        goto B;
    case 3:
        p = (u32 *)(o + 0x1C0);
        goto Y;
    case 4:
        setSpriteAnimationMode(*(u32 *)(o + 0x1C0), 0);
        break;
    case 5:
        p = (u32 *)(o + 0x1C0);
    Y:
        setSpriteFrame(*p, 0);
    B:
        playSpriteAnimation(*p, D_082A1DE8, 0);
        setSpriteAnimationMode(*p, 2);
        break;
    case 6:
        removeObject(o);
        break;
    default:
        break;
    }
    *(u32 *)(o + 0x1DC) = n;
}
