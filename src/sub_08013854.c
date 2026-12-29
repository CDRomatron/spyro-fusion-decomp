s32 getGameProgress(void);
s32 getCurrentWorld(void);
void sub_08014DA8(s32, s32);
void setCurrentLevelIndex(s32, s32);
void sub_08014DF4(s32, s32);
void loadRequestedScreen(s32);
void sub_08013854(s32 a, s32 arg1) {
    s32 n;
    getGameProgress();
    n = getCurrentWorld();
    sub_08014DA8(getGameProgress(), n - 1);
    setCurrentLevelIndex(getGameProgress(), 1);
    sub_08014DF4(getGameProgress(), 1);
    loadRequestedScreen(a);
}

struct VtEntryY { s16 delta; s16 idx; void (*fn)(void *, s32); };
struct VObjY { struct VtEntryY *vt; };
extern u8 gInput[];
struct DE20 { u8 pad[0x14]; s32 field; };
extern struct DE20 D_02000E20;
void sub_0800027C(void *, s32, void *);
void updateInput(s32);
s32 allocateObject(s32);
void *initNoticeScreen(s32, void *, u8);
void sub_0801379C(u8 *o, s32 a, u8 b) {
    struct VObjY *v = *(struct VObjY **)(o + 0x10);
    s32 n;
    if (v != 0) {
        struct VtEntryY *vt = v->vt;
        sub_0800027C((u8 *)v + vt[1].delta, 3, vt[1].fn);
        *(s32 *)(o + 0x10) = 0;
    }
    updateInput((s32)&gInput);
    D_02000E20.field = a;
    n = allocateObject(0x28);
    *(s32 *)(o + 0x10) = (s32)initNoticeScreen(n, &D_02000E20, b);
    *(s32 *)(o + 4) = 0x16;
}
