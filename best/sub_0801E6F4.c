typedef struct { u8 b; } __attribute__((packed)) Byte1;

extern s32 D_02003D50;
extern s32 D_02006C04;
extern s32 D_020071FC;

void *sub_0802F9DC(void *, s32, s32 *, u8);
void sub_08036DBC(s32);
s32 sub_08019D04(void);
void sub_0800DBA0(void *, s32);
void sub_0800DCFC(void *, s32);

void *sub_0801E6F4(void *arg0, s32 arg1, s32 arg2, s32 arg3, u8 arg4, Byte1 arg5) {
    vu8 sp0;
    s32 sp4;
    s32 sp8;
    u8 *o;

    sp4 = arg2;
    sp8 = arg3;
    sp0 = arg5.b;
    o = arg0;
    sub_0802F9DC(arg0, arg1, &sp4, arg4);
    *(s32 *)(o + 0) = 0x02003D50;
    *(u8 *)(o + 0x15C) = (u8)((((((-0x21 & *(u8 *)(o + 0x15C)) | 0x20) & ~2) | 2) & ~4) | 4);
    sub_08036DBC(0x30);
    sub_0800DBA0(arg0, sub_08019D04());
    sub_0800DCFC(arg0, 0x3F);
    *(s32 *)(o + 0x1DC) = D_020071FC;
    *(s32 *)(o + 0x1E0) = 0x02006C04;
    return arg0;
}
