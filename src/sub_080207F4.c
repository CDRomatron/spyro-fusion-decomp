extern u8 D_080E8AE0[];
void sub_08020734(void *);
s32 getSoundPlayer(void);
void playSound(s32, void *, s32);

void sub_080207F4(u8 *o) {
    u8 *p = o + 0x291;
    if (*p != 0) {
        sub_08020734(o);
        *p = 0;
        playSound(getSoundPlayer(), D_080E8AE0, 0x100);
    }
}
