extern u8 gScriptController[];
extern void sub_08005E28(void);
extern s32 getScriptTotal(void *);
extern void setScriptProgress(void *, s32);
extern void sub_08007130(s32);
void sub_0802D888(void) {
    sub_08005E28();
    setScriptProgress(gScriptController, getScriptTotal(gScriptController) / 2);
    sub_08007130(0);
}
