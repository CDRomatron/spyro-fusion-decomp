struct Sub14 { u8 b[0x14]; };
struct Obj18508 {
    u16 *buf;
    s32 unk4;
    s32 unk8;
    s32 unkC;
    s32 unk10;
    struct Sub14 sub;
    s16 unk28;
    u16 unk2A;
    s16 unk2C;
    u8 unk2E;
};
void sub_08F708AC(struct Sub14 *, s32);
u16 sub_08F6B0D4(u16, void *, s32);
void sub_08F7097C(struct Obj18508 *o) {
    s32 i = o->unk4;
    u16 v = o->buf[i];
    s32 n = o->unk10;
    o->unk4 = (i + 1) & (n - 1);
    o->unkC = o->unkC - 1;
    o->unk28 = v;
    sub_08F708AC(&o->sub, v & 0x3FF);
    o->unk2A = sub_08F6B0D4(o->unk2A, &o->unk28, 2);
    o->unk2C = (o->unk28 & 0x7C00) >> 10;
    o->unk2E = 1;
}
