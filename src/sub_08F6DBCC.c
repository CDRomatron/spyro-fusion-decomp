extern u8 D_030016D8[];

void sub_08F6D038(s32 x) {
    s32 i;
    s32 *arr = (s32 *)(D_030016D8 + 0x10);
    for (i = 0; i < *(s32 *)(D_030016D8 + 0x30); i++) {
        if (arr[i] == x) {
            s32 n = *(s32 *)(D_030016D8 + 0x30) - 1;
            *(s32 *)(D_030016D8 + 0x30) = n;
            arr[i] = arr[n];
            return;
        }
    }
}

u8 getBallAnimationFrame(void *p) {
    return *(u8 *)((u8 *)p + 0x14);
}

extern u8 gArmedBallAnimation[];
void playMpSpriteAnimation(void *, void *, s32);
void armBall(void *p) {
    if ((*(u16 *)((u8 *)p + 0x60) & 0x1E0) == 0x40)
        playMpSpriteAnimation((u8 *)p + 0x14, &gArmedBallAnimation, 0);
}

void sub_08F6DBCC(void *p) {
    u8 *q = (u8 *)p + 0x60;
    *q |= 1;
}
