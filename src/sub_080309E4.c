u8 sub_0800DC88(u8 *, u8 *);
void sub_0800DBAC(void *);
s32 sub_080309E4(u8 *arg0, u8 *arg1) {
    s32 r = 0;
    if (*(s32 *)(arg1 + 0x168) == 0 && (sub_0800DC88(arg0, arg1) << 0x18) != 0) {
        sub_0800DBAC(arg0);
        r = 1;
    }
    return r;
}

u8 sub_08030524(u8 *arg0) {
    return *(u8 *)(*(u8 **)(arg0 + 0x1C0) + 0x28);
}

void sub_08030518(u8 *arg0, s32 arg1) {
    *(s32 *)(arg0 + 0x1CC) = arg1;
}

struct VEntry2 { s16 delta; s16 idx; s32 arg; };
struct VObj2 { struct VEntry2 *vt; };
void sub_0800027C(void *, s32, s32);
void sub_0800DD18(void *, s32);
extern u8 D_02005EF8[];
typedef struct { void *vt; u8 pad[0x1BC]; struct VObj2 *child; } O4D0;
void sub_080304D0(O4D0 *arg0, s32 arg1) {
    struct VObj2 *o;
    arg0->vt = D_02005EF8;
    if (arg0->child != NULL) {
        o = arg0->child;
        if (o != NULL) {
            struct VEntry2 *vt = o->vt;
            sub_0800027C((u8 *)o + vt[1].delta, 3, vt[1].arg);
        }
    }
    sub_0800DD18(arg0, arg1);
}
