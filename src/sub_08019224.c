extern s32 D_02006F24;
struct Pair { s32 a; s32 b; };
extern struct Pair D_02006D18;
void sub_08019198(void *, s32);

s32 sub_08019224(void) {
    if (D_02006F24 == 0) {
        sub_08019198(&D_02006D18, 3);
        D_02006F24 = 1;
    }
    return D_02006D18.b;
}

s32 sub_08018F74(void *arg0, s32 arg1, s32 arg2) {
    s32 a = (*(s32 *)((u8 *)arg0 + 0x3C) - 1) & arg2;
    s32 b = *(s32 *)((u8 *)arg0 + 0x38);
    return b * a + ((b - 1) & arg1);
}

s32 sub_08000260(s32, s32);

void sub_08018F64(void *arg0, s32 arg1) {
    sub_08000260(arg1, *(s32 *)((u8 *)(*(void **)((u8 *)arg0 + 0x30)) + 4));
}

void sub_08018F54(void *arg0, s32 arg1) {
    sub_08000260(arg1, *(s32 *)((u8 *)arg0 + 0x4C));
}
