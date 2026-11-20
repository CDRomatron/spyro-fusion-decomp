typedef struct { u8 b; } __attribute__((packed)) Byte1;
extern u8 D_02005C90[];
void sub_0802F9DC(void *, s32, s32, u8, Byte1);
s32 sub_08036DBC(s32);
s32 sub_08019D04();
void sub_0800DBA0(void *, s32);

void *sub_0802E1E0(u8 *arg0, s32 arg1, s32 arg2, u8 arg3, Byte1 arg4) {
    s32 v;
    sub_0802F9DC(arg0, arg1, arg2, arg3, arg4);
    *(u8 **)arg0 = D_02005C90;
    *(s32 *)(arg0 + 0x1DC) = 1;
    *(s32 *)(arg0 + 0x1E0) = 0;
    v = *(u8 *)(arg0 + 0x15C);
    v = (v & -0x21) | 0x20;
    *(u8 *)(arg0 + 0x15C) = v;
    sub_08036DBC(0x30);
    sub_0800DBA0(arg0, sub_08019D04());
    return arg0;
}
