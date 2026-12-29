extern s32 sub_08001CE0(s32);
u16 sub_08030EF8(s32 unused, s32 a) {
    return (u16)((4 - ((a - sub_08001CE0(0x02006890)) & 3)) << 14);
}

void initMenu(void *, s32);
void populateWorldSelectButtons(void *);
void selectMenuButton(void *, s32);
void *sub_08030EB8(u8 *o) {
    initMenu(o, 0x080D8160);
    *(void **)o = (void *)0x02006298;
    *(s32 *)(o + 0x48) = 0;
    *(s32 *)(o + 0x44) = 0;
    *(s32 *)(o + 0x40) = 0;
    *(s32 *)(o + 0x3C) = 0;
    *(s32 *)(o + 0x38) = 0;
    populateWorldSelectButtons(o);
    selectMenuButton(o, 0);
    return o;
}

extern u8 D_02006190[];
void sub_08028E1C(void *);
void **sub_08030A70(void **o) {
    sub_08028E1C(o);
    *o = D_02006190;
    return o;
}

void sub_080289B4(void);
void sub_08007130(s32);
void sub_080070E4(s32);
void sub_08030A58(void) {
    sub_080289B4();
    sub_08007130(8);
    sub_080070E4(0x100);
}
