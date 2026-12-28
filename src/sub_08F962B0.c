struct TimerB { u8 done; u8 pad[3]; s32 mode; void *anim; s32 frame; s32 end; s32 pauseTime; };
extern s32 D_03001300;
void sub_08F9629C(struct TimerB *, s32);
void sub_08F962B0(struct TimerB *t, s32 mode)
{
    if (t->done) {
        s32 now = D_03001300;
        switch (mode) {
        case 0:
            switch (t->mode) {
            case 0: break;
            case 1: sub_08F9629C(t, now); t->done = 0; break;
            case 2: t->end += now - t->pauseTime; break;
            }
            break;
        case 1:
            switch (t->mode) {
            case 0: sub_08F9629C(t, now); t->done = 0; break;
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
