struct VtEntry4B { s16 delta; s16 idx; void (*fn)(void *, s32); };
struct VObj4B { struct VtEntry4B *vt; };
extern u8 gVtableStandardLevelObject[];
extern void sub_0800027C(void *, s32, void *);
extern void sub_0801B634(void *);
extern void sub_080304D0(void *, s32);
void sub_08024B18(u8 *o, s32 arg1) {
    struct VObj4B *v;
    *(s32 *)(o + 0) = (s32)&gVtableStandardLevelObject;
    v = *(struct VObj4B **)(o + 0x2D8);
    if (v != 0 && *(s32 *)(o + 0x2DC) == 0xD) {
        struct VtEntry4B *vt = v->vt;
        sub_0800027C((u8 *)v + vt[1].delta, 3, vt[1].fn);
        *(s32 *)(o + 0x2D8) = 0;
    }
    if (*(s32 *)(o + 0x2A8) != 0) {
        sub_0801B634(o);
    }
    v = *(struct VObj4B **)(o + 0x1DC);
    if (v != 0) {
        struct VtEntry4B *vt = v->vt;
        sub_0800027C((u8 *)v + vt[1].delta, 3, vt[1].fn);
    }
    sub_080304D0(o, arg1);
}
