extern void sub_0801B4DC(void *, s32);
extern s32 initMenu(s32, u32);
extern void addScreenObject(u8 *, s32, u8);
extern s32 allocateObject(s32);
extern u8 D_080D84BC[];

void sub_0802EB5C(u8 *o) {
    s32 v = *(s32 *)(o + 0x30);
    if (v != 0) {
        sub_0801B4DC(o, v);
        *(s32 *)(o + 0x30) = 0;
    }
    *(s32 *)(o + 0x30) = initMenu(allocateObject(0x38), (u32)&D_080D84BC);
    addScreenObject(o, *(s32 *)(o + 0x30), 1);
}
