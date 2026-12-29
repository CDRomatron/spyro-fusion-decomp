struct D12 { s32 a, b, c; };
s32 getGameProgress(void);
void sub_08014DF4(s32, s32);
void sendGameMessage(void *);
void handleDefaultMessage(u8 *, u8 *);
void sub_08031010(u8 *arg0, u8 *arg1) {
    struct D12 tmp;
    if (*(s32 *)(arg1 + 4) == 0x17) {
        s32 v = getGameProgress();
        sub_08014DF4(v, 1);
        tmp = *(struct D12 *)0x0805F354;
        sendGameMessage(&tmp);
    }
    handleDefaultMessage(arg0, arg1);
}

void sub_0802AF90(u8 *);
void sub_08030F80(u8 *a) { sub_0802AF90(a + 0x1EC); }

struct L { s32 a, b; };
struct C { s32 x, y; };
s32 sub_08001CE0(s32);
void drawSpriteAnimation(u8 *, void *, s32, s32, s32);
void sub_080318C0(void *, struct L *, s32);
void sub_08030F20(u8 *arg0) {
    struct L l = {0, 0};
    struct C spC;
    s32 v;
    void *pc;
    l.a = *(s32 *)(arg0 + 0x1E4) >> 8;
    l.b = *(s32 *)(arg0 + 0x1E8) >> 8;
    v = sub_08001CE0(0x02006890);
    pc = &spC;
    sub_080318C0(pc, &l, v);
    drawSpriteAnimation(arg0 + 0x1EC, &spC, 0x02006F7C, 0x02006F7C, *(s32 *)(arg0 + 0x1E0));
}
