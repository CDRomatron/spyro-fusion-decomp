struct Snd { u8 pad[0x18]; u8 *ch[2]; s32 cur; u8 pad2[4]; s32 f28; u8 pad3[0x28]; s32 f54; };
extern struct Snd *D_030031B4;
void sub_08F77710(void) {
    struct Snd *s = D_030031B4;
    s->ch[s->cur][0x12] = 0;
    s = D_030031B4;
    s->f54 = 0;
    *(vu16 *)0x04000084 = 0;
    *(vu16 *)0x040000C6 = 0x8640;
    *(vu16 *)0x040000C6 = 0x640;
    if (s->f28) {
        *(vu16 *)0x040000D2 = 0x8640;
        *(vu16 *)0x040000D2 = 0x640;
    }
    *(vu32 *)0x04000100 = 0;
    if (D_030031B4->f28)
        *(vu32 *)0x04000104 = 0;
}
