extern u32 D_02002AC0;
void sub_0801B3BC(void *a, s32 n);
void *sub_0800E418(void *a, s32 n) {
    sub_0801B3BC(a, n);
    *(u32 *)a = (u32)&D_02002AC0;
    return a;
}

void sub_0803BCFC(void *, s32, s32);
void sub_0803057E(void);
extern void *D_0800E468;
void func_0800E42C(s32 a, s32 b, void *c) {
    u8 buf[0x20];
    sub_0803BCFC(buf, 0, 0x20);
    if (c == 0) c = buf + 0x1c;
    if (a == 0x119) sub_0803057E();
    c = *(void **)((u8 *)&D_0800E468 + b * 0);
}
