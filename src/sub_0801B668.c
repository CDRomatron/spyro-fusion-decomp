extern s32 D_02006F78;
extern u8 D_02006F60[];
void sub_0801B5D0(void *);
void sub_08036DFC(void *);
void sub_0801B6C8(void);
void sub_0801B4B8(void *, s32, s32);

void sub_0801B668(s32 a) {
    if (D_02006F78 == 0) {
        sub_0801B5D0(D_02006F60);
        D_02006F78 = 1;
        sub_08036DFC(sub_0801B6C8);
    }
    sub_0801B4B8(D_02006F60, a, 0);
}
