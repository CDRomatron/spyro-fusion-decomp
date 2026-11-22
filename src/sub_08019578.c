extern u8 D_080E869C[];
extern u8 D_080E8684[];
s32 sub_080197FC(void *);
void sub_080196F0(void *);
void sub_0801974C(void *);
void sub_080197A8(void *);
void sub_080197D4(void *);
void sub_0801B5F8(void);
s32 sub_08029C8C(void);
void sub_08029B0C(s32, void *, s32);

void sub_08019578(void *arg0, u8 *arg1) {
    if ((*arg1 & 2) && sub_080197FC(arg0)) {
        sub_08029B0C(sub_08029C8C(), D_080E869C, 0x100);
        sub_080197FC(arg0);
        sub_0801B5F8();
        return;
    }
    if ((*arg1 & 0x40) && *(s32 *)(*(u8 **)((u8 *)arg0 + 0x1C) + 0xC) > 1) {
        sub_08029B0C(sub_08029C8C(), D_080E8684, 0x100);
        sub_0801974C(arg0);
        return;
    }
    if ((*arg1 & 0x80) && *(s32 *)(*(u8 **)((u8 *)arg0 + 0x1C) + 0xC) > 1) {
        sub_08029B0C(sub_08029C8C(), D_080E8684, 0x100);
        sub_080196F0(arg0);
        return;
    }
    if (*(s32 *)((u8 *)arg0 + 0x2C) > 0) {
        if (*arg1 & 0x20) {
            sub_08029B0C(sub_08029C8C(), D_080E8684, 0x100);
            sub_080197D4(arg0);
        }
        if (*arg1 & 0x10) {
            sub_08029B0C(sub_08029C8C(), D_080E8684, 0x100);
            sub_080197A8(arg0);
        }
    }
}
