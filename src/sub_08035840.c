extern u8 D_02006610;
void sub_0800027C(void *, s32, s32);
void sub_0801FA3C(void *);
void sub_080304D0(void *, s32);

void sub_08035840(void *arg0, s32 arg1) {
    void *temp_r1;
    void *temp_r1_2;
    void *temp_r2;
    void *temp_r2_2;

    *(s32 *)arg0 = (s32)&D_02006610;
    temp_r2 = *(void **)((u8 *)arg0 + 0x1F4);
    if (temp_r2 != NULL) {
        temp_r1 = *(void **)temp_r2;
        sub_0800027C((u8 *)temp_r2 + *(s16 *)((u8 *)temp_r1 + 8), 3, *(s32 *)((u8 *)temp_r1 + 0xC));
    }
    temp_r2_2 = *(void **)((u8 *)arg0 + 0x1F8);
    if (temp_r2_2 != NULL) {
        temp_r1_2 = *(void **)temp_r2_2;
        sub_0800027C((u8 *)temp_r2_2 + *(s16 *)((u8 *)temp_r1_2 + 8), 3, *(s32 *)((u8 *)temp_r1_2 + 0xC));
    }
    sub_0801FA3C(arg0);
    sub_080304D0(arg0, arg1);
}
