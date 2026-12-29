typedef struct { s32 a, b, c; } E;
void sub_08F72810(u8 *o) {
    E *cur = *(E**)(o+0x10);
    s32 n = *(s32*)(o+0xC);
    if (n > 0) {
        E *base = *(E**)(o+8);
        s32 off = 0;
        s32 i = n;
        do {
            E *item = (E*)(off + (u32)base);
            item->c = (s32)(cur + 1);
            cur = (E*)((u8*)cur + (item->b + 12));
            off += 12;
            i--;
        } while (i != 0);
    }
}

s32 getSoundPlayer(void);
void playSound(s32, void *, s32);
void sub_08027BE4(s32);
u8 sub_08027BD8(s32);
void sendGameMessage(s32);
extern u8 D_0805DC1C[];
extern u8 D_080E88C4[];
void loseBlockBreaker(u8 *o, s32 a) {
    if (o[0x6C] == 0) {
        if (o[0x6D] == 0) {
            playSound(getSoundPlayer(), D_080E88C4, 0x100);
            sub_08027BE4(a);
            o[0x6C] = 1;
        }
        if (o[0x6C] != 0) goto check;
    }
    return;
check:
    if (sub_08027BD8(a) != 0 && o[0x6D] == 0) sendGameMessage((s32)D_0805DC1C);
}

void sub_0801B5F8b(s32);
void sub_08027C24(s32);
void winBlockBreaker(u8 *o, s32 a) {
    if (o[0x6D] == 0) o[0x6D] = 1;
    sub_08027C24(a);
    sendGameMessage(0x0805DC28);
}

typedef struct { s32 a, b, c; } Triple;
extern u8 gInput[];
void getInputState(Triple *o) {
    *(Triple *)o = *(Triple *)(gInput + 4);
}
