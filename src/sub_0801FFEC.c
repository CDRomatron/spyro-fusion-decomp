u8 *getPlayerControlState(void *arg0);
u8 isOnGround(void *arg0);
void sub_0801FC9C(void *arg0);
void sub_0801FFEC(u8 *arg0) {
    if ((getPlayerControlState(arg0)[9] & 2) || (getPlayerControlState(arg0)[9] & 1)) {
        if (!isOnGround(arg0))
            sub_0801FC9C(arg0);
    }
}
