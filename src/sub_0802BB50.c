struct VEntry { s16 delta; s16 idx; s32 arg; };
struct VObj { struct VEntry *vt; };
void sub_0800027C(void *, s32, s32);
void sub_080304D0(void *, s32);
extern u8 D_02005158[];
typedef struct { void *vt; u8 pad[0x270]; struct VObj *child; } O2BB50;
void sub_0802BB50(O2BB50 *arg0, s32 arg1) {
    struct VObj *o;
    arg0->vt = D_02005158;
    o = arg0->child;
    if (o != NULL) {
        struct VEntry *vt = o->vt;
        sub_0800027C((u8 *)o + vt[1].delta, 3, vt[1].arg);
    }
    sub_080304D0(arg0, arg1);
}
