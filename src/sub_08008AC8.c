extern s32 sub_0800027C(u8 *, s32, u32);
extern void getGameProgress(void);
extern void sub_08014A3C(void);
extern void sub_08019894(u8 *, s32);
extern u32 D_02001FB0;

void sub_08008AC8(u8 *o, s32 v) {
    u8 *vt, *p;
    s16 off;
    *(u32 *)o = (u32)&D_02001FB0;
    p = *(u8 **)(o + 0x3C);
    if (p != NULL) {
        vt = *(u8 **)(p + 0);
        off = *(s16 *)(vt + 8);
        sub_0800027C(p + off, 3, *(u32 *)(vt + 0xC));
    }
    p = *(u8 **)(o + 0x40);
    if (p != NULL) {
        vt = *(u8 **)(p + 0);
        off = *(s16 *)(vt + 8);
        sub_0800027C(p + off, 3, *(u32 *)(vt + 0xC));
    }
    p = *(u8 **)(o + 0x38);
    if (p != NULL) {
        vt = *(u8 **)(p + 0);
        off = *(s16 *)(vt + 8);
        sub_0800027C(p + off, 3, *(u32 *)(vt + 0xC));
    }
    getGameProgress();
    sub_08014A3C();
    sub_08019894(o, v);
}
