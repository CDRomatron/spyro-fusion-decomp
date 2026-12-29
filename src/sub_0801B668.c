extern s32 D_02006F78;
extern u8 D_02006F60[];
void initScreen(void *);
void sub_08036DFC(void *);
void sub_0801B6C8(void);
extern void addScreenObject(u8 *, s32, u8);

void sub_0801B668(s32 a) {
    if (D_02006F78 == 0) {
        initScreen(D_02006F60);
        D_02006F78 = 1;
        sub_08036DFC(sub_0801B6C8);
    }
    addScreenObject(D_02006F60, a, 0);
}
