void sendGameMessage(s32);
void sub_08027C24(s32);

void winBlockBreaker(u8 *arg0, s32 arg1) {
    if (arg0[0x6D] == 0) {
        arg0[0x6D] = 1;
    }
    sub_08027C24(arg1);
    sendGameMessage(0x0805DC28);
}
