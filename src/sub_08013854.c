s32 sub_08014F20(void);
s32 sub_08014E0C(void);
void sub_08014DA8(s32, s32);
void sub_08014DA4(s32, s32);
void sub_08014DF4(s32, s32);
void sub_08012C78(s32);
void sub_08013854(s32 a, s32 arg1) {
    s32 n;
    sub_08014F20();
    n = sub_08014E0C();
    sub_08014DA8(sub_08014F20(), n - 1);
    sub_08014DA4(sub_08014F20(), 1);
    sub_08014DF4(sub_08014F20(), 1);
    sub_08012C78(a);
}

struct VtEntryY { s16 delta; s16 idx; void (*fn)(void *, s32); };
struct VObjY { struct VtEntryY *vt; };
extern u8 D_02006C04[];
struct DE20 { u8 pad[0x14]; s32 field; };
extern struct DE20 D_02000E20;
void sub_0800027C(void *, s32, void *);
void sub_08017A94(s32);
s32 sub_08036DBC(s32);
void *sub_08023384(s32, void *, u8);
void sub_0801379C(u8 *o, s32 a, u8 b) {
    struct VObjY *v = *(struct VObjY **)(o + 0x10);
    s32 n;
    if (v != 0) {
        struct VtEntryY *vt = v->vt;
        sub_0800027C((u8 *)v + vt[1].delta, 3, vt[1].fn);
        *(s32 *)(o + 0x10) = 0;
    }
    sub_08017A94((s32)&D_02006C04);
    D_02000E20.field = a;
    n = sub_08036DBC(0x28);
    *(s32 *)(o + 0x10) = (s32)sub_08023384(n, &D_02000E20, b);
    *(s32 *)(o + 4) = 0x16;
}
