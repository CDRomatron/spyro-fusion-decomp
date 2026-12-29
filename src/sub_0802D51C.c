typedef struct { s32 v[4]; } Vec4i;
extern u8 D_02005990[];
extern Vec4i D_020070A8;
extern u8 D_08262E00[];
extern u8 D_0805F21C[];
extern u8 gButtonPromptFont[];
void initTextWriter(void *);
void setTextRect(void *, void *);
void setTextFont(void *, s32);
s32 allocateObject(s32);
s32 initSpriteAnimation(s32, s32);
void initSprite(void *, s32, s32);
void sub_0801B668(void *);

s32 sub_0802D51C(u8 *o) {
    *(void **)o = D_02005990;
    *(s32 *)(o + 4) = 0;
    *(s32 *)(o + 8) = 0;
    *(Vec4i *)(o + 0xC) = D_020070A8;
    initTextWriter(o + 0x1C);
    *(u8 *)(o + 0x44) = 0;
    initSprite(o + 0x48, initSpriteAnimation(allocateObject(0x3C), (s32)D_08262E00), (s32)D_0805F21C);
    setTextRect(o + 0x1C, o + 0xC);
    setTextFont(o + 0x1C, (s32)gButtonPromptFont);
    sub_0801B668(o);
    return o;
}
