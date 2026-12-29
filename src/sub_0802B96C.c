extern s32 sub_0800027C(u8 *, s32, u32);
extern void sub_08036DA4(void);
extern void sub_08036DB4(u8 *);
extern u32 D_02005128;
extern u32 gBaseObjectVtable;

void sub_0802B96C(u8 *o, s32 v) {
    u8 *p, *q;
    s16 off;
    s32 i;
    *(u32 *)o = (u32)&D_02005128;
    i = 0;
    goto test;
loop:
    p = *(u8 **)(*(u32 *)(o + 8) + i * 4);
    if (p != NULL) {
        q = *(u8 **)(p + 0x30);
        off = *(s16 *)(q + 8);
        sub_0800027C(p + off, 3, *(u32 *)(q + 0xC));
    }
    i++;
test:
    if (i < *(s32 *)(o + 4)) goto loop;
    if (*(u32 *)(o + 8) != 0) sub_08036DA4();
    if (*(u32 *)(o + 0xC) != 0) sub_08036DA4();
    *(u32 *)o = (u32)&gBaseObjectVtable;
    if (v & 1) sub_08036DB4(o);
}
