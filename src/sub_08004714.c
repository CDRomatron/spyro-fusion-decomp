extern u8 gLevelFinishedMessage[];
void sendGameMessage(void *);
void sub_08028A88(void *);
void sub_08004714(void *o) {
    if (*(s32 *)((u8 *)o + 0x40) == 0)
        sendGameMessage(gLevelFinishedMessage);
    sub_08028A88(o);
}
