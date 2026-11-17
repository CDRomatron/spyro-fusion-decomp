extern void sub_08034D60(s32);
extern void sub_08034DB8(s32);
extern s32 sub_08036DBC(s32);
extern void sub_0800027C(void *, s32, s32);
extern void sub_08017A94(s32);
extern void **sub_080192B8(s32, s32);
extern u8 D_02006C04[];
extern u8 D_080D87DC[];

void sub_0801353C(u8 *o)
{
    void **p;
    s8 *q;
    sub_08034D60(8);
    p = *(void ***)(o + 0x10);
    if (p != NULL) {
        q = (s8 *)*p;
        sub_0800027C((u8 *)p + *(s16 *)(q + 8), 3, *(s32 *)(q + 0xC));
        *(void ***)(o + 0x10) = NULL;
    }
    p = *(void ***)(o + 0xC);
    if (p != NULL) {
        q = (s8 *)*p;
        sub_0800027C((u8 *)p + *(s16 *)(q + 8), 3, *(s32 *)(q + 0xC));
        *(void ***)(o + 0xC) = NULL;
    }
    sub_08017A94((s32)D_02006C04);
    *(void ***)(o + 0x10) = sub_080192B8(sub_08036DBC(0x38), (s32)D_080D87DC);
    *(s32 *)(o + 4) = 0x14;
    sub_08034DB8(8);
}
