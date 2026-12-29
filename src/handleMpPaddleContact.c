struct Ball90D30;
struct Paddle90D30 {
    u8 pad[0xC]; u32 x; u32 y;
    u8 pad2[0xC8-0x14]; u8 flag:1; u8 rest:7;
    u8 pad3[0xD0-0xC9]; struct Ball90D30 *linkedBall;
    u8 pad4[0xE0-0xD4]; s32 timerE0; s32 timerE4;
};
struct Ball90D30 {
    u8 pad[0xC]; u32 x; u32 y;
    u8 pad2[0xC4-0x14]; u32 fieldC4;
    u8 pad3[4]; u32 flagsCC;
};
struct Vec3Words { u32 a, b, c; };
extern u32 D_0200E6E0[2];
extern struct Vec3Words D_0200E934;
extern void sub_08F90E14(void);
extern u32 *mpPaddleGetTimers(struct Paddle90D30 *);
extern void sub_08F903BC(struct Ball90D30 *);
extern void mpPaddleReleaseHeldSprite(struct Paddle90D30 *);
extern void sub_08F90BAC(struct Ball90D30 *, void *, u32);
extern s32 sub_08F90C48(void *);
extern void sub_08F93920(s32);
extern s32 sub_08F9550C(u32);
extern u32 sub_08F95DA0(void);
extern void sub_08F95FFC(u32, u32, u32);

/**
 * Handles contact between a multiplayer paddle and ball: applies hit/catch timer effects, swaps positions,
 * updates paddle state, and triggers the appropriate follow-up action.
 */
void handleMpPaddleContact(struct Paddle90D30 *paddle, struct Ball90D30 *ball) {
    sub_08F90E14();
    if (*mpPaddleGetTimers(paddle) & 0x1FFFE) {
        u32 ballX, ballY, savedY;
        sub_08F95FFC(sub_08F95DA0(), 0x0200F4D8, 0x100);
        ball->flagsCC = (ball->flagsCC & 0xFFFE0001) | 0x5A;
        ballX = paddle->x;
        ballY = paddle->y;
        ball->x = ballX;
        ball->y = ballY;
        savedY = D_0200E6E0[1];
        paddle->x = D_0200E6E0[0];
        paddle->y = savedY;
        if (paddle->flag && sub_08F90C48(ball)) {
            paddle->flag = 0;
            sub_08F903BC(ball);
        }
        if (sub_08F90C48(paddle) == 5) {
            struct Vec3Words pos;
            paddle->timerE4 = 0;
            paddle->timerE0 = -1;
            pos = D_0200E934;
            pos.c = ball->fieldC4;
            sub_08F93920((s32)(u32)&pos);
        }
        if (sub_08F9550C(0x03002158) == 5) {
            struct Ball90D30 *linked = paddle->linkedBall;
            if (linked) {
                u32 value = *(u32 *)((u8 *)linked + 0x18);
                mpPaddleReleaseHeldSprite(paddle);
                sub_08F90BAC(ball, linked, value);
            }
        }
    }
}
