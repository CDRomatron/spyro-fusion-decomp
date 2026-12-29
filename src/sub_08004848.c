extern s32 getRandomNumber(void);
extern s32 modulo(s32, s32);
extern void setInterpPosition(s32, void *);
extern void sub_0802162C(u8 *);
extern u32 D_0803C9AC[3], D_0803C9B8[3];

struct S3_4848 { u32 a, b, c; };

void sub_08004848(u8 *o) {
    struct S3_4848 sp;
    s32 t;
    s32 a;
    s32 v;
    t = modulo(getRandomNumber(), 0x32) + 0x37;
    if (getRandomNumber() & 1) {
        v = t << 8;
        a = 0x1400;
        *(s32 *)(o + 0x178) = a;
        *(s32 *)(o + 0x17C) = v;
        sp = *(struct S3_4848 *)&D_0803C9AC;
        setInterpPosition(*(s32 *)(o + 0x1BC), &sp);
    } else {
        sub_0802162C(o);
        v = t << 8;
        a = 0x15400;
        *(s32 *)(o + 0x178) = a;
        *(s32 *)(o + 0x17C) = v;
        sp = *(struct S3_4848 *)&D_0803C9B8;
        setInterpPosition(*(s32 *)(o + 0x1BC), &sp);
    }
}
