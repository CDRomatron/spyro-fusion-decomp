struct G_C70C { s32 unk0; s32 lim4; s32 lim8; };
extern struct G_C70C *D_020070D4;
extern u8 D_0805DB5C[];
extern u8 D_0805DC1C[];
extern s32 getGameProgress(void);
extern u8 isCurrentLevelType0(void *);
extern void sendGameMessage(s32);
extern u8 sub_08036540(void);
void sub_0801C70C(u8 *o) {
    struct G_C70C *g;
    s32 lim8, lim4;
    u8 *p;
    s32 x, y, sh;
    g = D_020070D4;
    lim8 = g->lim8;
    lim4 = g->lim4;
    x = *(s32 *)(o + 0x17C);
    p = o + 0x170;
    if ((x - (p[5] << 7) > lim8) ||
        ((y = *(s32 *)(o + 0x178)), (sh = p[4] << 7),
         (y - sh > lim4) || (y + sh < 0))) {
        if ((u8)isCurrentLevelType0((void *)getGameProgress()) != 0 || (u8)sub_08036540() != 0)
            sendGameMessage((s32)&D_0805DB5C);
        else
            sendGameMessage((s32)&D_0805DC1C);
    }
}
