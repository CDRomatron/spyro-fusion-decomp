extern s32 D_020071FC;
extern u8 D_080E8918[];
void sub_0802C4B4(void);
void sub_0802C280(void *);
void *sub_08000278(void *, s32);
void sub_0801D97C(void *);
s32 sub_08029C8C(void);
void sub_08029B0C(s32, u8 *, s32);
void sub_0802C62C(u8 *o) {
    sub_0802C4B4();
    sub_0802C280(o);
    {
        u8 *p;
        s32 *src;
        s32 *v;
        s32 off = 0x178;
        src = (s32 *)(o + off);
        off += 0xE0;
        p = **(u8 ****)(o + off);
        *(s32 *)(p + 0x178) = *src;
        *(s32 *)(p + 0x17C) = src[1];
        v = *(s32 **)p;
        sub_08000278(p + ((s16 *)v)[8], v[5]);
    }
    sub_0801D97C(o);
    if (!(D_020071FC & 7)) {
        sub_08029B0C(sub_08029C8C(), D_080E8918, 0x100);
    }
}
