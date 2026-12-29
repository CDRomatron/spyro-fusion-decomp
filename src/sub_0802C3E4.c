typedef struct { u8 pad[0x1C0]; s32 h; } C3E4Inner;
typedef struct { u8 pad[0x258]; C3E4Inner *c; } C3E4Outer;
extern u8 D_0829C9D0[];
void playSpriteAnimation(s32, s32, s32);
void sub_0801CB54(void *);
void sub_0802C3E4(C3E4Outer *o) {
    playSpriteAnimation(o->c->h, (s32)&D_0829C9D0, 0);
    sub_0801CB54(o);
}
