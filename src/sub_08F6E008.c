typedef struct { u32 w[4]; } Words4;

extern u8 D_0200E494[][4];
extern u8 D_0300089C[];
extern u8 D_03002368[];
extern u8 D_02010C88[];
extern u8 D_02010FB8[];
extern u8 D_03000674[];
extern u8 D_02010434[];
extern Words4 D_03002358;

extern void sub_08F715B8(void *);
extern s32 sub_08F6D402(void);
extern void sub_08F6C0F4(void *, s32);
extern void sub_08F71424(void *, s32);
extern void sub_08F7012C(void *, void *);
extern void sub_08F6E3A8(void *);
extern void sub_08F6E9B0(void *, s32, s32);
extern void sub_08F6EC58(void *);
extern void sub_08F717E8(void *);
extern void sub_08F71694(u8 *, s32, u8);
extern void *sub_08F76138(s32);
extern void *sub_08F6D664(void *, void *);
extern void sub_08F6E968(void *);
extern void *sub_08F6ECE4(void *);
extern void *sub_08F74AF4(void *, void *, void *);
extern void sub_08F6EB38(void *, s32);
extern void *sub_08F72838(void *, s32, s32, void *);
extern void sub_08F714CC(void *, void *);
extern void *sub_08F74C2C(s32, s32, void *);

void *sub_08F6E008(u8 *base, s32 arg1, s32 arg2) {
    void *p;
    s32 i, j;

    sub_08F715B8(base);
    *(void **)base = D_0300089C;
    sub_08F6C0F4(base + 0x1C, sub_08F6D402());
    *(Words4 *)(base + 0x20) = D_03002358;
    sub_08F71424(base + 0x30, 0x40);
    *(u32 *)(base + 0x40) = 0;
    *(u32 *)(base + 0x44) = 0;
    *(u32 *)(base + 0x48) = 0;
    sub_08F7012C(base + 0x4C, D_02010C88);
    sub_08F7012C(base + 0x84, D_02010FB8);
    sub_08F6E3A8(base);
    sub_08F6E9B0(D_03002368, arg1, arg2);
    sub_08F6EC58(D_03002368);
    sub_08F717E8(D_03002368);
    sub_08F71694(base, D_03002368, 0);
    p = sub_08F6D664(sub_08F76138(0x40), D_03000674);
    *(void **)(base + 0x18) = p;
    sub_08F71694(base, p, 1);
    sub_08F6E968(base);
    sub_08F71694(base, sub_08F6ECE4(sub_08F76138(4)), 1);
    sub_08F71694(base, sub_08F74AF4(sub_08F76138(0xF4), base + 0x20, D_02010434), 1);
    sub_08F71694(base, base + 0x30, 0);

    j = 0;
    i = 0;
loop1:
    if (D_0200E494[arg2 - 1][i] != 0) {
        if (j == arg1)
            sub_08F6EB38(D_03002368, i);
        j++;
    }
    i++;
    if (i <= 3) goto loop1;

    j = 0;
    i = 0;
loop2:
    if (D_0200E494[arg2 - 1][i] != 0) {
        sub_08F714CC(base + 0x30, sub_08F72838(sub_08F76138(0x13C), j, i, base + 0x20));
        j++;
    } else {
        sub_08F714CC(base + 0x30, sub_08F74C2C(0, i, base + 0x20));
    }
    i++;
    if (i <= 3) goto loop2;
    return base;
}
