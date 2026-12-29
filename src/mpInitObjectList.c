void sub_08F9ADFC(void);
s32 sub_08F98190(s32);
extern u8 D_03000B24[];
void *mpInitObjectList(void *o, s32 a) {
    sub_08F9ADFC();
    *(s32 *)o = (s32)&D_03000B24;
    *(s32 *)((u8 *)o + 8) = a;
    *(s32 *)((u8 *)o + 0xC) = 0;
    *(s32 *)((u8 *)o + 4) = sub_08F98190(a * 4);
    return o;
}
