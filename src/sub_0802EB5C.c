extern void sub_0801B4DC(void *, s32);
extern s32 sub_080192B8(s32, u32);
extern void sub_0801B4B8(void *, s32, s32);
extern s32 sub_08036DBC(s32);
extern u8 D_080D84BC[];

void sub_0802EB5C(u8 *o) {
    s32 v = *(s32 *)(o + 0x30);
    if (v != 0) {
        sub_0801B4DC(o, v);
        *(s32 *)(o + 0x30) = 0;
    }
    *(s32 *)(o + 0x30) = sub_080192B8(sub_08036DBC(0x38), (u32)&D_080D84BC);
    sub_0801B4B8(o, *(s32 *)(o + 0x30), 1);
}
