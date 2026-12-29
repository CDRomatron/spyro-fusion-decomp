extern u8 sMsgGameOver[];
void handleMenuInput(void);
s32 getGameProgress(void);
s32 getSelectedMenuButton(s32);
void sub_08014C24(s32, s32);
void sendGameMessage(s32);
void sub_080255A4(s32);

void sub_08025604(s32 arg0, u8 *arg1) {
    s32 t;
    handleMenuInput();
    if (*arg1 & 1) {
        t = getGameProgress();
        sub_08014C24(t, getSelectedMenuButton(arg0) + 1);
        sendGameMessage((s32)&sMsgGameOver);
    }
    sub_080255A4(arg0);
}
