
extern u8 D_08262C38[];
void playSpriteAnimation(void *, s32, s32);
void sub_080198E0(void *, u8);
typedef struct { u8 pad[0x134]; void *p; } O19A7C;
void sub_08019A7C(O19A7C *o, u8 arg1) {
    if (arg1 == 0)
        playSpriteAnimation(*(void **)(*(void **)((u8 *)o + 0x134) + 0x20), (s32)&D_08262C38, 0);
    sub_080198E0(o, arg1);
}
