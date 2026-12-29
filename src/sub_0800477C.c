extern void sub_08028E1C();
extern s32 sub_08036540();
extern s32 getSoundPlayer();
extern s32 D_080D94A0;
extern void sub_08029904();
extern void sub_0800021C();
extern s32 D_02007200;
extern void sub_0801B668();
extern u8 D_02001760[];
s32 sub_0800477C(void *o, s32 arg1) {
    sub_08028E1C();
    *(u8 **)o = D_02001760;
    *(s32 *)((u8 *)o + 0x40) = -1;
    if ((sub_08036540() << 24) != 0) {
        sub_08029904(getSoundPlayer(), D_080D94A0);
        sub_0800021C(0);
    } else {
        sub_0800021C(D_02007200);
    }
    sub_0801B668(o);
    return o;
}
