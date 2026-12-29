/* sub_0802B424 */
extern s32 sub_0800027C(u8 *, s32, u32);
extern void sub_08036DB4(u8 *);
extern u32 D_020050F8;
extern u32 gBaseObjectVtable;
void sub_0802B424(u8 *o, s32 v) {
    u8 *p, *q;
    s16 off;
    *(u32 *)o = (u32)&D_020050F8;
    p = *(u8 **)(o + 0x20);
    if (p != NULL) {
        q = *(u8 **)(p + 0x30);
        off = *(s16 *)(q + 8);
        sub_0800027C(p + off, 3, *(u32 *)(q + 0xC));
    }
    *(u32 *)o = (u32)&gBaseObjectVtable;
    if (v & 1) sub_08036DB4(o);
}

/* sub_0802B3F4 */
void sub_0802B3F4(u8 *o) {
    u8 *p, *q;
    s16 off;
    if (*(u8 *)(o + 0x25) != 0) {
        p = *(u8 **)(o + 0x20);
        q = *(u8 **)(p + 0x30);
        off = *(s16 *)(q + 0x10);
        (*(void (**)(u8 *, u8 *, u8 *, u8 *, s32))(q + 0x14))(p + off, o + 4, o + 0xC, o + 0x14, *(s32 *)(o + 0x1C));
    }
}
