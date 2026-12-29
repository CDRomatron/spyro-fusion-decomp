struct VtEntryZ { s16 delta; s16 idx; void (*fn)(void *, s32); };
struct VObjZ { struct VtEntryZ *vt; };
extern u8 gInput[];
void sub_0800027C(void *, s32, void *);
void updateInput(s32);
void sub_08034D60(s32);
void sub_08034DB8(s32);
void *allocateObject(s32);
void *initCurrentLevelMenuScreen(void);
void sub_08013AE0(u8 *o) {
    struct VObjZ *v;
    sub_08034D60(8);
    v = *(struct VObjZ **)(o + 0x10);
    if (v != 0) {
        struct VtEntryZ *vt = v->vt;
        sub_0800027C((u8 *)v + vt[1].delta, 3, vt[1].fn);
        *(s32 *)(o + 0x10) = 0;
    }
    v = *(struct VObjZ **)(o + 0xC);
    if (v != 0) {
        struct VtEntryZ *vt = v->vt;
        sub_0800027C((u8 *)v + vt[1].delta, 3, vt[1].fn);
        *(s32 *)(o + 0xC) = 0;
    }
    updateInput((s32)&gInput);
    allocateObject(0x3C);
    *(s32 *)(o + 0xC) = (s32)initCurrentLevelMenuScreen();
    *(s32 *)(o + 4) = 4;
    sub_08034DB8(8);
}
