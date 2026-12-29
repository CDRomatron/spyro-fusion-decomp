/* identical to removeVBlankCallback (matched), with its names changed by decompdecomp */
struct Tmr0200A1C0 {
    s32 unk0;
    s32 unk4;
    s32 unk8;
    u8 unkC;
    s32 list[8];
    s32 count;
};
extern struct Tmr0200A1C0 D_03001400;

void sub_08F8EE64(s32 x) {
    s32 i;
    for (i = 0; i < D_03001400.count; i++) {
        if (x == D_03001400.list[i]) {
            D_03001400.list[i] = D_03001400.list[--D_03001400.count];
            return;
        }
    }
}
