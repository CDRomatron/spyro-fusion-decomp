void sub_08036DB4(void *);
void removeVBlankCallback(void (*)(void));
u8 sub_0800AF50(void *);
void sub_0800B0F4(void *);
void sub_0800B190(void);
extern s32 D_02000D94;

void sub_0800B124(void *arg0, s32 arg1) {
    if (sub_0800AF50(arg0)) {
        sub_0800B0F4(arg0);
    }
    if (--D_02000D94 == 0) {
        removeVBlankCallback(sub_0800B190);
    }
    if (arg1 & 1) {
        sub_08036DB4(arg0);
    }
}
