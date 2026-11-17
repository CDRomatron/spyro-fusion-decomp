struct T3 { u32 a; u32 b; u32 c; };
struct T3 *sub_0801D2F8(void *arg0);
void sub_0800027C(void *arg0, s32 arg1, s32 arg2);
void sub_08000278(void *arg0, s32 arg1);
void sub_0801D400(void *arg0, s32 arg1, s32 arg2);
void sub_0801D438(void *arg0, s32 arg1);
void sub_0801D9AC(void *arg0, s32 arg1);
s32 sub_08014E0C(void);
void sub_08014F20(void);
void func_0802B0DC(s32, s32, s32);

void sub_0801FB00(u8 *arg0) {
    u8 *base;
    if (*(s32 *)(arg0 + 0x270) != 0) {
        *(struct T3 *)(arg0 + 0x1A0) = *sub_0801D2F8(arg0);
        base = *(u8 **)arg0 + 0x60;
        sub_0800027C(arg0 + *(s16 *)base, *(s32 *)(arg0 + 0x270), *(s32 *)(base + 4));
    }
}

void sub_0801FAD8(u8 *arg0) {
    u8 *temp_r1;
    if (**(u8 **)(arg0 + 0x1C0) != 0) {
        temp_r1 = *(u8 **)arg0 + 0x130;
        sub_08000278(arg0 + *(s16 *)temp_r1, *(s32 *)(temp_r1 + 4));
    }
}

u32 *sub_0801FA90(u8 *arg0, struct T3 *arg1) {
    struct T3 *d = (struct T3 *)(arg0 + 0x25C);
    *d = *arg1;
    return (u32 *)(d + 1);
}

void sub_0801F9AC(u8 *arg0) {
    sub_0801D400(arg0, 1, 0);
    *(s32 *)(arg0 + 0x1E4) = 9;
    if (arg0[0x279] != 0 && (sub_08014F20(), sub_08014E0C() == 2)) {
        func_0802B0DC(*(s32 *)(arg0 + 0x1C0), 0x082D1CC4, 0);
    } else {
        sub_0801D438(arg0, 0xA);
    }
    sub_0801D9AC(arg0, 0xA);
}
