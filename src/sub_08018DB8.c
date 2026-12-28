extern u32 D_02003550;
void sub_08031650(s32);
void sub_08036DA4(void);
void sub_08036DB4(void *);
void sub_0800027C(void *, s32, s32);

void sub_08018E14(void *arg0, s32 arg1) {
    void *temp_r1;
    void *temp_r1_2;
    void *temp_r2;
    void *temp_r2_2;

    *(s32 *)((u8 *)arg0 + 0x68) = (s32)&D_02003550;
    sub_08031650(*(s32 *)((u8 *)arg0 + 0x64));
    temp_r2 = *(void **)((u8 *)arg0 + 0x30);
    if (temp_r2 != NULL) {
        temp_r1 = *(void **)((u8 *)temp_r2 + 0xC);
        sub_0800027C((u8 *)temp_r2 + *(s16 *)((u8 *)temp_r1 + 8), 3, *(s32 *)((u8 *)temp_r1 + 0xC));
    }
    temp_r2_2 = *(void **)((u8 *)arg0 + 0x40);
    if (temp_r2_2 != NULL) {
        temp_r1_2 = *(void **)((u8 *)temp_r2_2 + 0xC);
        sub_0800027C((u8 *)temp_r2_2 + *(s16 *)((u8 *)temp_r1_2 + 8), 3, *(s32 *)((u8 *)temp_r1_2 + 0xC));
    }
    if (*(s32 *)((u8 *)arg0 + 0x2C) != 0) {
        sub_08036DA4();
    }
    if (arg1 & 1) {
        sub_08036DB4(arg0);
    }
}

void sub_08000260(s32, s32);
void sub_08018F54(void *arg0, s32 arg1) {
    sub_08000260(arg1, *(s32 *)((u8 *)arg0 + 0x4C));
}
void sub_08018F64(void *arg0, s32 arg1) {
    sub_08000260(arg1, *(s32 *)((u8 *)(*(void **)((u8 *)arg0 + 0x30)) + 4));
}

void sub_08000278(void *, s32);
void sub_080189F4(void *, s32);
void sub_08018AB4(void *, void *);
void sub_08018B18(void *, void *);
void sub_080311CC(s32, s32);
void sub_080311DC(s32, s32);
void sub_08031350(s32);

void sub_08018DB8(void *arg0, void *arg1, s32 arg2)
{
  s32 v0 = *(s32 *)((u8 *)arg1 + 0);
  s32 v4 = *(s32 *)((u8 *)arg1 + 4);
  void *temp_r1;
  void *temp_r5;
  *(s32 *)((u8 *)arg0 + 0x20) = v0;
  *(s32 *)((u8 *)arg0 + 0x24) = v4;
  temp_r5 = (u8 *)arg0 + 0x20;
  sub_08018B18(arg0, temp_r5);
  sub_08018AB4(arg0, temp_r5);
  sub_080311DC(*(s32 *)((u8 *)arg0 + 0x64), (*(s32 *)((u8 *)arg0 + 0x20) - *(s32 *)((u8 *)arg0 + 0x10)) >> 8);
  sub_080311CC(*(s32 *)((u8 *)arg0 + 0x64), (*(s32 *)((u8 *)arg0 + 0x24) - *(s32 *)((u8 *)arg0 + 0x14)) >> 8);
  sub_080189F4(arg0, arg2);
  temp_r1 = *(void **)((u8 *)arg0 + 0x68);
  sub_08000278((u8 *)arg0 + *(s16 *)((u8 *)temp_r1 + 0x30), *(s32 *)((u8 *)temp_r1 + 0x34));
  sub_08031350(*(s32 *)((u8 *)arg0 + 0x64));
}
