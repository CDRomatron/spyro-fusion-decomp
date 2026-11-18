typedef struct { u32 w[4]; } Words4;

extern void sub_08F715B8(void);
extern s32 sub_08F6D402(void);
extern void sub_08F6C0F4(void *, s32);
extern void sub_08F71424(void *, s32);
extern void sub_08F7012C(void *, s32);
extern void sub_08F6E3A8(void *);
extern void sub_08F6E9B0(s32, s32, s32);
extern void sub_08F6EC58(s32);
extern void sub_08F717E8(s32);
extern void sub_08F71694(void *, void *, s32);
extern s32 sub_08F76138(s32);
extern void *sub_08F6D664(s32, s32);
extern void sub_08F6E968(void *);
extern void *sub_08F6ECE4(void);
extern void *sub_08F74AF4(s32, void *, s32);
extern void sub_08F6EB38(s32, s32);
extern s32 sub_08F72838(s32, s32, s32, void *);
extern void sub_08F714CC(void *, s32);
extern s32 sub_08F74C2C(s32, s32, void *);

void *sub_08F6E008(void *arg0, s32 arg1, s32 arg2) {
    u8 *base = (u8 *)arg0;
    void *r0v;
    s32 off, i, j;

    sub_08F715B8();
    *(u32 *)(base + 0x00) = 0x0300089C;
    sub_08F6C0F4(base + 0x1C, sub_08F6D402());
    *(Words4 *)(base + 0x20) = *(Words4 *)0x03002358;
    sub_08F71424(base + 0x30, 0x40);
    *(u32 *)(base + 0x40) = 0;
    *(u32 *)(base + 0x44) = 0;
    *(u32 *)(base + 0x48) = 0;
    sub_08F7012C(base + 0x4C, 0x02010C88);
    sub_08F7012C(base + 0x84, 0x02010FB8);
    sub_08F6E3A8(base);
    sub_08F6E9B0(0x03002368, arg1, arg2);
    sub_08F6EC58(0x03002368);
    sub_08F717E8(0x03002368);
    sub_08F71694(base, (void *)0x03002368, 0);
    r0v = sub_08F6D664(sub_08F76138(0x40), 0x03000674);
    *(u32 *)(base + 0x18) = (u32)r0v;
    sub_08F71694(base, r0v, 1);
    sub_08F6E968(base);
    sub_08F76138(4);
    sub_08F71694(base, sub_08F6ECE4(), 1);
    sub_08F71694(base, sub_08F74AF4(sub_08F76138(0xF4), base + 0x20, 0x02010434), 1);
    sub_08F71694(base, base + 0x30, 0);

    j = 0;
    i = 0;
loop1:
    off = arg2 - 1;
    if (*(u8 *)(0x0200E494 + i + off * 4) != 0) {
        if (j == arg1) {
            sub_08F6EB38(0x03002368, i);
        }
        j++;
    }
    i++;
    if (i <= 3) goto loop1;

    j = 0;
    i = 0;
loop2:
    if (*(u8 *)(0x0200E494 + i + off * 4) != 0) {
        sub_08F714CC(base + 0x30, sub_08F72838(sub_08F76138(0x13C), j, i, base + 0x20));
        j++;
    } else {
        sub_08F714CC(base + 0x30, sub_08F74C2C(0, i, base + 0x20));
    }
    i++;
    if (i <= 3) goto loop2;

    return arg0;
}
