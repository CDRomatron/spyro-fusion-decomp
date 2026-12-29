/* ---- sub_0801C3A0 ---- */
typedef struct { u8 pad[0x1C0]; s32 h; } A0Inner;
typedef struct { u8 pad[0x264]; A0Inner *c; } A0Outer;
extern u8 D_082DC694[];
void playSpriteAnimation(s32, s32, s32);
void sub_0801D8F8(void *);
void sub_0801C3A0(A0Outer *o) {
    playSpriteAnimation(o->c->h, (s32)&D_082DC694, 0);
    sub_0801D8F8(o);
}

/* ---- sub_0801C3C8 ---- */
extern u8 D_080E88E8[];
u8 sub_0801C1AC(void);
void sub_0801C32C(void *);
u32 getSoundPlayer(void);
void playSound(u32, u32, u32);
void sub_0801C3C8(void *arg0) {
    if (sub_0801C1AC()) {
        sub_0801C32C(arg0);
        playSound(getSoundPlayer(), (u32)&D_080E88E8, 0x100);
    }
}

/* ---- sendLinkConnectedCommand ---- */
void sendLinkCommand(s32);
void sendLinkConnectedCommand(void) {
    sendLinkCommand(2);
}

/* ---- readBothLinkQueueValues ---- */
s32 PopLinkQueue(s32, s32 *);
s32 readBothLinkQueueValues(void) {
    s32 a, b;
    PopLinkQueue(0, &a);
    PopLinkQueue(1, &b);
    return a | b;
}
