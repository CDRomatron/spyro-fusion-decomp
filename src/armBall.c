extern u8 gArmedBallAnimation[];
void playMpSpriteAnimation(void *, void *, s32);
void armBall(void *p) {
    if ((*(u16 *)((u8 *)p + 0x60) & 0x1E0) == 0x40)
        playMpSpriteAnimation((u8 *)p + 0x14, &gArmedBallAnimation, 0);
}
