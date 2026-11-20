extern void sub_08F74C50(void *, s32, s32);
extern void sub_08F74980(s32 *, void *);
extern u16 sub_08F74CE0(void *, s32);
extern u8 D_0300101C[];

struct Dst748 {
    void *unk0;
    u8 pad04[4];
    u32 unk08, unk0C, unk10;
    u8 pad14[0x38];
    u32 unk4C, unk50, unk54, unk58, unk5C, unk60;
    u8 unk64, unk65;
};

void sub_08F748B4(struct Dst748 *arg0, u32 arg1, u8 arg2, u32 *arg3, s32 arg4) {
    s32 sp[2];
    u32 *src = arg3;
    u32 *dst = (u32 *)&arg0->unk54;

    sub_08F74C50(arg0, 3, arg4);
    arg0->unk0 = &D_0300101C;
    arg0->unk4C = arg1;
    arg0->unk50 = 0x1000;
    *dst++ = *src++;
    *dst++ = *src++;
    *dst++ = *src++;
    *dst = *src;
    arg0->unk64 = arg2;
    arg0->unk65 = 1;
    sub_08F74980(sp, arg0);
    arg0->unk0C = sp[0];
    arg0->unk10 = sp[1];
    arg0->unk08 = sub_08F74CE0(arg0, arg0->unk4C);
}
