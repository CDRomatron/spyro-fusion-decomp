struct VtEntryD4 { s16 delta; s16 idx; void (*fn)(void *, s32); };
struct VObjD4 { struct VtEntryD4 *vt; };
extern u8 gInput[], D_080D887C[];
void sub_08034D60(s32);
s32 allocateObject(s32);
void *initTradingCardMenu(s32, void *);
void sub_0800027C(void *, s32, void *);
void updateInput(void *);
void sub_08034DB8(s32);

void sub_080134D4(u8 *o) {
    struct VObjD4 *v;
    sub_08034D60(8);
    v = *(struct VObjD4 **)(o + 0x10);
    if (v != 0) {
        struct VtEntryD4 *vt = v->vt;
        sub_0800027C((u8 *)v + vt[1].delta, 3, vt[1].fn);
        *(s32 *)(o + 0x10) = 0;
    }
    v = *(struct VObjD4 **)(o + 0xC);
    if (v != 0) {
        struct VtEntryD4 *vt = v->vt;
        sub_0800027C((u8 *)v + vt[1].delta, 3, vt[1].fn);
        *(s32 *)(o + 0xC) = 0;
    }
    updateInput(gInput);
    *(void **)(o + 0x10) = initTradingCardMenu(allocateObject(0x94), D_080D887C);
    *(s32 *)(o + 4) = 0x14;
    sub_08034DB8(8);
}
