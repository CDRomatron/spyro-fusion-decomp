extern u8 gInput[];
extern u32 gUnselectedOptionFont;
extern u32 gButtonPromptFont;
s32 sub_080198D4(void);
void sub_0802D1A4(void *, s32);
typedef struct { s16 delta; s16 idx; void (*fn)(void *, s32); } VT88;
void sub_08019988(u8 *o) {
    VT88 *v;
    u8 *q;
    s32 off;
    s16 d;
    u8 *dst;
    s32 a2;
    void (*fn)(void *, s32);
    if ((sub_080198D4() << 0x18) != 0) {
        v = (VT88 *)((u8 *)*(void **)o + 0x40);
        d = v->delta;
        dst = o + d;
        q = (u8 *)gInput;
        off = 0xC;
        a2 = (s32)(q + off);
        fn = *(void (**)(void *, s32))((u8 *)v + 4);
        fn(dst, a2);
        if (*(s32 *)(o + 0x12C) & 0x10)
            sub_0802D1A4(o, (s32)&gUnselectedOptionFont);
        else
            sub_0802D1A4(o, (s32)&gButtonPromptFont);
    }
    *(s32 *)(o + 0x12C) = *(s32 *)(o + 0x12C) + 1;
}

extern u32 gSoundMenuConfirm;
s32 sub_080198C8(void *);
s32 getSoundPlayer(void);
void playSound(s32, s32, s32);
void sendGameMessage(s32);
void sub_08019948(u8 *o, u8 *flag) {
    if ((*flag & 1) && (*(s32 *)(o + 0x128) != 0) && ((sub_080198C8(o) << 0x18) != 0)) {
        playSound(getSoundPlayer(), (s32)&gSoundMenuConfirm, 0x100);
        sendGameMessage(*(s32 *)(o + 0x128));
    }
}

extern u32 gButtonPromptFont;
void sub_0801990C(u8 *o, u8 v) {
    *(u8 *)(o + 0x130) = v;
    if (v != 0) {
        sub_0802D1A4(o, (s32)&gButtonPromptFont);
        *(s32 *)(o + 0x12C) = 0;
    } else {
        sub_0802D1A4(o, (s32)&gUnselectedOptionFont);
    }
}

extern u32 D_020071CC;
void sub_080198E0(u8 *o, u8 v) {
    *(u8 *)(o + 0x131) = v;
    if (v != 0) sub_0802D1A4(o, (s32)&gUnselectedOptionFont);
    else sub_0802D1A4(o, (s32)&D_020071CC);
}
