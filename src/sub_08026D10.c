extern u8 D_080E8A44[], D_080E8A50[];
s32 sub_08029C8C();
s32 sub_08029B0C(s32, s32, s32);
s32 sub_08014F20();
s32 sub_08014BC0(s32);
s32 sub_08014DD0(s32, s32);
s32 sub_08007348(s32, s32);
s32 sub_08007324(s32, s32);

void sub_08026D10(u8 *o, s32 st) {
    *(s32 *)(o + 0x68) = st;
    switch (st) {
    case 0: case 1: case 2: case 3: case 4: case 8:
        break;
    case 5: {
        s32 t = sub_08007348(sub_08014BC0(sub_08014F20()), *(s32 *)(o + 0x64));
        if (!(u8)t) {
            sub_08007324(sub_08014BC0(sub_08014F20()), *(s32 *)(o + 0x64));
        }
        goto common;
    }
    case 6:
        sub_08014DD0(sub_08014F20(), *(s32 *)(o + 0x60));
    common:
        sub_08029B0C(sub_08029C8C(), (s32)&D_080E8A44, 0x100);
        break;
    case 7:
        sub_08029B0C(sub_08029C8C(), (s32)&D_080E8A50, 0x100);
        break;
    }
}
