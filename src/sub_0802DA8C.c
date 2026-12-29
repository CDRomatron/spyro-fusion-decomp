extern u32 gScriptController;
extern void setScriptState(u32, s32);
extern u8 handleDefaultMessage(u32);

u8 sub_0802DA8C(u32 a, s32 *p) {
    u8 r = 0;
    if (p[1] == 0x1C) {
        setScriptState((u32)&gScriptController, 5);
    } else {
        r = handleDefaultMessage(a);
    }
    return r;
}

extern u32 D_02005A38;
extern void initSpriteLevelObject(void *, void *, void *, u8, u8);
extern s32 allocateObject(s32);
extern s32 sub_08019D04(void);
extern void sub_0800DBA0(void *, s32);
extern void setScriptedObjectState(void *, s32);

void *sub_0802DAC4(void *o, void *a1, void *a2, u8 a3, u32 a4) {
    u8 b = *(u8 *)&a4;
    initSpriteLevelObject(o, a1, a2, a3, b);
    *(u32 *)o = (u32)&D_02005A38;
    *(s32 *)((u8 *)o + 0x1DC) = 1;
    *(s32 *)((u8 *)o + 0x1E0) = 0;
    allocateObject(0x30);
    sub_0800DBA0(o, sub_08019D04());
    setScriptedObjectState(o, *(s32 *)((u8 *)o + 0x1DC));
    return o;
}

extern u32 D_02005B00;

void *sub_0802DCC8(void *o, void *a1, void *a2, u8 a3, u32 a4) {
    u8 b = *(u8 *)&a4;
    initSpriteLevelObject(o, a1, a2, a3, b);
    *(u32 *)o = (u32)&D_02005B00;
    *(s32 *)((u8 *)o + 0x1DC) = 0;
    allocateObject(0x30);
    sub_0800DBA0(o, sub_08019D04());
    return o;
}

extern void sub_0801B4DC(void);
extern s32 sub_08000854(s32, u32, void *);
extern void addScreenObject(u8 *, s32, u8);

void showTradeOffersPanel(void *o) {
    if (*(s32 *)((u8 *)o + 0x30) != 0) {
        sub_0801B4DC();
        *(s32 *)((u8 *)o + 0x30) = 0;
    }
    *(s32 *)((u8 *)o + 0x30) = sub_08000854(allocateObject(0x84), 0x080D855C, (u8 *)o + 0x24);
    addScreenObject(o, *(s32 *)((u8 *)o + 0x30), 1);
}
