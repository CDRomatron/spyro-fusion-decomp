struct VtEntryY { s16 delta; s16 idx; void (*fn)(void *, s32); };
struct VObjY { struct VtEntryY *vt; };
extern u8 D_02006C04[];
void sub_0800027C(void *, s32, void *);
void sub_08017A94(s32);
s32 sub_08036DBC(s32);
void *sub_080294BC(void);
void sub_08013B80(u8 *o) {
    struct VObjY *v = *(struct VObjY **)(o + 0x10);
    if (v != 0) {
        struct VtEntryY *vt = v->vt;
        sub_0800027C((u8 *)v + vt[1].delta, 3, vt[1].fn);
        *(s32 *)(o + 0x10) = 0;
    }
    sub_08017A94((s32)&D_02006C04);
    sub_08036DBC(0x50);
    *(s32 *)(o + 0x10) = (s32)sub_080294BC();
    *(s32 *)(o + 4) = 8;
    *(s32 *)(o + 8) = 0;
}

s32 sub_08014F20(void);
s32 sub_08014E0C(void);
void sub_08014DA8(s32, s32);
void sub_08014DA4(s32, s32);
void sub_08014DF4(s32, s32);
void sub_08012C78(s32);
void sub_08013854(s32 a) {
    s32 n = sub_08014E0C();
    sub_08014F20();
    sub_08014DA8(sub_08014F20(), n - 1);
    sub_08014DA4(sub_08014F20(), 1);
    sub_08014DF4(sub_08014F20(), 1);
    sub_08012C78(a);
}

extern u8 D_02000E20[];
void *sub_08023384(s32, s32, u8);
void sub_0801379C(u8 *o, s32 a, u8 b) {
    struct VObjY *v = *(struct VObjY **)(o + 0x10);
    if (v != 0) {
        struct VtEntryY *vt = v->vt;
        sub_0800027C((u8 *)v + vt[1].delta, 3, vt[1].fn);
        *(s32 *)(o + 0x10) = 0;
    }
    sub_08017A94((s32)&D_02006C04);
    *(s32 *)(D_02000E20 + 0x14) = a;
    sub_08036DBC(0x28);
    *(s32 *)(o + 0x10) = (s32)sub_08023384((s32)&D_02000E20, b, 0);
    *(s32 *)(o + 4) = 0x16;
}

void sub_08014208(void);
void sub_0801483C(s32, s32);
s32 sub_080191F4(s32);
s32 sub_08022B9C(void);
void sub_08022890(s32, s32);
void sub_08013498(s32 unused, s32 a) {
    s32 x;
    sub_08014F20();
    sub_08014208();
    sub_0801483C(sub_08014F20(), a);
    sub_080191F4(a);
    if ((sub_08022B9C() << 0x18) == 0) {
        x = sub_080191F4(a);
        sub_08022890(x, sub_08014F20());
    }
}
