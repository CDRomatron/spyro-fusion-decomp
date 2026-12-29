extern void playSound(s32, s32, s32);
extern u8 handlePlayerMessage(void *);
extern s32 getSoundPlayer(void);
extern u8 D_080E88AC[];
u8 sub_08020B78(u8 *o, u8 *p) {
    u8 r = 0;
    if (*(s32 *)(p + 4) == 0x48) {
        if (o[0x291] == 0) {
            o[0x291] = 1;
            r = 1;
            playSound(getSoundPlayer(), (s32)&D_080E88AC, 0x100);
        }
    } else {
        r = handlePlayerMessage(o);
    }
    return r;
}
