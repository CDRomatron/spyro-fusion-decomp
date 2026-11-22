typedef struct { u32 a, b, c, d; } Unk748;
typedef struct { s32 x, y; } Vec748;
struct Dst748 {
    void *unk0;
    u8 pad04[4];
    u32 unk08;
    s32 unk0C, unk10;
    u8 pad14[0x38];
    s32 unk4C, unk50;
    Unk748 unk54;
    u8 unk64, unk65;
};
extern void sub_08F74C50(void *, s32, s32);
extern Vec748 sub_08F74980(struct Dst748 *);
extern u16 sub_08F74CE0(void *, s32);
extern u8 D_0300101C[];

struct Dst748 *sub_08F748B4(struct Dst748 *arg0, s32 arg1, u8 arg2, Unk748 *arg3, s32 arg4) {
    Vec748 v;
    sub_08F74C50(arg0, 3, arg4);
    arg0->unk0 = D_0300101C;
    arg0->unk4C = arg1;
    arg0->unk50 = 0x1000;
    arg0->unk54 = *arg3;
    arg0->unk64 = arg2;
    arg0->unk65 = 1;
    v = sub_08F74980(arg0);
    arg0->unk0C = v.x;
    arg0->unk10 = v.y;
    arg0->unk08 = sub_08F74CE0(arg0, arg0->unk4C);
    return arg0;
}
