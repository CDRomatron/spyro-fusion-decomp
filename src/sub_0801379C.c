struct VtEntryY { s16 delta; s16 idx; void (*fn)(void *, s32); };
struct VObjY { struct VtEntryY *vt; };
extern u8 gInput[];
struct DE20 { u8 pad[0x14]; s32 field; };
extern struct DE20 D_02000E20;
void updateInput(void *);
s32 allocateObject(s32);
void *initNoticeScreen(s32, void *, u8);
void sub_0801379C(u8 *o, s32 a, u8 b) {
    struct VObjY *v = *(struct VObjY **)(o + 0x10);
    s32 n;
    if (v != 0) {
        struct VtEntryY *vt = v->vt;
        vt[1].fn((u8 *)v + vt[1].delta, 3);
        *(s32 *)(o + 0x10) = 0;
    }
    updateInput(gInput);
    D_02000E20.field = a;
    n = allocateObject(0x28);
    *(s32 *)(o + 0x10) = (s32)initNoticeScreen(n, &D_02000E20, b);
    *(s32 *)(o + 4) = 0x16;
}
