extern u32 D_02006298;
s32 sub_08014F20(void);
s32 sub_08014BD0(void *);
void sub_08014DF4(s32, s32);
void sub_08014DA4(s32, s32);
void sub_08014DA8(s32, s32);
s32 sub_0801980C(void *);
void sub_08019894(void *, s32);

void sub_08030E4C(u8 *o, s32 a1) {
    s32 v;
    s32 idx;
    u8 *base;
    *(u32 *)o = (u32)&D_02006298;
    if (sub_08014BD0((void *)sub_08014F20()) == 0) {
        sub_08014DF4(sub_08014F20(), 1);
        sub_08014DA4(sub_08014F20(), 1);
    } else {
        sub_08014DF4(sub_08014F20(), 0);
        sub_08014DA4(sub_08014F20(), 0);
    }
    v = sub_08014F20();
    idx = sub_0801980C(o) * 4;
    base = o + 0x38;
    sub_08014DA8(v, *(s32 *)(base + idx));
    sub_08019894(o, a1);
}
