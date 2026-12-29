extern u32 D_020059C0;
extern u32 gBaseObjectVtable;
extern void sub_0801B634(void *);
extern void sub_0802D6F8(void *);
extern void sub_08036DB4(void *);

void sub_0802D7B8(void *o, s32 flags) {
    *(u32 *)o = (u32)&D_020059C0;
    sub_0801B634(o);
    sub_0802D6F8(o);
    *(u32 *)o = (u32)&gBaseObjectVtable;
    if (flags & 1) sub_08036DB4(o);
}

extern void sub_0801B668(void *);

void *sub_0802D7EC(void *o) {
    *(u32 *)o = (u32)&D_020059C0;
    *(s32 *)((u8 *)o + 4) = 0;
    sub_0801B668(o);
    return o;
}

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
extern void allocateObject(s32);
extern s32 sub_08019D04(void);
extern void sub_0800DBA0(void *, s32);
extern void setScriptedObjectState(void *, s32);

void *sub_0802DAC4(void *o, void *a1, void *a2, u8 a3, u8 a4) {
    u8 sp0 = a4;
    initSpriteLevelObject(o, a1, a2, a3, sp0);
    *(u32 *)o = (u32)&D_02005A38;
    *(s32 *)((u8 *)o + 0x1DC) = 1;
    *(s32 *)((u8 *)o + 0x1E0) = 0;
    allocateObject(0x30);
    sub_0800DBA0(o, sub_08019D04());
    setScriptedObjectState(o, *(s32 *)((u8 *)o + 0x1DC));
    return o;
}
