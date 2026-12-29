extern u8 D_03000F84[];
void sub_08F748B4(void *o, s32 a, u8 b, s32 c, s32 d);
void **sub_08F745BC(void **o, s32 a, u8 b, s32 c, s32 d) {
    sub_08F748B4(o, a, b, c, d);
    *o = (void *)D_03000F84;
    return o;
}

void sub_08F9ADFC(void);
s32 sub_08F98190(s32);
extern u8 D_03000B24[];
void *mpInitObjectList(void *o, s32 a) {
    sub_08F9ADFC();
    *(s32 *)o = (s32)&D_03000B24;
    *(s32 *)((u8 *)o + 8) = a;
    *(s32 *)((u8 *)o + 0xC) = 0;
    *(s32 *)((u8 *)o + 4) = sub_08F98190(a * 4);
    return o;
}

void sub_08000278(void *, s32);
void drawScreenObjects(void *);
void sub_08015190(u8 *arg0) {
    u8 *p = *(u8 **)(arg0 + 0x38);
    u8 *q = *(u8 **)p;
    sub_08000278(p + *(s16 *)(q + 0x18), *(s32 *)(q + 0x1C));
    drawScreenObjects(arg0);
}

void sub_0802D15C(s32, void *);
s32 initTextLabel(s32, void *, void *, void *);
s32 allocateObject(s32);
void *getLocalizedString(void *);
void formatString(void *, void *, s32);
extern u8 D_080D2970[], D_0805DD90[], gButtonPromptFont[], D_02006BF0[];
void sub_08015148(u8 *arg0, s32 arg1) {
    s32 sp0[16];
    s32 ret;
    formatString(sp0, getLocalizedString(D_080D2970), arg1);
    ret = initTextLabel(allocateObject(0x128), sp0, D_0805DD90, gButtonPromptFont);
    *(s32 *)(arg0 + 0x38) = ret;
    sub_0802D15C(ret, D_02006BF0);
}
