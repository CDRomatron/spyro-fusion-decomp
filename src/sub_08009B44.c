extern u8 D_02002308[];
extern u8 D_080D7E7C[];
void initMenu(void *, void *);
s32 getMenuTitle(void *);
s32 getTextLabelString();
void formatString(void *, s32, s32);
void setTextLabelText(s32, void *);

void *sub_08009B44(void *arg0, s32 arg1) {
    u8 *r6;
    initMenu(arg0, D_080D7E7C);
    *(u8 **)arg0 = D_02002308;
    r6 = (u8 *)arg0 + 0x38;
    formatString(r6, getTextLabelString(getMenuTitle(arg0)), arg1 + 1);
    setTextLabelText(getMenuTitle(arg0), r6);
    return arg0;
}
