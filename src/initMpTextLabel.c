typedef struct { s32 a, b; } P2;
typedef struct { s32 a, b, c, d; } P4;
extern void sub_08F78DB8(void *);
extern void sub_08F747D0(void *, s32);
extern u32 D_03000FBC;
extern u32 gMpMinigameIntroPages;
void *initMpTextLabel(u8 *arg0, s32 arg1, P2 *arg2, s32 arg3) {
    P4 *p;
    s32 x, c, y, d;
    sub_08F78DB8(arg0);
    *(u32 *)arg0 = (u32)&D_03000FBC;
    *(P2 *)(arg0 + 0x104) = *arg2;
    *(s32 *)(arg0 + 0x10C) = arg3;
    *(u32 *)(arg0 + 0x110) = (u32)&gMpMinigameIntroPages;
    x = arg2->a;
    c = 0xF0 - x;
    y = *(s32 *)((u8 *)arg2 + 4);
    d = 0xA0 - y;
    p = (P4 *)(arg0 + 0x114);
    p->a = x;
    p->b = y;
    p->c = c;
    p->d = d;
    *(u8 *)(arg0 + 0x124) = 0;
    sub_08F747D0(arg0, arg1);
    return arg0;
}
