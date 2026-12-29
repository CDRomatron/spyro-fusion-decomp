u8 deflectBall(void *o, void *arg1);
void sub_08F6DBE4(void *arg0, s32 arg1);

void hitBall(void *o, void *arg1) {
    if (deflectBall(o, arg1))
        sub_08F6DBE4(arg1, 0x400);
}
