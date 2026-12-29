extern void bounceBallOffPaddle(void *, void *);
extern void setBallSpeed(void *, s32);
void hitBallWithPaddle(void *arg0, void *arg1) {
    bounceBallOffPaddle(arg0, arg1);
    setBallSpeed(arg1, 0x400);
}
