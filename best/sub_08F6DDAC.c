typedef struct { s32 x, y, w, h; } RectDD;
u16 sub_08F6C0AC(s32, s32);
s32 sub_08F6D8AC(s32, s32 *, s32 *, s32, s32);
void sub_08F714CC(s32, s32);
s32 sub_08F76138(s32);

s32 sub_08F6DDAC(void *o, s32 arg1) {
    s32 pos[2], delta[2];
    s32 cx, cy, v, t, mode, adj, seed;
    RectDD *rc = *(RectDD **)((u8 *)o + 0x14);

    seed = *(s32 *)((u8 *)o + 0xC);
    adj = arg1;
    if (arg1 < 0) adj = arg1 + 3;
    mode = arg1 - ((adj >> 2) << 2);
    switch (mode) {
    case 0: pos[0] = rc->x; pos[1] = rc->y + rc->h; break;
    case 1: pos[0] = rc->x; pos[1] = rc->y; break;
    case 2: pos[0] = rc->x + rc->w; pos[1] = rc->y; break;
    case 3: pos[0] = rc->x + rc->w; pos[1] = rc->y + rc->h; break;
    }
    {
        RectDD *r2 = *(RectDD **)((u8 *)o + 0x14);
        cx = r2->x + r2->w / 2;
        cy = r2->y + r2->h / 2;
    }
    delta[0] = 0;
    delta[1] = 0;
    v = ((u32)((u32)sub_08F6C0AC(seed, 0x100) << 16) >> 17) + 0x80;
    if (cx - pos[0] < 0) v = -v;
    delta[0] = v;
    v = ((u32)((u32)sub_08F6C0AC(seed, 0x100) << 16) >> 17) + 0x80;
    if (cy - pos[1] < 0) v = -v;
    delta[1] = v;
    pos[0] += delta[0];
    pos[1] += delta[1];
    t = sub_08F6D8AC(sub_08F76138(0x64), pos, delta, 0x40, 0x300);
    sub_08F714CC(*(s32 *)((u8 *)o + 4), t);
    {
        s32 *cnt = (s32 *)(*(s32 *)((u8 *)o + 8));
        *cnt += 1;
    }
    return t;
}
