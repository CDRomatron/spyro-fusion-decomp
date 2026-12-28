typedef struct {
    s32 f0, x, y, vx, vy;
    s32 angle;
    u8 pad18[0xD4];
    s32 turn;
} Mover;
u16 sub_08F981A0(s16 x, s16 y);

#define ABS(a) ((a) >= 0 ? (a) : -(a))

void sub_08F90788(Mover *o)
{
    if (o->vx * o->vx + o->vy * o->vy > 0x4000) {
        s32 target = (sub_08F981A0(o->vx << 4, -o->vy << 4) - 0x4000);
        s32 mask = 0xFFFF;
        s32 cur = *(u16 *)&o->angle;
        s32 *turn;

        o->angle = cur;
        target &= mask;
        turn = &o->turn;
        if (cur != target) {
            s32 delta = target - cur;
            s32 from = cur;
            s32 step;

            if (delta >= 0 ? delta > 0x8000 : from - target > 0x8000) {
                s32 d = target - from;
                if (d > 0x800)
                    d = 0x800;
                if (d < -0x800)
                    d = -0x800;
                step = -d;
            } else {
                step = target - from;
                if (step > 0x800)
                    step = 0x800;
                if (step < -0x800)
                    step = -0x800;
            }
            *turn = step;
            o->angle = (o->angle + step) & 0xFFFF;
        } else {
            *turn = 0;
        }
    }
}
