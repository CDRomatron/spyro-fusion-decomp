extern u32 D_02006890;
extern void *sub_08001CD8(void *, s32);
extern s32 *getBallVelocity(void *);
extern void removeObject(s32);
extern void bounceBallOffPaddle(void *, void *);
extern void setBallSpeed(void *, s32);

typedef struct { s32 x, y, z; } Vec3;

Vec3 *sub_08027AD0(Vec3 *out, u8 *arg1) {
    Vec3 *p = sub_08001CD8(&D_02006890, *(s32 *)(arg1 + 0x228));
    *out = *(Vec3 *)((u8 *)p + 4);
    return out;
}

u32 sub_08027A70(u8 *arg0, s32 arg1) {
    s32 v = *(s32 *)(arg0 + 0x22C);
    s32 *p;
    s32 r;

    switch (v) {
    case 0:
        p = getBallVelocity((void *)arg1);
        r = 0;
        if (p[1] > 0) r = 1;
        return r;
    case 1:
        return (u32)getBallVelocity((void *)arg1)[0] >> 31;
    case 2:
        return (u32)getBallVelocity((void *)arg1)[1] >> 31;
    case 3:
        p = getBallVelocity((void *)arg1);
        r = 0;
        if (p[0] > 0) r = 1;
        return r;
    default:
        return 0;
    }
}

s32 sub_08027A58(s32 arg0, u8 *arg1) {
    if (*(s32 *)(arg1 + 4) == 0x49) {
        removeObject(arg0);
        return 1;
    }
    return 0;
}

void hitBallWithPaddle(void *arg0, void *arg1) {
    bounceBallOffPaddle(arg0, arg1);
    setBallSpeed(arg1, 0x400);
}
