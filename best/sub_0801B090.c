extern u8 D_080E8A44[], D_080E8A50[], D_080E8A68[];
s32 sub_08029C8C();
s32 sub_08029B0C(s32, s32, s32);
s32 sub_08014F20();
s32 sub_08014BC0(s32);
s32 sub_08007348(s32, s32);
s32 sub_08007324(s32, s32);
s32 sub_08014DD0();

void sub_0801B090(u8 *o, s32 st) {
    *(s32 *)(o + 0x68) = st;
    switch (st) {
    case 0:
    case 2:
    case 6:
        break;
    case 1:
        sub_08029B0C(sub_08029C8C(), (s32)&D_080E8A68, 0x100);
        break;
    case 3: {
        s32 t = sub_08007348(sub_08014BC0(sub_08014F20()), *(s32 *)(o + 0x64));
        if (!(u8)t) {
            t = sub_08007324(sub_08014BC0(sub_08014F20()), *(s32 *)(o + 0x64));
        }
        sub_08029B0C(sub_08029C8C(), (s32)&D_080E8A44, 0x100);
        break;
    }
    case 4:
        sub_08029B0C(sub_08029C8C(sub_08014F20(), *(s32 *)(o + 0x60)), (s32)&D_080E8A44, 0x100);
        break;
    case 5:
        sub_08029B0C(sub_08029C8C(), (s32)&D_080E8A50, 0x100);
        break;
    }
}
