struct VtEntryB8 { s16 delta; s16 idx; void (*fn)(void *, s32); };
struct VObjB8 { struct VtEntryB8 *vt; };
extern u8 gInput[];
extern void sub_0800027C(void *, s32, void *);
extern void updateInput(s32);
extern void sub_08034D60(s32);
extern void sub_08034DB8(s32);
extern void *allocateObject(s32);
extern void *sub_08028E78(s32, s32);
extern void getGameProgress(void);
extern void sub_08014BB8(void);
extern void sub_08008B5C(void);
void sub_080136B8(u8 *o, s32 arg1) {
    struct VObjB8 *v;
    sub_08034D60(8);
    v = *(struct VObjB8 **)(o + 0x10);
    if (v != 0) {
        struct VtEntryB8 *vt = v->vt;
        sub_0800027C((u8 *)v + vt[1].delta, 3, vt[1].fn);
        *(s32 *)(o + 0x10) = 0;
    }
    v = *(struct VObjB8 **)(o + 0xC);
    if (v != 0) {
        struct VtEntryB8 *vt = v->vt;
        sub_0800027C((u8 *)v + vt[1].delta, 3, vt[1].fn);
        *(s32 *)(o + 0xC) = 0;
    }
    updateInput((s32)&gInput);
    *(s32 *)(o + 0x10) = (s32)sub_08028E78((s32)allocateObject(0x40), arg1);
    *(s32 *)(o + 4) = 0x14;
    getGameProgress();
    sub_08014BB8();
    sub_08008B5C();
    sub_08034DB8(8);
}
