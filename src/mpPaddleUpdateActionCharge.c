extern "C" {
struct Timers {
    u32 flag:1;
    u32 active:16;
    u32 cooldown:16;
    u32 rest:31;
} __attribute__((packed, aligned(4)));

struct Obj908C8 {
    u8 pad0[0xC8];
    Timers t;
};

struct Input908C8 {
    u8 pressed:1;
};

extern u8 D_0200F4B4[];
Timers *mpPaddleGetTimers(Obj908C8 *);
void *sub_08F95DA0(void);
void sub_08F95FFC(void *, void *, s32);

/**
 * Updates the paddle action button charge: ticks active/cooldown timers and starts or
 * cancels the charged action on press/release (playing the action sound when triggered).
 */
void mpPaddleUpdateActionCharge(Obj908C8 *paddle, Input908C8 *input) {
    Timers *timers = &paddle->t;
    if (timers->active != 0) {
        if (--timers->active == 0)
            paddle->t.cooldown = 0x78;
    }
    if (mpPaddleGetTimers(paddle)->cooldown != 0)
        paddle->t.cooldown--;
    if (input->pressed && mpPaddleGetTimers(paddle)->cooldown == 0 && mpPaddleGetTimers(paddle)->active == 0) {
        sub_08F95FFC(sub_08F95DA0(), D_0200F4B4, 0x100);
        timers->active = 0x3C;
    } else if (!input->pressed && mpPaddleGetTimers(paddle)->active != 0) {
        paddle->t.cooldown = 0x3C - timers->active;
        timers->active = 0;
    }
}
}
