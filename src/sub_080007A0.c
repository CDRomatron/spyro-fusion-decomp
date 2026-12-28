struct S7A0 { u8 pad[0x3C]; s32 x3C[13]; s32 x70; s32 x74; };
s32 sub_080007A0(struct S7A0 *o) {
    s32 r = 0;
    s32 v = o->x70;
    if (v >= 0 && v < o->x3C[o->x74])
        r = 1;
    return r;
}
extern u8 D_02000F30[];
struct S854 { void *vt; u8 pad[0x34]; s32 x38; s32 x3C; s32 x40; u8 pad2[0x28]; s32 x6C; u8 pad3[0x10]; u8 x80[2]; };
void sub_080192B8(void *, s32, s32);
struct S854 *sub_08000854(struct S854 *o, s32 a1, s32 a2) {
    sub_080192B8(o, a1, a2);
    o->vt = D_02000F30;
    o->x38 = a2;
    o->x6C = 0;
    {
        u8 *p = o->x80;
        *p++ = 0;
        *p = 0;
    }
    o->x40 = 0;
    o->x3C = 0;
    return o;
}
