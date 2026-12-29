struct VtEntry18 { s16 delta; s16 idx; void (*fn)(void *, s32); };
struct VObj18 { struct VtEntry18 *vt; };
extern u8 gInput[];
extern u8 D_080D8354[];
extern u8 D_080DD3F8[];
extern u8 D_0805DBA4[];
extern void sub_0800027C(void *, s32, void *);
extern void updateInput(s32);
extern void sub_08034D60(s32);
extern void sub_08034DB8(s32);
extern s32 allocateObject(s32);
extern s32 getGameProgress(void);
extern void sub_08014848(void);
extern s32 getSaveSlot(void);
extern void packSaveData(s32, s32);
extern void sub_08018F98(void);
extern s32 sub_0801A018(s32, s32, s32, s32, s32, s32);

void sub_08013618(u8 *o, s32 arg1, s32 arg2) {
    struct VObj18 *v;
    sub_08034D60(8);
    v = *(struct VObj18 **)(o + 0x10);
    if (v != 0) {
        struct VtEntry18 *vt = v->vt;
        sub_0800027C((u8 *)v + vt[1].delta, 3, vt[1].fn);
        *(s32 *)(o + 0x10) = 0;
    }
    v = *(struct VObj18 **)(o + 0xC);
    if (v != 0) {
        struct VtEntry18 *vt = v->vt;
        sub_0800027C((u8 *)v + vt[1].delta, 3, vt[1].fn);
        *(s32 *)(o + 0xC) = 0;
    }
    updateInput((s32)&gInput);
    getGameProgress();
    sub_08014848();
    {
        s32 t = getSaveSlot();
        packSaveData(t, getGameProgress());
    }
    sub_08018F98();
    *(s32 *)(o + 0xC) = sub_0801A018(allocateObject(0x5C), (s32)&D_080D8354, arg1, arg2, (s32)&D_080DD3F8, (s32)&D_0805DBA4);
    *(s32 *)(o + 4) = 0x12;
    sub_08034DB8(8);
}
