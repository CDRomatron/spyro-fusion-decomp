extern u8 D_02001F08;
void sub_0800027C(void *, s32, s32);
void sub_0800B124(s32, s32);
void sub_0800C54C(void *, s32);
void sub_0801B210(s32);

void sub_08006C64(void *arg0, s32 arg1) {
    void *temp_r1;
    void *temp_r1_2;
    void *temp_r2;
    void *temp_r2_2;
    s32 x;

    *(s32 *)arg0 = (s32)&D_02001F08;
    sub_0801B210(*(s32 *)((u8 *)arg0 + 0x3C));
    temp_r2 = *(void **)((u8 *)arg0 + 0x3C);
    if (temp_r2 != NULL) {
        temp_r1 = *(void **)temp_r2;
        sub_0800027C((u8 *)temp_r2 + *(s16 *)((u8 *)temp_r1 + 8), 3, *(s32 *)((u8 *)temp_r1 + 0xC));
    }
    temp_r2_2 = *(void **)((u8 *)arg0 + 0x44);
    if (temp_r2_2 != NULL) {
        temp_r1_2 = *(void **)temp_r2_2;
        sub_0800027C((u8 *)temp_r2_2 + *(s16 *)((u8 *)temp_r1_2 + 8), 3, *(s32 *)((u8 *)temp_r1_2 + 0xC));
    }
    x = *(s32 *)((u8 *)arg0 + 0x38);
    if (x != 0) sub_0800B124(x, 3);
    sub_0800C54C(arg0, arg1);
}
