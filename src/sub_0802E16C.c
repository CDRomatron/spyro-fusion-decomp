extern s32 sub_08005F20(u32);
extern void sub_08005EFC(u32, s32);
extern u32 D_02006924;

void sub_0802E16C(s32 arg0) {
    u32 p = (u32)&D_02006924;
    if (sub_08005F20(p) > 0x514) {
        sub_08005EFC(p, 2);
        return;
    }
    if (sub_08005F20(p) <= 0x2BB) {
        sub_08005EFC(p, 3);
        return;
    }
    if (sub_08005F20(p) > 0x2BC && sub_08005F20(p) <= 0x513) {
        sub_08005EFC(p, 1);
    }
}
