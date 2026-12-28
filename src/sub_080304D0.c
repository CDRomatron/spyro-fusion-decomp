struct VEntry2 { s16 delta; s16 idx; s32 arg; };
struct VObj2 { u8 pad[0x30]; struct VEntry2 *vt; };
void sub_0800027C(void *, s32, s32);
void sub_0800DD18(void *, s32);
extern u8 D_02005EF8[];
typedef struct { void *vt; u8 pad[0x1BC]; struct VObj2 *child; } O4D0;
static inline struct VObj2 *GetChild(O4D0 *o) { return o->child; }
void sub_080304D0(O4D0 *arg0, s32 arg1) {
    struct VObj2 *o;
    arg0->vt = D_02005EF8;
    if (*(struct VObj2 * volatile *)&arg0->child != NULL) {
        o = GetChild(arg0);
        if (o != NULL) {
            struct VEntry2 *vt = o->vt;
            sub_0800027C((u8 *)o + vt[1].delta, 3, vt[1].arg);
        }
    }
    sub_0800DD18(arg0, arg1);
}
