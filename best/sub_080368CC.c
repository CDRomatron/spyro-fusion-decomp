/* identical to sub_08F8EEA0 (matched), with its names changed by decompdecomp */
struct Tmr03001400 {
    s32 unk0;
    s32 unk4;
    s32 unk8;
    u8 unkC;
    s32 list[8];
    s32 count;
};
extern struct Tmr03001400 D_03001400;

void sub_080368CC(s32 x) {
    s32 n = D_03001400.count;
    if (n < 8) {
        D_03001400.list[n] = x;
        D_03001400.count = n + 1;
    }
}

struct Ent0DE8 { u8 pad[0x14]; u8 unk14[0x1C]; };
extern struct Ent0DE8 D_03000DE8[];

u8 *sub_08F8DBD0(s32 i) {
    struct Ent0DE8 *e = &D_03000DE8[i];
    return e->unk14;
}

s32 sub_08F903AC(u8 *o) {
    return *(s32 *)(o + 0xC4);
}

u8 *sub_08F903B4(u8 *o) {
    return o + 0xC8;
}
