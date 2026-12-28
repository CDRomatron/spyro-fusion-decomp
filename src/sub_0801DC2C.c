extern s32 sub_08000278(void *, s32);
extern s32 sub_0800D94C(void *);
extern s32 sub_0801CFA8(void *);
extern void sub_0801D708(void *);
extern void *sub_0801E6C8(void *);
extern s32 sub_08029B0C(s32, s32, s32);
extern s32 sub_08029C8C(void);
extern void sub_0801DFAC(void *);
extern u8 D_02006C04[];
extern u8 D_080E8924[];

void sub_0801DC2C(u8 *o) {
    u8 *vt;

    vt = *(u8 **)o;
    vt = vt + 0x188;
    sub_08000278(o + *(s16 *)(vt + 0), *(s32 *)(vt + 4));
    if ((1 & *(u8 *)(sub_0801E6C8(o) + 8)) != 0 &&
        (sub_0801CFA8(o) << 24) != 0 &&
        (sub_0800D94C(o) << 24) != 0) {
        vt = *(u8 **)o;
        vt = vt + 0x180;
        sub_08000278(o + *(s16 *)(vt + 0), *(s32 *)(vt + 4));
        vt = *(u8 **)o;
        vt = vt + 0x138;
        sub_08000278(o + *(s16 *)(vt + 0), *(s32 *)(vt + 4));
    }
    if (*(s32 *)(o + 0x25C) != 0 && *(s32 *)(o + 0x2F8) == 0) {
        if ((2 & D_02006C04[8]) != 0 || *(s32 *)(*(u8 **)(o + 0x1C0) + 0xC) == 7) {
            sub_08029B0C(sub_08029C8C(), (s32)D_080E8924, 0x100);
            sub_0801DFAC(o);
            *(s32 *)(o + 0x2F8) = 0x1E;
        } else {
            (*(s32 *)(o + 0x2FC))++;
        }
    }
    sub_0801D708(o);
}
