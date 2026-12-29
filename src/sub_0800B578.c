void sub_08005E28(void *);
void *allocateObject(s32);
s32 sub_08009284(void *, void *, s32);
extern void addScreenObject(u8 *, s32, u8);
void sub_0801B634(void *);
void sub_08036DB4(void *);
void removeVBlankCallback(void (*)(void));
void addVBlankCallback(void (*)(void));
u8 sub_0800AF50(void *);
void sub_0800B0F4(void *);
void sub_0800B190(void);
void sub_0800B124(void *, s32);
extern u8 D_0805F7EC[];
extern s32 D_02000D94;

void sub_0800B578(u8 *arg0) {
    s32 r;
    sub_08005E28(arg0);
    r = sub_08009284(allocateObject(0x18), D_0805F7EC, 0x4B0);
    *(s32 *)(arg0 + 0x5C) = r;
    addScreenObject(arg0, r, 1);
}

void sub_0800B378(u8 *arg0, s32 arg1) {
    *(u32 *)arg0 = 0x020025A0;
    sub_0801B634(arg0);
    sub_0800B124(arg0 + 0x18, 2);
    *(u32 *)arg0 = 0x02000F70;
    if (arg1 & 1) {
        sub_08036DB4(arg0);
    }
}

void *sub_0800B164(u8 *arg0) {
    *(s32 *)(arg0 + 0xA8) = 0;
    *(s32 *)arg0 = 0;
    if (++D_02000D94 == 1) {
        addVBlankCallback(sub_0800B190);
    }
    return arg0;
}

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
