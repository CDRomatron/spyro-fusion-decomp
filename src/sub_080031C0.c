extern void sub_08028E1C(void);
extern u8 D_02001340[];

void *sub_08002490(void *arg0, void *unused, s32 arg2, s32 arg3) {
    sub_08028E1C();
    *(u32 *)arg0 = (u32)&D_02001340;
    *(s32 *)((u8 *)arg0 + 0x40) = 0xC8;
    *(s32 *)((u8 *)arg0 + 0x44) = arg2;
    *(s32 *)((u8 *)arg0 + 0x48) = arg3;
    *(s32 *)((u8 *)arg0 + 0x4C) = 0;
    return arg0;
}

extern void sub_08002D8C(void *, s32);
extern void spawnPairedLevelObjects(void *);
extern s32 sub_080099B4(s32);

void sub_080031C0(u8 *arg0) {
    s32 v = *(s32 *)(arg0 + 0x27C);
    if (v != 0x1FC) {
        if (v <= 0x1FC) {
            if (v != 0x1DE) {
            } else {
                goto block_5;
            }
        } else if (v == 0x21A) {
            goto block_5;
        }
    } else {
block_5:
        spawnPairedLevelObjects(arg0);
    }
    if ((sub_080099B4(*(s32 *)(arg0 + 0x1E8)) << 0x18) != 0 &&
        (sub_080099B4(*(s32 *)(arg0 + 0x1EC)) << 0x18) != 0) {
        sub_08002D8C(arg0, 1);
    }
}
