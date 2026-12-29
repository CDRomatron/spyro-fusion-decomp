void playSpriteAnimation(s32, s32, s32);
void sub_08003C54(void *);

void sub_080043E4(void *arg0) {
    playSpriteAnimation(*(s32 *)((u8 *)arg0 + 0x1C0), 0x0829AA6C, 0);
    if (*(s32 *)((u8 *)arg0 + 0x1E4) != -1) {
        sub_08003C54(arg0);
    }
    *(s32 *)((u8 *)arg0 + 0x20C) = 1;
}
