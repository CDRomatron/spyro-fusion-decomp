extern u8 D_020035B0;
extern u8 D_02006C04;
void sub_0801B5D0(void);
void sub_08017A94(s32);
void *sub_08036DBC(s32);
void *sub_0801B3BC(s32, s32);
void sub_0801B4B8(void *, void *, s32);
void sub_08019650(void *, s32);
void sub_080192B8(u8 *o, u8 *ev) {
    s32 a, b;
    sub_0801B5D0();
    *(void **)o = &D_020035B0;
    *(s32 *)(o+0x18) = 0; *(s32 *)(o+0x20) = 0; *(s32 *)(o+0x24) = 0;
    *(s32 *)(o+0x28) = 0; *(s32 *)(o+0x2C) = 0; *(s32 *)(o+0x30) = 0; *(s32 *)(o+0x34) = 0;
    sub_08017A94((s32)&D_02006C04);
    sub_08036DBC(0x10);
    *(s32 *)(o+0x1C) = (s32)sub_0801B3BC(0x10, 0x20);
    sub_0801B4B8(o, (void *)*(s32 *)(o+0x1C), 1);
    while (*(s32 *)ev != 10) {
        switch (*(s32 *)ev) {
        case 0: case 1: case 2: case 3: case 4: case 5:
        case 6: case 7: case 8: case 9: break;
        }
        ev += 0x14;
    }
    if (*(s32 *)(*(s32 *)(o+0x1C) + 0xC) != 0)
        sub_08019650(o, *(s32 *)(o+0x28));
}
