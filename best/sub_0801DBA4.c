extern void sub_0800027C(u8 *, u8, s32);
extern void sub_08000278(u8 *, s32);
extern s32 sub_08029C8C(void);
extern void sub_08029B0C(s32, s32, s32);

void sub_0801DBA4(u8 *o) {
    u8 **pp;
    s32 a;
    s32 b;
    u8 *p;
    u8 *s;
    u8 *t;
    u8 *vt;
    u8 fl;

    a = *(s32 *)(o + 0x178);
    b = *(s32 *)(o + 0x17C);
    pp = (u8 **)(o + 0x25C);
    p = *pp;
    *(s32 *)(p + 0x178) = a;
    *(s32 *)(p + 0x17C) = b;
    fl = *(u8 *)(*(u8 **)(o + 0x1C0) + 0x28);
    s = *(u8 **)(*pp + 0x1C0);
    t = *(u8 **)(s + 0x30);
    sub_0800027C(s + *(s16 *)(t + 0x18), fl, *(s32 *)(t + 0x1C));
    vt = *(u8 **)(*pp);
    sub_08000278(*pp + *(s16 *)(vt + 0x10), *(s32 *)(vt + 0x14));
    if ((*(s32 *)0x020071FC & 0x1F) == 0) {
        sub_08029B0C(sub_08029C8C(), 0x080E8A98, 0x100);
    }
}
