s32 sub_08000222(void);
s32 sub_0800026A(s32, s32);
void sub_0802B0DC(s32, s32, s32);
void sub_08000278(void *, s32);
extern s32 D_02000DC8[];

void sub_0800BF80(u8 *arg0) {
    u8 *t;
    s32 idx;
    s32 a;
    s32 b;
    idx = sub_0800026A(sub_08000222(), 6);
    a = *(s32 *)(arg0 + 0x1C0);
    b = D_02000DC8[idx];
    sub_0802B0DC(a, b, 0);
    t = *(u8 **)arg0 + 0xC8;
    arg0 += *(s16 *)t;
    sub_08000278(arg0, *(s32 *)(t + 4));
}
