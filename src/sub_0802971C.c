struct VtEntry97 { s16 delta; s16 idx; void (*fn)(void *, s32); };
struct VObj97 { struct VtEntry97 *vt; };
extern u8 D_02004F78[];
void sub_0800027C(void *, s32, void *);
s32 sub_08014848(s32);
s32 getGameProgress(void);
s32 getSaveSlot(void);
void packSaveData(s32, s32);
void sub_08018F98(void);
void sub_08019894(void *, s32);
void sub_0802971C(u8 *o_in, s32 arg1) {
  u8 * o;
    struct VObj97 *v;
  o = o_in;
    *(void **)o = D_02004F78;
    v = *(struct VObj97 **)(o + 0x38);
    if (v != 0) {
        struct VtEntry97 *vt = v->vt;
        sub_0800027C((u8 *)v + vt[1].delta, 3, vt[1].fn);
    }
    v = *(struct VObj97 **)(o + 0x3C);
    if (v != 0) {
        struct VtEntry97 *vt = v->vt;
        sub_0800027C((u8 *)v + vt[1].delta, 3, vt[1].fn);
    }
    v = *(struct VObj97 **)(o + 0x40);
    if (v != 0) {
        struct VtEntry97 *vt = v->vt;
        sub_0800027C((u8 *)v + vt[1].delta, 3, vt[1].fn);
    }
    v = *(struct VObj97 **)(o + 0x44);
    if (v != 0) {
        struct VtEntry97 *vt = v->vt;
        sub_0800027C((u8 *)v + vt[1].delta, 3, vt[1].fn);
    }
    sub_08014848(getGameProgress());
    {
        s32 r4;
        r4 = getSaveSlot();
        packSaveData(r4, getGameProgress());
    }
    sub_08018F98();
    sub_08019894(o, arg1);
}
