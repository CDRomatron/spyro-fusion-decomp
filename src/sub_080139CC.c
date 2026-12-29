struct VtEntryCC { s16 delta; s16 idx; void (*fn)(void *, s32); };
struct VObjCC { struct VtEntryCC *vt; };
extern u8 gInput[];
extern u8 gSelectSaveMenuEntries[];
extern void sub_0800027C(void *, s32, void *);
extern void updateInput(s32);
extern void sub_08034D60(s32);
extern void sub_08034DB8(s32);
extern void *allocateObject(s32);
extern void *initSaveMenu(s32, s32);
void sub_080139CC(u8 *o) {
    struct VObjCC *v;
    if (*(s32 *)(o + 4) != 0xA) {
        sub_08034D60(8);
        v = *(struct VObjCC **)(o + 0xC);
        if (v != 0) {
            struct VtEntryCC *vt = v->vt;
            sub_0800027C((u8 *)v + vt[1].delta, 3, vt[1].fn);
            *(s32 *)(o + 0xC) = 0;
        }
    }
    v = *(struct VObjCC **)(o + 0x10);
    if (v != 0) {
        struct VtEntryCC *vt = v->vt;
        sub_0800027C((u8 *)v + vt[1].delta, 3, vt[1].fn);
        *(s32 *)(o + 0x10) = 0;
    }
    updateInput((s32)&gInput);
    *(s32 *)(o + 0x10) = (s32)initSaveMenu((s32)allocateObject(0xF8), (s32)&gSelectSaveMenuEntries);
    *(s32 *)(o + 4) = 9;
    sub_08034DB8(8);
}
