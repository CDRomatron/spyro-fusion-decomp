extern void *D_030006F0;
void *sub_08F95DA0(void) { return D_030006F0; }

u32 sub_08F95D90(void) {
    s32 t = *(s32 *)&D_030006F0;
    return (u32)((0 - t) | t) >> 31;
}

void sub_08F95E00(void *, s32);
void sub_08F95D7C(void) {
    void *t = sub_08F95DA0();
    if (t != 0) sub_08F95E00(t, 3);
}

void sub_08F95EF8(void);
void sub_08F95D28(void *);
s32 sub_08F8D19C(s32);
void sub_08F98188(void *);
extern u8 D_030006EC;
extern s32 D_03002234;
void sub_08F95E00(void *arg0, s32 arg1) {
    sub_08F95EF8();
    D_030006EC = 0;
    sub_08F95D28(arg0);
    D_030006F0 = 0;
    sub_08F8D19C(D_03002234);
    D_03002234 = 0;
    if (arg1 & 1) sub_08F98188(arg0);
}
