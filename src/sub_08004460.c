void playSpriteAnimation(s32, s32, s32);
void memset(void *, s32, s32);
void setInterpPosition(s32, void *);
void sub_08004460(void *arg0) {
    s32 buf[3];
    playSpriteAnimation(*(s32 *)((u8 *)arg0 + 0x1C0), 0x0829AB14, 0);
    memset(buf, 0, 0xC);
    setInterpPosition(*(s32 *)((u8 *)arg0 + 0x1BC), buf);
    *(s32 *)((u8 *)arg0 + 0x20C) = 0;
}
