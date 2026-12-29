s32 getSoundPlayer(void);
void playSound(s32, s32, s32);
void sendGameMessage(s32);
void sub_0801D438(u8 *, s32);
void sub_0801D9AC(u8 *, s32);
void setPlayerHealth(u8 *, s32);
s32 getPlayerHealth(u8 *);
extern void applyObjectStateById(u8 *, s32, u8);
extern void sub_0801D3C8(u8 *, s32, u8);
void sub_08030308(u8 *, s32, s32);

void sub_0802CD70(u8 *arg0, s32 *arg1) {
    playSound(getSoundPlayer(), 0x080E86D8, 0x100);
    sendGameMessage(0x0805DD98);
    *(s32 *)(arg0 + 0x1E8) = *(s32 *)0x020071FC + *(s32 *)0x080DA418;
    sub_0801D438(arg0, 7);
    sub_0801D9AC(arg0, 7);
    setPlayerHealth(arg0, getPlayerHealth(arg0) - *arg1);
    if (getPlayerHealth(arg0) > 0) {
        s32 v = *(s32 *)0x080DA3E8;
        *(s32 *)(arg0 + 0x1DC) = *(s32 *)0x020071FC + v;
        sub_08030308(arg0, v, 0x082D1C04);
    }
    applyObjectStateById(arg0, 1, 0);
    sub_0801D3C8(arg0, 1, 0);
    *(s32 *)(arg0 + 0x1E4) = 6;
}
