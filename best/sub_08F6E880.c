extern s32 sub_08F6E830(void);
extern s32 sub_08F72C44(void);
extern s32 sub_08F6EB3C(void *);
extern u8 *sub_08F6D844(u8 *, s32);
extern s32 sub_08F74CDC(s32);
extern void sub_08F754A4(void *, void *, s32);

void sub_08F6E880(u8 *arg0) {
    u8 *o = arg0;
    s32 sp[4];
    s32 a = sub_08F6E830();
    s32 b = sub_08F72C44();
    u8 *dst;
    if (b == sub_08F6EB3C((void *)0x03002368)) {
        dst = sub_08F6D844((u8 *)*(s32 *)(o + 0x18), 1);
        sp[0] = 0;
        sp[1] = 0;
        sp[0] = *(s32 *)sub_08F74CDC(a) >> 8;
        sp[1] = *(s32 *)(sub_08F74CDC(a) + 4) >> 8;
        sub_08F754A4(&sp[2], sp, sub_08F6EB3C((void *)0x03002368));
        *(s32 *)dst = (0x78 - sp[2]) << 8;
    }
}
