struct Obj {
    u8 pad0[0x4];
    u8 *unk4;
    u8 pad8[0x10];
    s32 unk18;
    s32 unk1C;
    u8 pad20[4];
    s32 unk24;
    s32 unk28;
    s32 unk2C;
    s32 unk30;
};
void sub_08036DBC(s32);
s32 sub_0801523C(void);
void sub_0801B4B8(struct Obj *, s32, s32);

void sub_0800C460(struct Obj *o, s32 n)
{
    o->unk1C = o->unk30 * n;
    o->unk18 = 0;
    sub_08036DBC(0x7C);
    sub_0801B4B8(o, sub_0801523C(), 1);
}
