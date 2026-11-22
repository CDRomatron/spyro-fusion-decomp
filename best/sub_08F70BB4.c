extern u8 D_03000BA4;
extern u8 D_02005DE4[];
void sub_08F715B8(void);
void *sub_08F76138(s32);
void *sub_08F71424(s32, s32);
void sub_08F71694(void *, void *, s32);
void sub_08F70FD0(void *, s32);
void *sub_08F70BB4(u8 *o, u8 *ev, u8 kind) {
    s32 a, b;
    sub_08F715B8();
    *(void **)o = &D_03000BA4;
    *(s32 *)(o+0x18) = 0; *(s32 *)(o+0x1C) = 0; *(s32 *)(o+0x24) = 0;
    *(s32 *)(o+0x28) = 0; *(s32 *)(o+0x2C) = 0; *(s32 *)(o+0x30) = -1;
    *(u16 *)(o+0x34) = 0;
    o[0x3C] = kind;
    sub_08F76138(0x10);
    *(s32 *)(o+0x20) = (s32)sub_08F71424(0x10, 0x20);
    sub_08F71694(o, (void *)*(s32 *)(o+0x20), 1);
    while (*(s32 *)ev != 10) {
        switch (*(s32 *)ev) {
        case 0: case 1: case 2: case 3: case 4: case 5:
        case 6: case 7: case 8: case 9: break;
        }
        ev += 0x14;
    }
    if (*(s32 *)(*(s32 *)(o+0x20) + 0xC) != 0)
        sub_08F70FD0(o, *(s32 *)(o+0x2C));
    return o;
}
