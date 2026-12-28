s32 sub_0800A748(void);
void sub_08013498(s32, s32);
s32 sub_080141C8(void);
s32 sub_08017A94(s32);
void sub_0801B3EC(void);
void sub_0801B470(void *);
void sub_0801B494(void *);
extern void sub_0801B4B8(u8 *, s32, u8);
void sub_0801B590(void *, s32);
void sub_0801B5D0(void *);
void sub_0801B5F8(s32);
void sub_08029AAC(s32, s32);
void sub_08029ACC(s32, s32);
s32 sub_08029C8C(void);
void sub_08029CA8(void);
void sub_08029CBC(void);
s32 sub_0802E4E8(void);
void sub_0802ED7C(s32);
void sub_0802EF24(s32);
void sub_0803144C(void);
void sub_08031730(void);
void sub_08031774(void);
void sub_08031C4C(void);
void sub_08031C74(void);
void sub_08034A48(void);
void sub_08034B0C(void);
void sub_08034B80(void);
void sub_08034B98(void);
void sub_08034BB0(void);
void sub_08034BBC(void);
void sub_080366CC(void);
void sub_080368EC(void);
void sub_0803691C(void);
void sub_08036958(void);
void *sub_08036DBC(s32);
void sub_0803B3F0(void);

extern s32 *D_02008220;
extern s32 D_02000F08;
extern s32 D_02007200;

s32 sub_08032EA0(void) {
    u8 buf[0x18];
    s32 r5;
    s32 r1;
    s32 **pp;
    sub_0803B3F0();
    do {
    } while ((sub_08017A94(0x02006C04) << 24) == 0);
    if (D_02008220 == 0) {
        sub_0803144C();
    }
    sub_08031C74();
    sub_08036958();
    sub_08031730();
    sub_08029CBC();
    sub_08029ACC(sub_08029C8C(), 0xC8);
    sub_08029AAC(sub_08029C8C(), 0xC8);
    sub_080366CC();
    sub_0801B5D0(buf);
    sub_08036DBC(0x24);
    r5 = sub_080141C8();
    sub_0801B4B8(buf, r5, 1);
    sub_08036DBC(4);
    sub_0801B4B8(buf, sub_0802E4E8(), 1);
    sub_08036DBC(8);
    sub_0801B4B8(buf, sub_0800A748(), 1);
    pp = &D_02008220;
    r1 = 0x0805DB20;
    if (*pp != 0) {
        D_02000F08 = pp[2];
        sub_08013498(r5, pp[1]);
        r1 = (s32)*pp;
    }
    sub_0801B5F8(r1);
    while ((sub_08017A94(0x02006C04) << 24) != 0) {
        sub_08034B0C();
        sub_0802EF24(0x0200A810);
        sub_0802EF24(0x0200A1F4);
        sub_08034BBC();
        sub_0801B494(buf);
        sub_08034BB0();
        sub_0801B470(buf);
        sub_08034B98();
        sub_080368EC();
        sub_08034A48();
        sub_0802ED7C(0x0200A810);
        sub_0802ED7C(0x0200A1F4);
        sub_08034B80();
        sub_08031774();
        sub_0801B3EC();
        D_02007200++;
    }
    sub_0801B590(buf, 2);
    sub_08029CA8();
    sub_0803691C();
    sub_08031C4C();
    return 0;
}
