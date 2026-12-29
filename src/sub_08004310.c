void playSpriteAnimation(s32, s32, s32);
void memset(void *, s32, s32);
void setInterpPosition(s32, void *);
void sub_08003D78(void *);

void sub_08004310(void *arg0) {
    s32 buf[3];

    playSpriteAnimation(*(s32 *)((u8 *)arg0 + 0x1C0), 0x0829AB2C, 0);
    memset(buf, 0, 0xC);
    setInterpPosition(*(s32 *)((u8 *)arg0 + 0x1BC), buf);
    sub_08003D78(arg0);
    *(s32 *)((u8 *)arg0 + 0x20C) = 5;
}
