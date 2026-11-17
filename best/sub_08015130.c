/* identical to sub_08008A28 (matched), with its names changed by decompdecomp */
void sub_0801B5F8(void *);
void sub_0801B470(void *);
void sub_08019870(void *);
u32 sub_08000278(void *, s32);
void sub_0800027C(void *, s32, s32);
void sub_08036DA4(void);

void sub_08015130(void *arg0, u8 *arg1) {
    if (*arg1 & 0xB) {
        sub_0801B5F8((void *)0x0805DB68);
    }
}

void sub_08008A40(u8 *arg0) {
    u8 *temp_r0;
    temp_r0 = *(u8 **)(arg0 + 0x38);
    sub_08000278(temp_r0 + *(s16 *)(*(u8 **)temp_r0 + 0x18), *(s32 *)(*(u8 **)temp_r0 + 0x1C));
    temp_r0 = *(u8 **)(arg0 + 0x3C);
    sub_08000278(temp_r0 + *(s16 *)(*(u8 **)temp_r0 + 0x18), *(s32 *)(*(u8 **)temp_r0 + 0x1C));
    temp_r0 = *(u8 **)(arg0 + 0x40);
    sub_08000278(temp_r0 + *(s16 *)(*(u8 **)temp_r0 + 0x18), *(s32 *)(*(u8 **)temp_r0 + 0x1C));
    sub_0801B470(arg0);
}

void sub_08008A7C(u8 *arg0) {
    u8 *temp_r0;
    if (*(s32 *)(arg0 + 0x44) <= 0) {
        sub_0801B5F8((void *)0x0805DB68);
    }
    temp_r0 = *(u8 **)(arg0 + 0x38);
    sub_08000278(temp_r0 + *(s16 *)(*(u8 **)temp_r0 + 0x10), *(s32 *)(*(u8 **)temp_r0 + 0x14));
    temp_r0 = *(u8 **)(arg0 + 0x3C);
    sub_08000278(temp_r0 + *(s16 *)(*(u8 **)temp_r0 + 0x10), *(s32 *)(*(u8 **)temp_r0 + 0x14));
    temp_r0 = *(u8 **)(arg0 + 0x40);
    sub_08000278(temp_r0 + *(s16 *)(*(u8 **)temp_r0 + 0x10), *(s32 *)(*(u8 **)temp_r0 + 0x14));
    sub_08019870(arg0);
}

void sub_08008874(u8 *arg0) {
    s32 i;
    u8 *temp_r2;
    u8 *temp_r1;
    if (*(u8 ***)(arg0 + 0x5C) != NULL) {
        for (i = 0; i < *(s32 *)(arg0 + 0x58); i++) {
            temp_r2 = (*(u8 ***)(arg0 + 0x5C))[i];
            if (temp_r2 != NULL) {
                temp_r1 = *(u8 **)temp_r2;
                sub_0800027C(temp_r2 + *(s16 *)(temp_r1 + 8), 3, *(s32 *)(temp_r1 + 0xC));
            }
        }
        if (*(u8 ***)(arg0 + 0x5C) != NULL) {
            sub_08036DA4();
        }
        *(s32 *)(arg0 + 0x5C) = 0;
    }
}
