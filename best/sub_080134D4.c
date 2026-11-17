extern u8 D_02006C04[];
extern u8 D_080D887C[];
void sub_08034D60(s32);
s32 sub_08036DBC(s32);
void *sub_08021B88(s32, void *);
void sub_0800027C(void *, s32, s32);
void sub_08017A94(void *);
void sub_08034DB8(s32);

void sub_080134D4(u8 *o) {
    u8 *p;
    u8 *vt;
    sub_08034D60(8);
    p = *(u8 **)(o + 0x10);
    if (p != NULL) {
        vt = *(u8 **)p;
        sub_0800027C(p + *(s16 *)(vt + 8), 3, *(s32 *)(vt + 0xC));
        *(u8 **)(o + 0x10) = NULL;
    }
    p = *(u8 **)(o + 0xC);
    if (p != NULL) {
        vt = *(u8 **)p;
        sub_0800027C(p + *(s16 *)(vt + 8), 3, *(s32 *)(vt + 0xC));
        *(u8 **)(o + 0xC) = NULL;
    }
    sub_08017A94(D_02006C04);
    *(void **)(o + 0x10) = sub_08021B88(sub_08036DBC(0x94), D_080D887C);
    *(s32 *)(o + 4) = 0x14;
    sub_08034DB8(8);
}
