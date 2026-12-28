void sub_0801B494(void *);
extern u8 D_02006C04[];
void sub_08019870(u8 *o) {
    u8 *vt;
    u8 *p;
    s32 base;
    sub_0801B494(o);
    vt = *(u8 **)o;
    p = o + *(s16 *)(vt + 0x30);
    base = (s32)D_02006C04;
    (*(void (**)(void *, s32))(vt + 0x34))(p, base + 0xC);
}
