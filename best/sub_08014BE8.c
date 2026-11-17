typedef struct { u8 f; s32 x; s32 y; } Loc150;

s32 sub_08014898(void *, s32);
s32 sub_0802F9DC(void *, s32, s32 *, s32);
s32 sub_08007324(void *, s32);
s32 sub_08007348(void *);

s32 sub_08014BE8(u8 *arg0, s32 arg1, s32 unused, u8 arg3) {
    u8 *q;
    s32 off;
    if (*(s32 *)(arg0 + 0x28) == 0 || arg3 != 0) {
        off = sub_08014898(arg0, arg1) * 4 + arg1 * 72;
        q = arg0 + 0x34;
        q = q + off;
        return *(s32 *)q;
    }
    return *(s32 *)(arg0 + 0x1C8);
}

void *sub_080150C4(u8 *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5) {
    Loc150 loc;
    s32 k3 = 3;
    s32 k5 = 5;
    loc.x = arg2;
    loc.y = arg3;
    loc.f = 0;
    sub_0802F9DC(arg0, arg1, &loc.x, 0);
    *(s32 *)arg0 = 0x02002B50;
    *(s32 *)(arg0 + 0x1DC) = arg5;
    *(s32 *)(arg0 + 0x1A4) = arg4;
    *(u8 *)(arg0 + 0x15C) = (u8)((*(u8 *)(arg0 + 0x15C) & -k3) & -k5);
    return arg0;
}

void sub_08014B20(u8 *arg0, s32 arg1) {
    u8 *p;
    p = arg0 + 0x19C;
    if ((u8)sub_08007348(p) == 0) {
        sub_08007324(p, arg1);
        *(s32 *)(arg0 + 0x1C4) = arg1;
        *(u8 *)(arg0 + 0x1BD) = 1;
    }
}
