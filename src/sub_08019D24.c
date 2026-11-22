typedef struct { s32 a[5]; } Blk20;

void sub_0801B5D0(void);
s32 sub_08036DBC(s32);
s32 sub_0800B3D8(void);
void sub_0801B4B8(s32 *o, s32 v, s32 k);
s32 sub_08022F78(void);
s32 sub_0801B69C(void);
s32 sub_08023344(s32, s32, s32);
void sub_08031640(void);
void sub_0803175C(s32);
void sub_08031774(void);
void sub_0803B2F0(void *src, s32 dst, s32 mode);
s32 sub_0802D7EC(void);
s32 sub_0802D4AC(s32, s32);
void sub_0802EEA8(s32, s32);
void sub_08031650(s32);
void sub_080316AC(s32);

s32 *sub_08019D24(s32 *arg0, s32 arg1) {
    Blk20 buf;
    s32 r4;

    sub_0801B5D0();
    *arg0 = 0x02003680;
    sub_08036DBC(0x2D4);
    sub_0801B4B8(arg0, sub_0800B3D8(), 1);
    sub_08036DBC(4);
    sub_0801B4B8(arg0, sub_08022F78(), 1);
    r4 = sub_08036DBC(0x28);
    sub_0801B4B8(arg0, sub_08023344(r4, arg1, sub_0801B69C()), 1);
    sub_08036DBC(0x14);
    sub_0801B4B8(arg0, sub_0802D7EC(), 1);
    sub_0801B4B8(arg0, sub_0802D4AC(sub_08036DBC(0x70), 0x02006F28), 1);
    sub_0802EEA8(0x0200A810, 0x200);
    sub_08031650(0);
    sub_08031650(1);
    sub_08031650(2);
    sub_08031650(3);
    sub_0803175C(4);
    sub_080316AC(2);
    sub_08031640();
    buf = *(Blk20 *)0x0805E104;
    sub_0803B2F0(&buf, 0x04000020, 1);
    sub_08031774();
    return arg0;
}
