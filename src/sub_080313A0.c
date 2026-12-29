void sub_08031350(void);
void sub_08031314(s32);
void sub_080313A0(s32 a) { sub_08031350(); sub_08031314(a); }

struct D12 { s32 a, b, c; };
extern struct D12 D_0805F354;
s32 getGameProgress(void);
void sub_08014DF4(s32, s32);
void sendGameMessage(void *, void *);
void handleDefaultMessage(u8 *, u8 *);
void sub_08031010(u8 *arg0, u8 *arg1) {
    struct D12 tmp;
    if (*(s32 *)(arg1 + 4) == 0x17) {
        tmp = D_0805F354;
        sendGameMessage(&tmp, (u8 *)&tmp + 12);
    }
    handleDefaultMessage(arg0, arg1);
}

void sub_0802AF90(u8 *);
void sub_08030F80(u8 *a) { sub_0802AF90(a + 0x1EC); }

s32 sub_08001CE0(s32);
void drawSpriteAnimation(u8 *, void *, s32, s32);
void sub_080318C0(void *, s32 *, s32);
void sub_08030F20(u8 *arg0) {
    s32 sp4, sp8;
    void *spC;
    sp4 = *(s32 *)(arg0 + 0x1E4) >> 8;
    sp8 = *(s32 *)(arg0 + 0x1E8) >> 8;
    sub_080318C0(&spC, &sp4, sub_08001CE0(0x02006890));
    drawSpriteAnimation(arg0 + 0x1EC, &spC, 0x02006F7C, *(s32 *)(arg0 + 0x1E0));
}
