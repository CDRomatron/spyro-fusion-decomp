void sub_08000278(void *, s32);
u8 *sub_0801E6C8(void *);
void sub_08020824(void *);
void sub_08020734(void *);
void sub_0801D438(void *, s32);
void sub_0801D400(void *, s32, s32);
void sub_0801D3C8(void *, s32, s32);
void sub_0802B0DC(s32, s32, s32);
s32 sub_08029C8C(void);
void sub_08029B0C(s32, s32, s32);
s32 sub_0801D3AC(void *);

void sub_08020884(void *arg0) {
    u8 *base;
    base = *(u8 **)arg0;
    sub_08000278((u8 *)arg0 + *(s16 *)(base + 0x188), *(s32 *)(base + 0x18C));
    if (sub_0801E6C8(arg0)[8] & 1) {
        sub_08020824(arg0);
    }
    if ((sub_0801E6C8(arg0)[8] >> 1) & 1) {
        base = *(u8 **)arg0;
        sub_08000278((u8 *)arg0 + *(s16 *)(base + 0x160), *(s32 *)(base + 0x164));
    }
}

void sub_08020824(void *arg0) {
    sub_0801D438(arg0, 0xC);
    sub_0802B0DC(*(s32 *)(*(u8 **)((u8 *)arg0 + 0x258) + 0x1C0), 0x082EFF60, 0);
    sub_0801D400(arg0, 0xC, 0);
    sub_0801D3C8(arg0, 0xC, *(u8 *)((u8 *)arg0 + 0x290) ^ 1);
    *(s32 *)((u8 *)arg0 + 0x1E4) = 0xA;
    sub_08029B0C(sub_08029C8C(), 0x080E8AC8, 0x100);
}

void sub_080207F4(void *arg0) {
    u8 *p;
    p = (u8 *)arg0 + 0x291;
    if (*p != 0) {
        sub_08020734(arg0);
        *p = 0;
        sub_08029B0C(sub_08029C8C(), 0x080E8AE0, 0x100);
    }
}

void sub_08020934(void *arg0) {
    s32 temp_r2;
    u8 *base;
    temp_r2 = *(s32 *)((u8 *)arg0 + 0x1E8);
    if (temp_r2 < *(s32 *)0x020071FC && temp_r2 != 0) {
        if (sub_0801D3AC(arg0) <= 0) {
            base = *(u8 **)arg0;
            sub_08000278((u8 *)arg0 + *(s16 *)(base + 0x170), *(s32 *)(base + 0x174));
            return;
        }
        base = *(u8 **)arg0;
        sub_08000278((u8 *)arg0 + *(s16 *)(base + 0x128), *(s32 *)(base + 0x12C));
    }
}
