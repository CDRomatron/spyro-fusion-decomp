extern void sub_08029B0C(s32, s32, s32);
extern u8 sub_0801D0CC(void *);
extern s32 sub_08029C8C(void);
extern u8 D_080E88AC[];
u8 sub_08020B78(u8 *o, u8 *p) {
    u8 r = 0;
    if (*(s32 *)(p + 4) == 0x48) {
        if (o[0x291] == 0) {
            o[0x291] = 1;
            r = 1;
            sub_08029B0C(sub_08029C8C(), (s32)&D_080E88AC, 0x100);
        }
    } else {
        r = sub_0801D0CC(o);
    }
    return r;
}
