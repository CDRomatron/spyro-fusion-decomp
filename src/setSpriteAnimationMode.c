struct TimerB00 { u8 done; u8 pad[3]; s32 mode; void *anim; u8 padC[4]; s32 end; s32 pauseTime; };
extern s32 D_020070C4;
s32 sub_0802B0A0(void *);
void setSpriteAnimationMode(struct TimerB00 *t, s32 mode) {
    if (t->done) {
        s32 now = D_020070C4;
        switch (mode) {
        case 0:
            switch (t->mode) {
            case 0: break;
            case 1:
                t->end = (now * 2 - t->end) + sub_0802B0A0(t);
                t->done = 0;
                break;
            case 2: t->end += now - t->pauseTime; break;
            }
            break;
        case 1:
            switch (t->mode) {
            case 0:
                t->end = (now * 2 - t->end) + sub_0802B0A0(t);
                t->done = 0;
                break;
            case 1: break;
            case 2: t->end += now - t->pauseTime; break;
            }
            break;
        case 2:
            if (t->mode != 2) t->pauseTime = now;
            break;
        }
    }
    t->mode = mode;
}
