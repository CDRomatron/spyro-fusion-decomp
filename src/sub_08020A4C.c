extern s32 getSoundPlayer();
extern void playSound(s32, s32, s32);
extern void sendGameMessage(s32);
extern void sub_0801D9AC(void *, s32);
extern s32 getPlayerHealth(void *);
extern void setPlayerHealth(void *, s32);
extern void *findObjectStateEntry(void *, s32);
extern void sub_08030308(void *, s32, s32);
extern void sub_08020A34(void *);

void sub_08020A4C(u8 *arg0, s32 *arg1) {
    s32 r4;
    playSound(getSoundPlayer(), 0x080E86D8, 0x100);
    sendGameMessage(0x0805DD98);
    *(s32 *)(arg0 + 0x1E8) = *(s32 *)0x020071FC + *(s32 *)0x080DA418;
    sub_0801D9AC(arg0, 7);
    setPlayerHealth(arg0, getPlayerHealth(arg0) - *arg1);
    r4 = *(s32 *)0x080DA3E8;
    *(s32 *)(arg0 + 0x1DC) = *(s32 *)0x020071FC + r4;
    sub_08030308(arg0, r4, *(s32 *)(findObjectStateEntry(arg0, 0xB) + 4));
    if (*(s32 *)(arg0 + 0x1E4) == 0xA) {
        *(u8 *)(arg0 + 0x292) = 1;
    } else {
        sub_08020A34(arg0);
    }
}
