extern u8 D_02006C04[];
extern u8 D_080E8978[];
extern void sub_08005C14(void *);
extern void sub_08005D40(void *);
extern s32 sub_08029C8C(void);
extern void sub_08029B0C(s32, s32, s32);

void sub_08021758(u8 *o) {
    sub_08005C14(o);
    if (*(s32 *)(o + 0x68) == 4) {
        if (D_02006C04[0xC] & 1) {
            sub_08029B0C(sub_08029C8C(), (s32)D_080E8978, 0x100);
        }
        sub_08005D40(o);
    }
}
