extern u8 D_02004E48[];
extern u8 D_02006FA8[];
extern u8 gButtonPromptFont[];
extern u8 D_0805F0B4[];
extern u8 D_080D823C[];
void initMenu(void *, void *);
void getGameProgress(void);
s32 sub_08014A38(void);
u32 copyString(u32, u32);
s32 allocateObject(s32);
void *initPrefixedTextLabel(void *, void *, void *, void *, void *);
void sub_0802D15C(void *, void *);
extern void addScreenObject(u8 *, s32, u8);
void sub_080284BC(void *);

void *sub_0802884C(u8 *o) {
    u8 buf[12];
    void *obj;
    initMenu(o, D_080D823C);
    *(void **)o = D_02004E48;
    getGameProgress();
    copyString((u32)buf, (u32)sub_08014A38());
    obj = initPrefixedTextLabel((void *)allocateObject(0x128), buf, D_02006FA8, gButtonPromptFont, D_0805F0B4);
    *(void **)(o + 0x38) = obj;
    sub_0802D15C(obj, D_02006FA8);
    addScreenObject(o, *(void **)(o + 0x38), 1);
    sub_080284BC(o);
    return o;
}
