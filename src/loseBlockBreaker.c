extern u8 D_080E88C4[];
extern u8 D_0805DC1C[];
void playSound(void *, void *, s32);
void *getSoundPlayer(void);
void sub_08027BE4(s32);
s32 sub_08027BD8(s32);
void sendGameMessage(void *);

void loseBlockBreaker(u8 *o, s32 a) {
    if (o[0x6C] == 0) {
        if (o[0x6D] == 0) {
            playSound(getSoundPlayer(), D_080E88C4, 0x100);
            sub_08027BE4(a);
            o[0x6C] = 1;
        }
        if (o[0x6C] != 0) goto block4;
    } else {
block4:
        if ((sub_08027BD8(a) << 24) != 0 && o[0x6D] == 0) {
            sendGameMessage(D_0805DC1C);
        }
    }
}
